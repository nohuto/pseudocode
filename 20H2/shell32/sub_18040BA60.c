/*
 * XREFs of sub_18040BA60 @ 0x18040BA60
 * Callers:
 *     <none>
 * Callees:
 *     sub_180005630 @ 0x180005630 (sub_180005630.c)
 *     sub_180021BE4 @ 0x180021BE4 (sub_180021BE4.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18040B89C @ 0x18040B89C (sub_18040B89C.c)
 *     sub_18040CC10 @ 0x18040CC10 (sub_18040CC10.c)
 *     sub_18040CC70 @ 0x18040CC70 (sub_18040CC70.c)
 *     sub_18040DE58 @ 0x18040DE58 (sub_18040DE58.c)
 *     sub_18040E0B8 @ 0x18040E0B8 (sub_18040E0B8.c)
 *     sub_18040E380 @ 0x18040E380 (sub_18040E380.c)
 *     sub_18040E7BC @ 0x18040E7BC (sub_18040E7BC.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall sub_18040BA60(__int64 a1, __int64 a2)
{
  unsigned __int16 ID; // bx
  __int64 v5; // rcx
  unsigned __int16 v6; // bx
  unsigned __int16 v7; // bx
  unsigned int v8; // [rsp+30h] [rbp-20h] BYREF
  unsigned int v9; // [rsp+34h] [rbp-1Ch] BYREF
  void *ppvOut; // [rsp+38h] [rbp-18h] BYREF
  __int64 v11; // [rsp+40h] [rbp-10h] BYREF

  if ( *(_UNKNOWN **)(a2 + 8) == off_1806D45B0 && *(_DWORD *)(a2 + 20) == 2 )
  {
    sub_18040DE58(a1, *(_QWORD *)a2, *(unsigned int *)(a2 + 32));
    goto LABEL_18;
  }
  ppvOut = (void *)DirectUI::Button::Click;
  if ( sub_180021BE4((_QWORD *)(a2 + 8), (__int64 (__fastcall **)(char *))&ppvOut) && *(_DWORD *)(a2 + 20) == 2 )
  {
    ID = DirectUI::Element::GetID(*(DirectUI::Element **)a2);
    if ( ID == (unsigned __int16)StrToID(L"PreviewSaveMetadata") )
    {
      v5 = a1;
      if ( *(_QWORD *)(a1 + 240) )
      {
        sub_18040E0B8(a1);
        goto LABEL_18;
      }
LABEL_11:
      sub_18040CC10(v5);
      goto LABEL_18;
    }
    v6 = DirectUI::Element::GetID(*(DirectUI::Element **)a2);
    if ( v6 == (unsigned __int16)StrToID(L"PreviewCancelMetadata") )
    {
      v5 = a1;
      goto LABEL_11;
    }
    v7 = DirectUI::Element::GetID(*(DirectUI::Element **)a2);
    if ( v7 == (unsigned __int16)StrToID(L"PreviewForceLoadMetadata") )
    {
      sub_18040E7BC(a1, 2LL);
      sub_18040CC70(a1);
      ppvOut = 0LL;
      if ( IUnknown_QueryService(*(IUnknown **)(a1 + 216), &guidService, &riid, &ppvOut) >= 0 )
      {
        v11 = 0LL;
        if ( (int)sub_18040B89C((__int64)ppvOut, &v11, (int *)&v9, (int *)&v8) >= 0 )
          sub_18040E380(a1, v11, v9, v8);
        sub_180005630(&v11);
      }
      sub_1800E2310((__int64 *)&ppvOut);
    }
  }
LABEL_18:
  DirectUI::Element::OnEvent((DirectUI::Element *)a1, (struct DirectUI::Event *)a2);
}
