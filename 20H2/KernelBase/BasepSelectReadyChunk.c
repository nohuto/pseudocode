/*
 * XREFs of BasepSelectReadyChunk @ 0x18003F53C
 * Callers:
 *     BaseCopyStream @ 0x18003F5F8 (BaseCopyStream.c)
 * Callees:
 *     WaitForMultipleObjectsEx @ 0x180051A50 (WaitForMultipleObjectsEx.c)
 *     __security_check_cookie @ 0x180095530 (__security_check_cookie.c)
 */

__int64 __fastcall BasepSelectReadyChunk(_QWORD *a1, __int64 a2, _QWORD *a3)
{
  __int64 v3; // rbx
  unsigned int v5; // edi
  unsigned int i; // edx
  _QWORD *v7; // rax
  DWORD v9; // eax
  HANDLE Handles[2]; // [rsp+30h] [rbp-48h] BYREF
  __int64 v11; // [rsp+40h] [rbp-38h]
  __int128 v12; // [rsp+48h] [rbp-30h]
  __int64 v13; // [rsp+58h] [rbp-20h]

  *a3 = 0LL;
  v3 = 0LL;
  v12 = 0LL;
  v5 = 1;
  v13 = 0LL;
  *(_OWORD *)Handles = 0LL;
  v11 = 0LL;
  for ( i = 0; i < 3; ++i )
  {
    v7 = (_QWORD *)*a1;
    if ( (_QWORD *)*a1 != a1 )
    {
      *((_QWORD *)&v12 + v3) = v7;
      if ( *((_DWORD *)v7 + 12) != 259 )
        goto LABEL_8;
      Handles[v3] = (HANDLE)v7[9];
      v3 = (unsigned int)(v3 + 1);
    }
    a1 += 2;
  }
  if ( !(_DWORD)v3 )
  {
    RtlSetLastWin32Error(0x103u);
    return 0;
  }
  v9 = WaitForMultipleObjectsEx(v3, Handles, 0, 0xFFFFFFFF, 0);
  if ( v9 >= (unsigned int)v3 )
    return 0;
  LODWORD(v3) = v9;
LABEL_8:
  *a3 = *((_QWORD *)&v12 + (unsigned int)v3);
  return v5;
}
