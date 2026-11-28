/*
 * XREFs of sub_1800B27F4 @ 0x1800B27F4
 * Callers:
 *     sub_1800B2974 @ 0x1800B2974 (sub_1800B2974.c)
 * Callees:
 *     sub_180022020 @ 0x180022020 (sub_180022020.c)
 *     sub_1800A9940 @ 0x1800A9940 (sub_1800A9940.c)
 *     sub_1800FC7B4 @ 0x1800FC7B4 (sub_1800FC7B4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800B27F4(_DWORD *a1, IShellFolder *a2, __int64 a3, _DWORD *a4)
{
  int v8; // ebx
  unsigned int v9; // esi
  unsigned __int16 *v10; // rax
  __int64 v11; // r8
  int v12; // eax
  int v13; // r8d
  __int64 v15; // [rsp+40h] [rbp-30h] BYREF
  __int64 v16; // [rsp+48h] [rbp-28h] BYREF
  int v17; // [rsp+50h] [rbp-20h] BYREF
  _BYTE v18[8]; // [rsp+58h] [rbp-18h] BYREF

  v8 = (*(__int64 (__fastcall **)(__int64, IShellFolder *, _QWORD, __int64, int, const IID *, __int64 *))(*(_QWORD *)a3 + 72LL))(
         a3,
         a2,
         0LL,
         3LL,
         1,
         &stru_1805FB250,
         &v16);
  if ( v8 >= 0 )
  {
    v8 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v16 + 24LL))(v16, &v17);
    if ( v8 >= 0 )
    {
      v9 = 0;
      while ( 1 )
      {
        if ( (int)v9 >= v17 || a1[26] && *a4 )
          goto LABEL_14;
        v8 = 0;
        if ( !a1[16] )
          goto LABEL_8;
        if ( a1[11] != 2 )
          break;
        v8 = -2147483638;
LABEL_13:
        ++v9;
        if ( v8 < 0 )
          goto LABEL_14;
      }
      v8 = -2147467259;
LABEL_8:
      if ( v8 >= 0 )
      {
        v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, _BYTE *))(*(_QWORD *)v16 + 32LL))(v16, v9, v18);
        if ( v8 >= 0 )
        {
          v8 = (*(__int64 (__fastcall **)(__int64, _BYTE *, __int64 *))(*(_QWORD *)a3 + 32LL))(a3, v18, &v15);
          if ( v8 >= 0 )
          {
            v10 = (unsigned __int16 *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v15 + 24LL))(v15);
            v12 = sub_1800A9940(a2, v10, v11, 541589504);
            if ( sub_180022020(v12, a1[24], 1) )
            {
              *a4 = v13;
              if ( !a1[26] )
              {
                v8 = sub_1800FC7B4(a1 + 34, v15);
                if ( v8 >= 0 )
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 8LL))(v15);
              }
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
          }
        }
      }
      goto LABEL_13;
    }
LABEL_14:
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
  }
  return (unsigned int)v8;
}
