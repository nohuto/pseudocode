/*
 * XREFs of sub_18041EF28 @ 0x18041EF28
 * Callers:
 *     sub_180420F0C @ 0x180420F0C (sub_180420F0C.c)
 * Callees:
 *     sub_18001BEA0 @ 0x18001BEA0 (sub_18001BEA0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180421A44 @ 0x180421A44 (sub_180421A44.c)
 */

__int64 __fastcall sub_18041EF28(DirectUI::Element *a1, __int64 a2, unsigned int a3)
{
  int v5; // edi
  unsigned __int16 v6; // ax
  DirectUI::Element *Descendent; // rax
  DirectUI::Element *v8; // rbx
  const unsigned __int16 *ContentString; // rax
  HLOCAL hMem; // [rsp+20h] [rbp-38h] BYREF
  struct DirectUI::Value *v12; // [rsp+28h] [rbp-30h] BYREF

  v5 = -2147023728;
  v6 = StrToID(a2);
  Descendent = DirectUI::Element::FindDescendent(a1, v6);
  v8 = Descendent;
  if ( Descendent )
  {
    ContentString = DirectUI::Element::GetContentString(Descendent, &v12);
    if ( ContentString )
    {
      v5 = sub_18001BEA0((__int64)hInstance, a3, (__int64)&hMem, ContentString);
      if ( v5 >= 0 )
      {
        v5 = sub_180421A44(v8, 0LL, hMem);
        LocalFree(hMem);
      }
      DirectUI::Value::Release(v12);
    }
  }
  return (unsigned int)v5;
}
