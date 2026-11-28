/*
 * XREFs of ClassKeyCountSubKeys @ 0x18000192C
 * Callers:
 *     EnumStateSetLimits @ 0x180049394 (EnumStateSetLimits.c)
 *     BaseRegQueryInfoKeyOldInternal @ 0x180092138 (BaseRegQueryInfoKeyOldInternal.c)
 * Callees:
 *     EnumClassKey @ 0x180001BE8 (EnumClassKey.c)
 *     GetSubKeyCount @ 0x180001C5C (GetSubKeyCount.c)
 *     Wow64NtOpenKey @ 0x180029320 (Wow64NtOpenKey.c)
 *     EnumSubtreeStateClear @ 0x180048928 (EnumSubtreeStateClear.c)
 *     memset_0 @ 0x180094C5F (memset_0.c)
 */

__int64 __fastcall ClassKeyCountSubKeys(void *a1, void *a2, void *a3, __int64 a4, _DWORD *a5)
{
  BOOL v8; // r13d
  void *v9; // r15
  int v10; // esi
  int v11; // r14d
  __int64 result; // rax
  void *v13; // r12
  int SubKeyCount; // ebx
  _DWORD *v15; // rdi
  __int64 v16; // rcx
  __int64 v17; // rdx
  int v18; // eax
  LONG v19; // ebx
  int v20; // eax
  UNICODE_STRING String2; // [rsp+30h] [rbp-D0h] BYREF
  HANDLE KeyHandle; // [rsp+40h] [rbp-C0h]
  int v23; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v24; // [rsp+50h] [rbp-B0h]
  int v25; // [rsp+58h] [rbp-A8h] BYREF
  void *v26; // [rsp+60h] [rbp-A0h]
  int *v27; // [rsp+68h] [rbp-98h]
  int v28; // [rsp+70h] [rbp-90h]
  __int128 v29; // [rsp+78h] [rbp-88h]
  UNICODE_STRING String1; // [rsp+88h] [rbp-78h] BYREF
  __int64 v31; // [rsp+A0h] [rbp-60h] BYREF
  int v32; // [rsp+ACh] [rbp-54h]
  __int64 v33; // [rsp+1E0h] [rbp+E0h] BYREF
  int v34; // [rsp+1ECh] [rbp+ECh]
  int v35; // [rsp+368h] [rbp+268h] BYREF
  BOOL v36; // [rsp+370h] [rbp+270h]
  int v37; // [rsp+378h] [rbp+278h] BYREF

  v23 = 0;
  v24 = 0LL;
  *(_QWORD *)&String2.Length = 0LL;
  v35 = 0;
  v37 = 0;
  v8 = a3 != 0LL;
  v36 = a2 != 0LL;
  v9 = 0LL;
  v10 = 0;
  v11 = 0;
  memset_0(&v31, 0, 0x138uLL);
  memset_0(&v33, 0, 0x138uLL);
  if ( a2 && a2 == a1 )
  {
    v27 = &v23;
    v25 = 48;
    v26 = a2;
    v28 = 64;
    v29 = 0LL;
    result = Wow64NtOpenKey(&String2, 9LL, &v25, 0LL, 0LL);
    if ( (int)result < 0 )
      return result;
    v9 = *(void **)&String2.Length;
    KeyHandle = *(HANDLE *)&String2.Length;
  }
  else
  {
    KeyHandle = a2;
  }
  if ( a3 && a3 == a1 )
  {
    v25 = 48;
    v26 = a3;
    v28 = 64;
    v27 = &v23;
    v29 = 0LL;
    result = Wow64NtOpenKey(&String2, 9LL, &v25, 0LL, 0LL);
    if ( (int)result < 0 )
      return result;
    v9 = *(void **)&String2.Length;
    v13 = *(void **)&String2.Length;
  }
  else
  {
    v13 = a3;
  }
  if ( a2 )
  {
    SubKeyCount = GetSubKeyCount(KeyHandle, &v37);
    if ( SubKeyCount < 0 )
      goto LABEL_32;
    v11 = v37;
    v36 = v37 != 0;
  }
  if ( a3 )
  {
    SubKeyCount = GetSubKeyCount(v13, &v35);
    if ( SubKeyCount < 0 )
      goto LABEL_32;
    v10 = v35;
    v8 = v35 != 0;
  }
  if ( !v36 )
  {
    *a5 = v10;
LABEL_37:
    SubKeyCount = 0;
    goto LABEL_32;
  }
  if ( !v8 )
  {
    *a5 = v11;
    goto LABEL_37;
  }
  v15 = a5;
  *a5 = 0;
  while ( 1 )
  {
    v16 = v31;
    if ( !v31 )
    {
      v20 = EnumClassKey(KeyHandle);
      SubKeyCount = v20;
      if ( v20 < 0 )
      {
        if ( v20 != -2147483622 )
          goto LABEL_31;
        *v15 += v10;
        goto LABEL_30;
      }
      v16 = v31;
    }
    v17 = v33;
    if ( !v33 )
      break;
LABEL_21:
    String2.Buffer = (PWCH)(v17 + 24);
    String2.Length = *(_WORD *)(v17 + 20);
    String1.Buffer = (PWCH)(v16 + 24);
    String1.Length = *(_WORD *)(v16 + 20);
    v19 = RtlCompareUnicodeString(&String1, &String2, 1u);
    if ( v19 <= 0 )
    {
      EnumSubtreeStateClear(&v31);
      ++v32;
      --v11;
    }
    if ( v19 >= 0 )
    {
      EnumSubtreeStateClear(&v33);
      ++v34;
      --v10;
    }
    ++*v15;
  }
  v18 = EnumClassKey(v13);
  SubKeyCount = v18;
  if ( v18 >= 0 )
  {
    v16 = v31;
    v17 = v33;
    goto LABEL_21;
  }
  if ( v18 == -2147483622 )
  {
    *v15 += v11;
LABEL_30:
    SubKeyCount = 0;
  }
LABEL_31:
  EnumSubtreeStateClear(&v31);
  EnumSubtreeStateClear(&v33);
LABEL_32:
  if ( v9 )
    NtClose(v9);
  return (unsigned int)SubKeyCount;
}
