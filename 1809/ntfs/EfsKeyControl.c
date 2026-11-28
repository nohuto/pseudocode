/*
 * XREFs of EfsKeyControl @ 0x1C024F170
 * Callers:
 *     <none>
 * Callees:
 *     DplWrapProtect @ 0x1C002F80C (DplWrapProtect.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     DplWrapUnprotect @ 0x1C005C0B4 (DplWrapUnprotect.c)
 *     EfspTraceLogAssert @ 0x1C025603C (EfspTraceLogAssert.c)
 */

__int64 __fastcall EfsKeyControl(__int64 a1, int *a2, __int64 **a3)
{
  __int64 v4; // r15
  int SymmetricKey; // edi
  __int64 *v6; // r13
  int v7; // edx
  __int64 v8; // r14
  __int64 v9; // rax
  int v10; // eax
  __int64 v11; // r9
  __int64 v12; // r8
  __int64 v13; // rcx
  ULONG cbSecret; // [rsp+28h] [rbp-50h]
  __int128 v16; // [rsp+48h] [rbp-30h] BYREF
  unsigned int v17; // [rsp+98h] [rbp+20h] BYREF

  v4 = a1;
  SymmetricKey = 0;
  v16 = 0uLL;
  if ( !a1 || !a2 || !a3 || (v6 = *a3) == 0LL )
  {
    SymmetricKey = -1073741808;
    v11 = 3221225488LL;
    v12 = 4779LL;
    goto LABEL_45;
  }
  v7 = *a2;
  if ( v7 )
  {
    v8 = *v6;
    v9 = *(_QWORD *)(*v6 + 32);
    if ( v9 )
    {
      a1 = *(_QWORD *)(v8 + 40);
      if ( a1 )
      {
        if ( *(_QWORD *)(v4 + 16) == v9 && *(_QWORD *)(v4 + 24) == a1 )
        {
          v10 = *(_DWORD *)(v8 + 4);
          if ( v10 != 26126 && v10 != 26128 && v10 != 536897040 && v10 != 1073767952 )
          {
            SymmetricKey = -1073741823;
            v11 = 3221225473LL;
            v12 = 4823LL;
LABEL_45:
            EfspTraceLogAssert(a1, 5LL, v12, v11);
            return (unsigned int)SymmetricKey;
          }
          if ( *(_DWORD *)(v8 + 80) != 1 )
          {
            SymmetricKey = -1073741823;
            v11 = 3221225473LL;
            v12 = 4831LL;
            goto LABEL_45;
          }
          if ( !*(_DWORD *)(v8 + 100) )
          {
            SymmetricKey = -1073741823;
            v11 = 3221225473LL;
            v12 = 4837LL;
            goto LABEL_45;
          }
          a1 = *(_BYTE *)(v8 + 48) != 0;
          if ( (v7 == 1) != (_DWORD)a1 )
          {
            EfspTraceLogAssert(a1, 5LL, 4847LL, 3221225473LL);
            v7 = *a2;
          }
          if ( v7 == 1 )
            goto LABEL_25;
          if ( *(_BYTE *)(*v6 + 48) )
          {
            *a2 = 1;
            v7 = 1;
          }
          if ( v7 == 1 )
          {
LABEL_25:
            *a2 = 2;
            *(_BYTE *)(*v6 + 48) = 0;
          }
          else
          {
            v16 = *(_OWORD *)(v4 + 16);
            if ( *(_DWORD *)(v4 + 12) )
            {
              if ( v7 != 2 )
              {
                SymmetricKey = -1073741823;
                v11 = 3221225473LL;
                v12 = 4968LL;
                goto LABEL_45;
              }
              SymmetricKey = DplWrapProtect(
                               (UCHAR *)(v4 + *(unsigned __int16 *)(v4 + 8)),
                               *(unsigned __int16 *)(v4 + 10),
                               *(void **)(v8 + 120),
                               *(_DWORD *)(v8 + 100),
                               &v16,
                               0x10u,
                               *(_QWORD *)(v8 + 128),
                               (unsigned int *)(v8 + 104));
              if ( SymmetricKey >= 0 )
              {
                if ( *(_DWORD *)(v8 + 104) > (unsigned int)dword_1C0094D00 )
                {
                  SymmetricKey = -1073741823;
                  v11 = 3221225473LL;
                  v12 = 4994LL;
                  goto LABEL_45;
                }
                memset(*(void **)(v8 + 120), 0, *(unsigned int *)(v8 + 100));
                SymmetricKey = BCryptDestroyKey(*(BCRYPT_KEY_HANDLE *)(v8 + 88));
                if ( SymmetricKey < 0 )
                  EfspTraceLogAssert(v13, 5LL, 5011LL, 3221225473LL);
                *(_QWORD *)(v8 + 88) = -1LL;
                *a2 = 3;
              }
            }
            else
            {
              if ( v7 != 3 )
              {
                SymmetricKey = -1073741823;
                v11 = 3221225473LL;
                v12 = 4890LL;
                goto LABEL_45;
              }
              if ( *(_QWORD *)(v8 + 88) != -1LL )
                EfspTraceLogAssert(a1, 5LL, 4898LL, 3221225473LL);
              v17 = *(_DWORD *)(v8 + 100);
              SymmetricKey = DplWrapUnprotect(
                               (UCHAR *)(v4 + *(unsigned __int16 *)(v4 + 8)),
                               *(unsigned __int16 *)(v4 + 10),
                               *(const void **)(v8 + 128),
                               *(_DWORD *)(v8 + 104),
                               &v16,
                               cbSecret,
                               *(void **)(v8 + 120),
                               &v17);
              if ( SymmetricKey >= 0 )
              {
                if ( v17 != *(_DWORD *)(v8 + 100) )
                {
                  SymmetricKey = -1073741823;
                  v11 = 3221225473LL;
                  v12 = 4924LL;
                  goto LABEL_45;
                }
                memset(*(void **)(v8 + 128), 0, *(unsigned int *)(v8 + 104));
                *(_DWORD *)(v8 + 104) = dword_1C0094D00;
                SymmetricKey = BCryptGenerateSymmetricKey(
                                 hAlgorithm,
                                 (BCRYPT_KEY_HANDLE *)(v8 + 88),
                                 *(PUCHAR *)(v8 + 112),
                                 cbKeyObject,
                                 *(PUCHAR *)(v8 + 120),
                                 *(_DWORD *)(v8 + 100),
                                 0);
                if ( SymmetricKey >= 0 )
                  *a2 = 2;
              }
            }
          }
        }
      }
    }
  }
  return (unsigned int)SymmetricKey;
}
