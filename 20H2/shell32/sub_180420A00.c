/*
 * XREFs of sub_180420A00 @ 0x180420A00
 * Callers:
 *     sub_18041F384 @ 0x18041F384 (sub_18041F384.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     sub_1800687A0 @ 0x1800687A0 (sub_1800687A0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801C4B98 @ 0x1801C4B98 (sub_1801C4B98.c)
 *     sub_180421A44 @ 0x180421A44 (sub_180421A44.c)
 */

__int64 __fastcall sub_180420A00(DirectUI::Element *a1)
{
  int v2; // ebx
  unsigned __int16 v3; // ax
  DirectUI::Element *Descendent; // rbp
  const WCHAR *ContentString; // rax
  const char *v6; // rsi
  unsigned __int64 v7; // r14
  char *v8; // rax
  char *v9; // rdi
  struct DirectUI::Value *v11; // [rsp+20h] [rbp-58h] BYREF
  __int64 v12[6]; // [rsp+28h] [rbp-50h] BYREF

  v2 = -2147023728;
  v3 = StrToID(L"tileExplanation");
  Descendent = DirectUI::Element::FindDescendent(a1, v3);
  if ( Descendent )
  {
    v2 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD, __int64 *))(**((_QWORD **)a1 + 26) + 32LL))(
           *((_QWORD **)a1 + 26),
           0LL,
           v12);
    if ( v2 >= 0 )
    {
      ContentString = DirectUI::Element::GetContentString(Descendent, &v11);
      v6 = (const char *)ContentString;
      if ( ContentString )
      {
        v7 = lstrlenW(ContentString) + 260;
        v8 = (char *)sub_180040F50(saturated_mul(v7, 2uLL));
        v9 = v8;
        if ( v8 )
        {
          v2 = sub_180056860(v8, v7, v6, v12[2]);
          if ( v2 >= 0 )
            v2 = sub_180421A44(Descendent, 0LL, v9);
          sub_1800687A0(v9);
        }
        DirectUI::Value::Release(v11);
      }
      sub_1801C4B98(v12);
    }
  }
  return (unsigned int)v2;
}
