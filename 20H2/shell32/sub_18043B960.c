/*
 * XREFs of sub_18043B960 @ 0x18043B960
 * Callers:
 *     SHELL32_SHEncryptFile_0 @ 0x1803873C8 (SHELL32_SHEncryptFile_0.c)
 *     sub_18043BA40 @ 0x18043BA40 (sub_18043BA40.c)
 *     sub_180446334 @ 0x180446334 (sub_180446334.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     memcpy @ 0x18012D8D7 (memcpy.c)
 *     sub_18043BC24 @ 0x18043BC24 (sub_18043BC24.c)
 */

__int64 __fastcall sub_18043B960(__int64 *a1, _DWORD *a2)
{
  __int64 v4; // rcx
  unsigned int v5; // edi
  __int64 v6; // rdx
  __int64 v7; // r8
  unsigned int *v8; // rbx
  int v9; // eax
  void *v10; // rcx
  void *v11; // rax
  __int64 v13; // [rsp+20h] [rbp-28h] BYREF

  *a2 = 0;
  v4 = *a1;
  v5 = 0;
  v13 = 0LL;
  if ( !(unsigned int)EfsClientGetKeyInfo(v4, 512LL, &v13) )
  {
    v8 = *(unsigned int **)(v13 + 8);
    v9 = sub_18043BC24(*v8, v6, v7);
    *a2 = v9;
    if ( v9 )
    {
      v10 = (void *)a1[2];
      if ( v10 )
      {
        sub_180111ECC(v10);
        a1[2] = 0LL;
      }
      v11 = sub_180040F50(v8[2]);
      a1[2] = (__int64)v11;
      if ( v11 )
      {
        memcpy(v11, (char *)v8 + v8[1], v8[2]);
        *((_DWORD *)a1 + 2) = v8[2];
      }
      else
      {
        v5 = -2147024882;
      }
    }
  }
  if ( v13 )
    EfsClientFreeKeyInfo(v13);
  return v5;
}
