/*
 * XREFs of sub_180106800 @ 0x180106800
 * Callers:
 *     <none>
 * Callees:
 *     sub_18004640C @ 0x18004640C (sub_18004640C.c)
 *     sub_180062464 @ 0x180062464 (sub_180062464.c)
 *     sub_1801068A8 @ 0x1801068A8 (sub_1801068A8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180106800(_QWORD *a1)
{
  __int64 v1; // rax
  unsigned int v2; // ebx
  __int64 v4; // r8
  __int64 v5; // r9
  const WCHAR *v7; // rax
  _BYTE v8[16]; // [rsp+20h] [rbp-238h] BYREF
  _WORD v9[264]; // [rsp+30h] [rbp-228h] BYREF

  v1 = a1[72];
  v2 = 0;
  if ( !v1 )
    goto LABEL_13;
  v4 = *(_QWORD *)(v1 + 8);
  v5 = -1LL;
  do
    ++v5;
  while ( *(_WORD *)(v4 + 2 * v5) );
  if ( (int)sub_180062464(v9, 260LL, v4, v5 - 1) >= 0 && (int)sub_1801068A8(v9, v8) >= 0 )
  {
    return v8[0];
  }
  else
  {
LABEL_13:
    if ( sub_18004640C((__int64)a1) )
    {
      return (*(_DWORD *)(a1[72] + 40LL) >> 26) & 1;
    }
    else
    {
      v7 = (const WCHAR *)(*(__int64 (**)(void))(*a1 + 568LL))();
      LOBYTE(v2) = GetDriveTypeW(v7) == 2;
    }
  }
  return v2;
}
