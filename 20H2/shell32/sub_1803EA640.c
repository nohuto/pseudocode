/*
 * XREFs of sub_1803EA640 @ 0x1803EA640
 * Callers:
 *     <none>
 * Callees:
 *     sub_180019B04 @ 0x180019B04 (sub_180019B04.c)
 *     sub_1803E9A10 @ 0x1803E9A10 (sub_1803E9A10.c)
 */

__int64 __fastcall sub_1803EA640(__int64 a1, int a2, char *a3, char *a4)
{
  __int64 result; // rax
  unsigned __int16 v9; // r8
  int v10; // ebx
  char v11; // bl
  char v12; // r14
  unsigned int *v13; // rdi
  unsigned int i; // ebp
  __int64 v15; // rdx
  __int64 v16; // rdx
  void *v17; // [rsp+20h] [rbp-38h]
  int v18; // [rsp+60h] [rbp+8h] BYREF

  *(_QWORD *)a3 = 0LL;
  *(_QWORD *)a4 = 0LL;
  result = sub_1803E9A10(a1, &v18);
  v10 = *(_DWORD *)(a1 + 28);
  if ( (((v10 & 0xC00) - 1024) & 0xFFFFF7FF) != 0 )
    v11 = v18 == 1;
  else
    v11 = (v10 & 0x100) == 0;
  if ( (int)result >= 0 )
  {
    v12 = 0;
    v13 = (unsigned int *)&unk_18063B184;
    for ( i = 0; i < 0xC; ++i )
    {
      if ( v12 )
        break;
      if ( *(v13 - 1) == a2 && *(_BYTE *)v13 == v11 )
      {
        v12 = 1;
        if ( *(_DWORD *)(a1 + 36) == 2 )
          v15 = v13[1];
        else
          v15 = v13[2];
        result = sub_180019B04(
                   hInstance,
                   v15,
                   v9,
                   (__int64 (__fastcall *)(_QWORD, size_t, char **))sub_1800219E0,
                   v17,
                   a3);
      }
      v13 += 4;
    }
    if ( (int)result >= 0 )
    {
      if ( a2 == 5 )
      {
        v16 = 16955LL;
      }
      else
      {
        if ( a2 != 4 )
          return result;
        v16 = (*(_DWORD *)(a1 + 28) & 0x1000 | 0x423E000u) >> 12;
      }
      return sub_180019B04(hInstance, v16, v9, (__int64 (__fastcall *)(_QWORD, size_t, char **))sub_1800219E0, v17, a4);
    }
  }
  return result;
}
