/*
 * XREFs of sub_180422DA0 @ 0x180422DA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18000B460 @ 0x18000B460 (sub_18000B460.c)
 *     sub_1800D53EC @ 0x1800D53EC (sub_1800D53EC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180422CD0 @ 0x180422CD0 (sub_180422CD0.c)
 */

__int64 __fastcall sub_180422DA0(__int64 a1)
{
  __int64 v2; // rdx
  int v3; // edi
  unsigned __int16 v4; // ax
  DirectUI::Element *Descendent; // rax
  __int64 *v7; // [rsp+20h] [rbp-18h] BYREF

  v3 = sub_180422CD0(a1);
  if ( v3 >= 0 && (int)sub_1800D53EC(*(IUnknown **)(a1 - 8), v2, &v7) >= 0 )
  {
    if ( !(unsigned int)sub_18000B460(v7) )
    {
      v4 = StrToID(L"AddFolderButton");
      Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)(a1 - 224), v4);
      if ( Descendent )
        DirectUI::Element::SetEnabled(Descendent, 0);
    }
    (*(void (__fastcall **)(__int64 *))(*v7 + 16))(v7);
  }
  return (unsigned int)v3;
}
