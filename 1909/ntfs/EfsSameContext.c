/*
 * XREFs of EfsSameContext @ 0x1C025F010
 * Callers:
 *     EfsEncryptOrDecryptStreamWithKeyblob @ 0x1C025DCE8 (EfsEncryptOrDecryptStreamWithKeyblob.c)
 *     SetEfsData @ 0x1C0260B94 (SetEfsData.c)
 * Callees:
 *     memcmp @ 0x1C002F700 (memcmp.c)
 *     EfspIsAesKeyValid @ 0x1C005D55C (EfspIsAesKeyValid.c)
 *     EfsSameAesKeyBlob @ 0x1C025EEA4 (EfsSameAesKeyBlob.c)
 */

__int64 __fastcall EfsSameContext(int *a1, int *a2, _BYTE *a3)
{
  unsigned int v3; // esi
  __int64 v4; // r12
  __int64 v5; // r13
  int v6; // ebp
  __int64 result; // rax
  int v11; // r14d
  char v12; // r8
  __int64 v13; // rdx
  int v14; // ebp
  const void *v15; // rdx
  size_t v16; // r8
  const void *v17; // rcx
  char v18; // al
  int v19; // ecx
  char v20; // [rsp+50h] [rbp+8h] BYREF

  v3 = 0;
  v4 = 0LL;
  v5 = 0LL;
  v20 = 0;
  v6 = 0;
  *a3 = 0;
  if ( a1 == a2 )
  {
    *a3 = 1;
    return 0LL;
  }
  v11 = a1[1];
  if ( v11 != a2[1]
    || a1[6] != a2[6]
    || *((_QWORD *)a1 + 4) != *((_QWORD *)a2 + 4)
    || *((_QWORD *)a1 + 5) != *((_QWORD *)a2 + 5) )
  {
    return 0LL;
  }
  if ( v11 != 26126 && v11 != 26128 && v11 != 536897040 && v11 != 1073767952 )
  {
    v12 = 0;
    goto LABEL_20;
  }
  v4 = (__int64)(a1 + 20);
  v6 = a1[20];
  v5 = (__int64)(a2 + 20);
  if ( v6 != a2[20] )
    return 0LL;
  result = EfspIsAesKeyValid((__int64)(a1 + 20), &v20);
  if ( v20 )
  {
    if ( (int)result >= 0 )
    {
      result = EfspIsAesKeyValid(v5, &v20);
      v3 = result;
      if ( v20 )
      {
        if ( (int)result >= 0 )
        {
          v12 = 1;
LABEL_20:
          if ( a1[6] != 1 )
          {
            v13 = *((_QWORD *)a1 + 7) - *((_QWORD *)a2 + 7);
            if ( !v13 )
              v13 = *((_QWORD *)a1 + 8) - *((_QWORD *)a2 + 8);
            if ( v13 )
              return v3;
          }
          if ( !v12 )
            goto LABEL_33;
          v14 = v6 - 1;
          if ( !v14 )
          {
            v18 = EfsSameAesKeyBlob(v4, v5, v11);
            goto LABEL_31;
          }
          if ( v14 == 2 )
          {
            if ( *a1 != *a2 )
              return v3;
            v15 = (const void *)(v5 + 8);
            v16 = (unsigned int)(*a1 - 88);
            v17 = (const void *)(v4 + 8);
          }
          else
          {
LABEL_33:
            v19 = *a1;
            v15 = a2 + 20;
            if ( *a1 >= (unsigned int)*a2 )
              v19 = *a2;
            v16 = (unsigned int)(v19 - 87);
            v17 = a1 + 20;
          }
          v18 = memcmp(v17, v15, v16) == 0;
LABEL_31:
          *a3 = v18;
          return v3;
        }
      }
    }
  }
  return result;
}
