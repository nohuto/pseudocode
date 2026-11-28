/*
 * XREFs of sub_180108A24 @ 0x180108A24
 * Callers:
 *     sub_1801089C0 @ 0x1801089C0 (sub_1801089C0.c)
 * Callees:
 *     sub_18008B370 @ 0x18008B370 (sub_18008B370.c)
 *     sub_1800B67C0 @ 0x1800B67C0 (sub_1800B67C0.c)
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     sub_1800F3AB8 @ 0x1800F3AB8 (sub_1800F3AB8.c)
 *     sub_1801048B8 @ 0x1801048B8 (sub_1801048B8.c)
 *     sub_1801049E0 @ 0x1801049E0 (sub_1801049E0.c)
 *     sub_180104B2C @ 0x180104B2C (sub_180104B2C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180108A24(IUnknown **a1, __int64 a2, __int64 a3)
{
  struct DirectUI::Element *v4; // r14
  __int64 v5; // rcx
  int v6; // esi
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // r9
  int v11; // ebx
  unsigned __int16 v12; // ax
  struct DirectUI::Element *Descendent; // rax
  struct DirectUI::Element *v14; // rdx
  DirectUI::Element *v15; // rcx
  unsigned __int16 v16; // ax
  DirectUI::Element *v17; // rbx
  DirectUI::Element *v18; // rcx
  DirectUI::Element *v19; // rbx
  __int64 (__fastcall ***v20)(_QWORD, void *, __int64); // [rsp+30h] [rbp-50h] BYREF
  struct DirectUI::Element *v21; // [rsp+38h] [rbp-48h] BYREF
  struct DirectUI::Element *v22; // [rsp+40h] [rbp-40h] BYREF
  DirectUI::DUIXmlParser *v23; // [rsp+48h] [rbp-38h] BYREF
  DirectUI::DUIXmlParser *v24; // [rsp+50h] [rbp-30h] BYREF
  void *ppvOut; // [rsp+58h] [rbp-28h] BYREF
  ULONG_PTR ulCookie; // [rsp+60h] [rbp-20h] BYREF
  _QWORD v27[2]; // [rsp+68h] [rbp-18h] BYREF

  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170((__int64)a1, &stru_1806223B0, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v27);
  ulCookie = 0LL;
  sub_18008B370(&ulCookie);
  v4 = (struct DirectUI::Element *)a1;
  v6 = IUnknown_QueryService(a1[26], &stru_1805F6420, &stru_1805F6420, &ppvOut);
  if ( v6 < 0 )
    goto LABEL_12;
  v6 = (*(__int64 (__fastcall **)(void *, _QWORD *))(*(_QWORD *)ppvOut + 80LL))(ppvOut, v27);
  if ( v6 < 0 )
    goto LABEL_11;
  v6 = sub_1800B67C0(hInstance, 0x19u, 1LL, v8, 0LL, (DirectUI::DUIXmlParser *)&v24);
  if ( v6 < 0 )
    goto LABEL_10;
  v6 = sub_1800B67C0(hInstance, 0x1Au, 1LL, v9, 0LL, (DirectUI::DUIXmlParser *)&v23);
  if ( v6 < 0 )
    goto LABEL_9;
  while ( (*(int (__fastcall **)(_QWORD, __int64, __int64 (__fastcall ****)(_QWORD, void *, __int64), _QWORD))(*(_QWORD *)v27[0] + 24LL))(
            v27[0],
            1LL,
            &v20,
            0LL) >= 0 )
  {
    v11 = 0;
    if ( ((unsigned int (__fastcall *)(__int64 (__fastcall ***)(_QWORD, void *, __int64)))(*v20)[8])(v20) )
    {
      v4 = (struct DirectUI::Element *)a1;
      v11 = 1;
    }
    if ( !((unsigned int (__fastcall *)(__int64 (__fastcall ***)(_QWORD, void *, __int64)))(*v20)[7])(v20) )
    {
      v22 = 0LL;
      if ( (int)DirectUI::DUIXmlParser::CreateElement(
                  v24,
                  L"cidvisualgroup",
                  0LL,
                  (struct DirectUI::Element *)a1,
                  0LL,
                  &v22) < 0 )
        goto LABEL_40;
      sub_180104B2C((__int64)v22, v20);
      sub_1801049E0((__int64)v22, L"Label");
      v12 = StrToID(L"Group");
      Descendent = DirectUI::Element::FindDescendent(v22, v12);
      v14 = v22;
      v15 = (DirectUI::Element *)a1;
      v4 = Descendent;
      goto LABEL_37;
    }
    v21 = 0LL;
    if ( v11 )
    {
      DirectUI::DUIXmlParser::CreateElement(v23, L"cidhostedcontrol", 0LL, v4, 0LL, &v21);
      if ( !v21 )
        goto LABEL_40;
      v16 = StrToID(L"ControlHost");
      v17 = DirectUI::Element::FindDescendent(v21, v16);
      if ( (int)sub_1801048B8((__int64)v17, v20) >= 0 )
      {
        if ( !((unsigned int (__fastcall *)(__int64 (__fastcall ***)(_QWORD, void *, __int64)))(*v20)[9])(v20) )
          DirectUI::Element::SetLayoutPos(v21, 0);
        if ( ((unsigned int (__fastcall *)(__int64 (__fastcall ***)(_QWORD, void *, __int64)))(*v20)[10])(v20) == 1 )
          DirectUI::Element::SetActive(v17, 0);
        v14 = v21;
        goto LABEL_36;
      }
      v18 = v21;
    }
    else
    {
      if ( (int)sub_1800F3AB8((int)v4, 0LL, &v21) < 0 )
        goto LABEL_40;
      v19 = v21;
      if ( (int)sub_1801048B8((__int64)v21, v20) >= 0 )
      {
        if ( ((unsigned int (__fastcall *)(__int64 (__fastcall ***)(_QWORD, void *, __int64)))(*v20)[10])(v20) == 1 )
          DirectUI::Element::SetActive(v19, 0);
        DirectUI::Element::SetAbsorbsShortcut(v19, 1);
        v14 = v19;
LABEL_36:
        v15 = v4;
LABEL_37:
        DirectUI::Element::Add(v15, v14);
        goto LABEL_40;
      }
      v18 = v19;
    }
    DirectUI::Element::Destroy(v18, 1);
LABEL_40:
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, void *, __int64)))(*v20)[2])(v20);
  }
  DirectUI::DUIXmlParser::Destroy(v23);
LABEL_9:
  DirectUI::DUIXmlParser::Destroy(v24);
LABEL_10:
  (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v27[0] + 16LL))(v27[0]);
LABEL_11:
  (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
LABEL_12:
  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170(v5, &stru_180622D00, v7, 1u, (PEVENT_DATA_DESCRIPTOR)v27);
  DirectUI::Element::AddListener(
    (DirectUI::Element *)a1,
    (struct DirectUI::IElementListener *)((unsigned __int64)(a1 + 25) & ((unsigned __int128)-(__int128)(unsigned __int64)a1 >> 64)));
  if ( ulCookie )
    DeactivateActCtx(0, ulCookie);
  return (unsigned int)v6;
}
