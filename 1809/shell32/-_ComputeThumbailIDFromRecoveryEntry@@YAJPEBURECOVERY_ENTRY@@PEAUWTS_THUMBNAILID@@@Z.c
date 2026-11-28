/*
 * XREFs of ?_ComputeThumbailIDFromRecoveryEntry@@YAJPEBURECOVERY_ENTRY@@PEAUWTS_THUMBNAILID@@@Z @ 0x1800598B0
 * Callers:
 *     ?ForceImagePresent@CSparseCallback@@UEAAJPEAUIImageList2@@H@Z @ 0x1800582C0 (-ForceImagePresent@CSparseCallback@@UEAAJPEAUIImageList2@@H@Z.c)
 *     ?AddSparseIcon@CIconCache@@QEAAHPEBUADDICONSINFO@@HPEBGHI@Z @ 0x180059E40 (-AddSparseIcon@CIconCache@@QEAAHPEBUADDICONSINFO@@HPEBGHI@Z.c)
 *     ?SaveIcon@CIconCache@@QEAAJHHPEAUHICON__@@@Z @ 0x18005A240 (-SaveIcon@CIconCache@@QEAAJHHPEAUHICON__@@@Z.c)
 * Callees:
 *     ?CalculateHashKey@@YA_K_KPEBEI@Z @ 0x18005A9E4 (-CalculateHashKey@@YA_K_KPEBEI@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x180062504 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     GetGlobalAssocCounter @ 0x180097214 (GetGlobalAssocCounter.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 */

__int64 __fastcall _ComputeThumbailIDFromRecoveryEntry(const struct RECOVERY_ENTRY *a1, struct WTS_THUMBNAILID *a2)
{
  __int16 v2; // r9
  __int16 v4; // r10
  unsigned __int8 *v6; // r8
  __int64 v7; // rcx
  unsigned __int64 v8; // rax
  unsigned int v9; // ecx
  __int64 v10; // r9
  unsigned __int64 v11; // rdx
  unsigned __int64 v12; // rdx
  unsigned __int64 v13; // rdx
  unsigned __int64 v14; // rdx
  unsigned __int64 v15; // rbx
  unsigned __int64 v16; // rbx
  int Value; // edi
  unsigned __int64 v18; // r8
  unsigned __int64 v19; // r8
  unsigned __int64 v20; // r8
  unsigned __int64 v21; // r10
  __int64 result; // rax
  const unsigned __int8 *v23; // rdx
  unsigned __int64 v24; // rax
  __int64 v25; // r11
  unsigned __int64 v26; // rax
  __int64 v27; // r11
  unsigned __int64 v28; // rbx
  char v29; // si
  unsigned int v30; // [rsp+20h] [rbp-28h] BYREF
  unsigned __int8 v31[4]; // [rsp+24h] [rbp-24h] BYREF

  v2 = *(_WORD *)a1;
  v4 = HIBYTE(*(_WORD *)a1);
  if ( (*(_WORD *)a1 & 3) == 1 )
  {
    v6 = (unsigned __int8 *)*((_QWORD *)a1 + 1);
    if ( v6 )
    {
      v7 = -1LL;
      do
        ++v7;
      while ( *(_WORD *)&v6[2 * v7] );
      v8 = 0x95E729BA2C37FD21uLL;
      v9 = 2 * v7;
      if ( v9 )
      {
        v10 = v9;
        do
        {
          v8 ^= *v6++ + (v8 >> 2) + 2080 * v8;
          --v10;
        }
        while ( v10 );
        LOBYTE(v2) = *(_BYTE *)a1;
        LOBYTE(v4) = *((_BYTE *)a1 + 1);
      }
      v11 = v8 ^ ((v8 >> 2) + 2080 * v8 + *((unsigned __int8 *)a1 + 16));
      v12 = ((v11 >> 2) + 2080 * v11 + *((unsigned __int8 *)a1 + 17)) ^ v11;
      v13 = ((v12 >> 2) + 2080 * v12 + *((unsigned __int8 *)a1 + 18)) ^ v12;
      v14 = ((v13 >> 2) + 2080 * v13 + *((unsigned __int8 *)a1 + 19)) ^ v13;
      v15 = v14 ^ ((unsigned __int8)v2 + (v14 >> 2) + 2080 * v14);
      v16 = ((unsigned __int8)v4 + (v15 >> 2) + 2080 * v15) ^ v15;
      Value = SHGlobalCounterGetValue(GLOBALCOUNTER_ASSOCCHANGED);
      if ( Value == dword_180678398 )
        goto LABEL_10;
      v29 = 0;
      if ( (int)SHRegGetDWORD(
                  HKEY_LOCAL_MACHINE,
                  L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
                  L"GlobalAssocChangedCounter",
                  (unsigned int *)v31) >= 0 )
      {
        v29 = 1;
        dword_180678394 = *(_DWORD *)v31;
      }
      if ( (int)SHRegGetDWORD(
                  HKEY_CURRENT_USER,
                  L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
                  L"GlobalAssocChangedCounter",
                  &v30) < 0 )
      {
        if ( !v29 )
          goto LABEL_10;
      }
      else
      {
        dword_180678390 = v30;
      }
      dword_180678398 = Value;
LABEL_10:
      v18 = v16 ^ ((unsigned __int8)(dword_180678394 + dword_180678390) + (v16 >> 2) + 2080 * v16);
      v19 = ((v18 >> 2) + 2080 * v18 + (unsigned __int8)((unsigned __int16)(dword_180678394 + dword_180678390) >> 8)) ^ v18;
      v20 = ((v19 >> 2) + 2080 * v19 + (unsigned __int8)((unsigned int)(dword_180678394 + dword_180678390) >> 16)) ^ v19;
      v21 = v20 ^ ((v20 >> 2) + 2080 * v20 + ((unsigned __int64)(unsigned int)(dword_180678394 + dword_180678390) >> 24));
LABEL_11:
      *(_QWORD *)a2->rgbKey = v21;
      result = 0LL;
      *(_QWORD *)&a2->rgbKey[8] = 0LL;
      return result;
    }
  }
  else if ( (*(_WORD *)a1 & 3) == 2 )
  {
    v23 = (const unsigned __int8 *)*((_QWORD *)a1 + 1);
    if ( v23 )
    {
      v24 = CalculateHashKey(0x95E729BA2C37FD21uLL, v23, *((unsigned __int16 *)a1 + 8));
      v26 = CalculateHashKey(v24, (const unsigned __int8 *)(v25 + 16), 2u);
      v28 = CalculateHashKey(v26, (const unsigned __int8 *)(v27 + 18), 2u);
      *(_DWORD *)v31 = GetGlobalAssocCounter();
      v21 = CalculateHashKey(v28, v31, 4u);
      goto LABEL_11;
    }
  }
  return 2147942487LL;
}
