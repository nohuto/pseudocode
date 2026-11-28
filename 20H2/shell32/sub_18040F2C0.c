/*
 * XREFs of sub_18040F2C0 @ 0x18040F2C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18006F2FC @ 0x18006F2FC (sub_18006F2FC.c)
 *     sub_1800B67C0 @ 0x1800B67C0 (sub_1800B67C0.c)
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802019B4 @ 0x1802019B4 (sub_1802019B4.c)
 *     sub_18040EB34 @ 0x18040EB34 (sub_18040EB34.c)
 *     sub_18040FCB0 @ 0x18040FCB0 (sub_18040FCB0.c)
 *     sub_18040FD70 @ 0x18040FD70 (sub_18040FD70.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18040F2C0(__int64 a1, __int64 a2, __int64 a3)
{
  int Site; // ebx
  DirectUI::Element *v5; // rcx
  __int64 v6; // r9
  __int64 v7; // rbx
  int v8; // edx
  unsigned int v9; // r8d
  int v10; // eax
  int v11; // edx
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // r8
  DirectUI::DUIXmlParser *v17; // [rsp+40h] [rbp-48h] BYREF
  int v18; // [rsp+48h] [rbp-40h] BYREF
  DirectUI::Element *v19; // [rsp+50h] [rbp-38h] BYREF
  unsigned int v20; // [rsp+58h] [rbp-30h] BYREF
  void *ppv[2]; // [rsp+60h] [rbp-28h] BYREF

  Site = -2147467259;
  v5 = *(DirectUI::Element **)(a1 + 136);
  if ( v5 )
  {
    if ( (qword_1806DA480 & 1) != 0 )
    {
      sub_1800C9170((__int64)v5, &stru_180620A90, a3, 1u, (PEVENT_DATA_DESCRIPTOR)ppv);
      v5 = *(DirectUI::Element **)(a1 + 136);
    }
    v19 = v5;
    v20 = 0;
    DirectUI::Element::StartDefer(v5, &v20);
    if ( *(_QWORD *)(a1 + 80) )
    {
      DirectUI::Element::DestroyAll(*(DirectUI::Element **)(a1 + 136), 1);
      Site = IUnknown_GetSite(
               (IUnknown *)((*(_QWORD *)(a1 + 136) + 208LL) & -(__int64)(*(_QWORD *)(a1 + 136) != 0LL)),
               &iid,
               ppv);
      if ( Site >= 0 )
      {
        Site = sub_1800B67C0(hInstance, 0x41u, 1LL, v6, 0LL, (DirectUI::DUIXmlParser *)&v17);
        if ( Site >= 0 )
        {
          v7 = *(_QWORD *)(a1 + 136);
          IUnknown_Set((IUnknown **)(v7 + 280), *(IUnknown **)(a1 + 160));
          IUnknown_Set((IUnknown **)(v7 + 288), 0LL);
          Site = (*(__int64 (__fastcall **)(_QWORD, int *))(**(_QWORD **)(a1 + 96) + 24LL))(*(_QWORD *)(a1 + 96), &v18);
          if ( Site >= 0 )
          {
            v9 = *(_DWORD *)(a1 + 172);
            if ( v9 == 1 )
            {
              LOBYTE(v8) = *(_DWORD *)(a1 + 88) != 0;
              v10 = sub_18040FD70(
                      a1,
                      v8,
                      0,
                      v18,
                      (__int64)L"PreviewTitle",
                      (__int64)L"PreviewTitleControl",
                      (__int64)L"PreviewTitleSpacer",
                      (__int64)v17);
              LOBYTE(v11) = *(_DWORD *)(a1 + 88) > 1u;
              sub_18040FD70(
                a1,
                v11,
                v10,
                v18,
                (__int64)L"PreviewSubTitle",
                (__int64)L"PreviewSubTitleControl",
                (__int64)L"PreviewSubTitleSpacer",
                (__int64)v17);
            }
            else
            {
              Site = sub_18040EB34(*(struct DirectUI::Element **)(a1 + 136), *(_DWORD *)(a1 + 168), v9, v17);
              if ( Site >= 0 )
                sub_18040FCB0(v12, *(_QWORD *)(a1 + 136), L"PreviewSubTitleSpacer", v17);
            }
          }
          DirectUI::DUIXmlParser::Destroy(v17);
        }
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv[0] + 16LL))(ppv[0]);
      }
    }
    sub_18006F2FC((__int64)&v19);
    if ( (qword_1806DA480 & 1) != 0 )
    {
      sub_1802019B4(v13, &stru_180622970, *(unsigned int *)(a1 + 168));
      if ( (qword_1806DA480 & 1) != 0 )
        sub_1800C9170(v14, &stru_180620C10, v15, 1u, (PEVENT_DATA_DESCRIPTOR)ppv);
    }
    sub_18006F2FC((__int64)&v19);
  }
  return (unsigned int)Site;
}
