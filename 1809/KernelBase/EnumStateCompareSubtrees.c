/*
 * XREFs of EnumStateCompareSubtrees @ 0x180048958
 * Callers:
 *     EnumStateChooseNext @ 0x180049220 (EnumStateChooseNext.c)
 * Callees:
 *     EnumSubtreeStateClear @ 0x180048928 (EnumSubtreeStateClear.c)
 */

__int64 __fastcall EnumStateCompareSubtrees(__int64 a1, int a2, _QWORD *a3)
{
  __int64 v3; // rdi
  __int64 v5; // rcx
  __int64 v8; // r14
  __int64 v9; // rdx
  __int64 v10; // rdx
  unsigned int *v11; // rbx
  unsigned int v12; // eax
  unsigned int v13; // eax
  int v14; // eax
  int v16; // eax
  int v17; // eax
  UNICODE_STRING String2; // [rsp+20h] [rbp-28h] BYREF
  UNICODE_STRING String1; // [rsp+30h] [rbp-18h] BYREF

  v3 = a1 + 376;
  v5 = *(_QWORD *)(a1 + 376);
  if ( v5 )
  {
    v8 = a1 + 64;
    v9 = *(_QWORD *)(a1 + 64);
    if ( v9 )
    {
      String2.Buffer = (PWCH)(v5 + 24);
      String2.Length = *(_WORD *)(v5 + 20);
      String1.Buffer = (PWCH)(v9 + 24);
      String1.Length = *(_WORD *)(v9 + 20);
      v16 = a2 * RtlCompareUnicodeString(&String1, &String2, 1u);
      if ( v16 >= 0 )
      {
        if ( v16 > 0 )
        {
          v11 = (unsigned int *)(a1 + 24);
          v8 = v3;
          v13 = *v11 & 0xFFFFFFF9 | 4;
LABEL_13:
          *a3 = v8;
          v3 = v8;
          goto LABEL_7;
        }
        v17 = *(_DWORD *)(a1 + 388);
        if ( v17 || a2 >= 0 )
          *(_DWORD *)(a1 + 388) = a2 + v17;
        else
          *(_DWORD *)(a1 + 392) = 1;
        EnumSubtreeStateClear((void **)v3);
      }
      v11 = (unsigned int *)(a1 + 24);
      v13 = *v11 & 0xFFFFFFF9 | 2;
      goto LABEL_13;
    }
  }
  v10 = a1 + 64;
  if ( !*(_QWORD *)(a1 + 64) && !v5 )
    return 2147483674LL;
  v11 = (unsigned int *)(a1 + 24);
  v12 = *v11;
  if ( v5 )
  {
    *a3 = v3;
    v13 = v12 & 0xFFFFFFF9 | 4;
  }
  else
  {
    *a3 = v10;
    v13 = v12 & 0xFFFFFFF9 | 2;
    v3 = v10;
  }
LABEL_7:
  *v11 = v13;
  v14 = *(_DWORD *)(v3 + 12);
  if ( v14 || a2 >= 0 )
    *(_DWORD *)(v3 + 12) = a2 + v14;
  else
    *(_DWORD *)(v3 + 16) = 1;
  return 0LL;
}
