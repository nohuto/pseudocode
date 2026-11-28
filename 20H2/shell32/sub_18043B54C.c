/*
 * XREFs of sub_18043B54C @ 0x18043B54C
 * Callers:
 *     SHELL32_SHEncryptFile_0 @ 0x1803873C8 (SHELL32_SHEncryptFile_0.c)
 *     sub_18043B5FC @ 0x18043B5FC (sub_18043B5FC.c)
 *     sub_180446428 @ 0x180446428 (sub_180446428.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

__int64 __fastcall sub_18043B54C(__int64 a1, int *a2, int *a3)
{
  int v6; // ebx
  int v7; // edi
  int *v8; // rcx
  __int64 v9; // rcx
  __int64 v11; // [rsp+20h] [rbp-38h] BYREF

  v11 = 0LL;
  v6 = 1;
  v7 = 1;
  if ( !(unsigned int)EfsClientGetKeyInfo(*(_QWORD *)a1, 1024LL, &v11) )
  {
    v8 = *(int **)(v11 + 8);
    v7 = v8[1];
    v6 = *v8;
    sub_180111ECC(*(LPVOID *)(a1 + 16));
    *(_QWORD *)(a1 + 16) = 0LL;
  }
  v9 = v11;
  *a2 = v7;
  *a3 = v6;
  if ( v9 )
    EfsClientFreeKeyInfo(v9);
  return 0LL;
}
