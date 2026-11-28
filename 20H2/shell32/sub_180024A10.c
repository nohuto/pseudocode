/*
 * XREFs of sub_180024A10 @ 0x180024A10
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180261870 @ 0x180261870 (sub_180261870.c)
 *     sub_180261D48 @ 0x180261D48 (sub_180261D48.c)
 */

__int64 __fastcall sub_180024A10(__int64 a1, __int64 a2, int a3, _DWORD *a4)
{
  unsigned int v4; // ebx
  int v10; // ecx
  __int64 v11; // rcx
  int v12; // eax
  _BYTE v13[8]; // [rsp+30h] [rbp-38h] BYREF

  v4 = 0;
  *a4 = 1;
  if ( !a2 )
    return v4;
  if ( (*(unsigned int (__fastcall **)(__int64, __int64, __int64, _BYTE *))(*(_QWORD *)a2 + 48LL))(a2, 1LL, 32LL, v13) )
    return v4;
  v4 = -2147483638;
  if ( !a3 )
    return v4;
  v10 = *(_DWORD *)(a1 + 12);
  v4 = -2147418113;
  if ( v10 )
  {
    v11 = (unsigned int)(v10 - 1);
    if ( (_DWORD)v11 )
    {
      if ( (_DWORD)v11 != 1 )
        return v4;
      goto LABEL_13;
    }
    v4 = sub_180261D48(a1 - 16, a2);
    if ( v4 )
      return v4;
LABEL_10:
    *(_BYTE *)(a1 + 16) = 1;
LABEL_15:
    *a4 = 0;
    return v4;
  }
  v12 = sub_180261D48(a1 - 16, a2);
  v4 = v12;
  if ( !v12 )
    goto LABEL_10;
  if ( v12 < 0 )
    return v4;
LABEL_13:
  v4 = sub_180261870(v11, a2);
  if ( !v4 )
  {
    *(_BYTE *)(a1 + 16) = 0;
    goto LABEL_15;
  }
  return v4;
}
