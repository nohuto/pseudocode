/*
 * XREFs of sub_18042108C @ 0x18042108C
 * Callers:
 *     sub_18041F384 @ 0x18041F384 (sub_18041F384.c)
 * Callees:
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180421A44 @ 0x180421A44 (sub_180421A44.c)
 */

__int64 __fastcall sub_18042108C(DirectUI::Element *a1)
{
  int v2; // ebx
  unsigned __int16 v3; // ax
  DirectUI::Element *Descendent; // rdi
  const char *ContentString; // rax
  struct DirectUI::Value *v7; // [rsp+20h] [rbp-228h] BYREF
  unsigned int v8; // [rsp+28h] [rbp-220h] BYREF
  char v9[512]; // [rsp+30h] [rbp-218h] BYREF

  v2 = -2147023728;
  v3 = StrToID(L"tileAction");
  Descendent = DirectUI::Element::FindDescendent(a1, v3);
  if ( Descendent )
  {
    v2 = (*(__int64 (__fastcall **)(_QWORD *, unsigned int *))(**((_QWORD **)a1 + 26) + 24LL))(
           *((_QWORD **)a1 + 26),
           &v8);
    if ( v2 >= 0 )
    {
      ContentString = (const char *)DirectUI::Element::GetContentString(Descendent, &v7);
      if ( ContentString )
      {
        v2 = sub_180056860(v9, 256LL, ContentString, v8);
        if ( v2 >= 0 )
          v2 = sub_180421A44(Descendent, 0LL, v9);
        DirectUI::Value::Release(v7);
      }
    }
  }
  return (unsigned int)v2;
}
