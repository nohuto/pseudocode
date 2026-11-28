/*
 * XREFs of sub_180406360 @ 0x180406360
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180408B10 @ 0x180408B10 (sub_180408B10.c)
 *     sub_180522DC4 @ 0x180522DC4 (sub_180522DC4.c)
 */

__int64 __fastcall sub_180406360(__int64 a1, _QWORD *a2, __int64 a3)
{
  __int64 v3; // r14
  int v7; // edi
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // rax
  int v13; // eax
  __int64 v14; // rax
  __int64 v16; // [rsp+30h] [rbp-38h] BYREF

  v3 = a1 - 64;
  v7 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(a1 - 64) + 128LL))(a1 - 64);
  if ( v7 < 0 )
  {
    v8 = *a2 - 0x44781BBAF917BC8ALL;
    if ( *a2 == 0x44781BBAF917BC8ALL )
      v8 = a2[1] - 0x3194EB03DE1B45A2LL;
    if ( !v8 )
      goto LABEL_23;
    v9 = *a2 - 0x4AD31760FCA2857DLL;
    if ( *a2 == 0x4AD31760FCA2857DLL )
      v9 = a2[1] + 0x154503FD49369C74LL;
    if ( !v9 )
    {
LABEL_23:
      v7 = (*(__int64 (__fastcall **)(__int64, IID *, __int64 *))(*(_QWORD *)v3 + 128LL))(v3, &stru_1805FE420, &v16);
      if ( v7 >= 0 )
      {
        v12 = *a2 - 0x44781BBAF917BC8ALL;
        if ( *a2 == 0x44781BBAF917BC8ALL )
          v12 = a2[1] - 0x3194EB03DE1B45A2LL;
        if ( v12 )
        {
          v14 = *a2 - 0x4AD31760FCA2857DLL;
          if ( *a2 == 0x4AD31760FCA2857DLL )
            v14 = a2[1] + 0x154503FD49369C74LL;
          if ( v14 )
          {
            v7 = -2147418113;
            goto LABEL_19;
          }
          v13 = sub_180522DC4(*(_QWORD *)(a1 + 24), v16, v11, a2, a3);
        }
        else
        {
          v13 = sub_180408B10(v10, v16, a2, a3);
        }
        v7 = v13;
LABEL_19:
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
      }
    }
  }
  return (unsigned int)v7;
}
