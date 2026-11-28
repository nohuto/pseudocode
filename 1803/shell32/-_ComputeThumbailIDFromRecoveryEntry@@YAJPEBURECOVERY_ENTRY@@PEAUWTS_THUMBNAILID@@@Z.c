/*
 * XREFs of ?_ComputeThumbailIDFromRecoveryEntry@@YAJPEBURECOVERY_ENTRY@@PEAUWTS_THUMBNAILID@@@Z @ 0x18005F7D0
 * Callers:
 *     ?ForceImagePresent@CSparseCallback@@UEAAJPEAUIImageList2@@H@Z @ 0x18005CE00 (-ForceImagePresent@CSparseCallback@@UEAAJPEAUIImageList2@@H@Z.c)
 *     ?AddSparseIcon@CIconCache@@QEAAHPEBUADDICONSINFO@@HPEBGHI@Z @ 0x18005E4A0 (-AddSparseIcon@CIconCache@@QEAAHPEBUADDICONSINFO@@HPEBGHI@Z.c)
 *     ?SaveIcon@CIconCache@@QEAAJHHPEAUHICON__@@@Z @ 0x18005ECB4 (-SaveIcon@CIconCache@@QEAAJHHPEAUHICON__@@@Z.c)
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x180064398 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?CalculateHashKey@@YA_K_KPEBEI@Z @ 0x1801F742C (-CalculateHashKey@@YA_K_KPEBEI@Z.c)
 *     GetGlobalAssocCounter @ 0x180479B94 (GetGlobalAssocCounter.c)
 */

__int64 __fastcall _ComputeThumbailIDFromRecoveryEntry(const struct RECOVERY_ENTRY *a1, struct WTS_THUMBNAILID *a2)
{
  __int16 v2; // r9
  __int16 v4; // r10
  int v6; // ecx
  unsigned __int8 *v7; // r8
  __int64 v8; // rcx
  unsigned __int64 v9; // rax
  unsigned int v10; // ecx
  __int64 v11; // r9
  unsigned __int64 v12; // rdx
  unsigned __int64 v13; // rdx
  unsigned __int64 v14; // rdx
  unsigned __int64 v15; // rdx
  unsigned __int64 v16; // rbx
  unsigned __int64 v17; // rbx
  int Value; // edi
  unsigned __int64 v19; // r8
  unsigned __int64 v20; // r8
  unsigned __int64 v21; // r8
  __int64 v22; // r10
  __int64 result; // rax
  char v24; // si
  const unsigned __int8 *v25; // rdx
  unsigned __int64 v26; // rax
  __int64 v27; // r11
  unsigned __int64 v28; // rax
  __int64 v29; // r11
  unsigned __int64 v30; // rbx
  unsigned int v31; // [rsp+20h] [rbp-28h] BYREF
  unsigned int GlobalAssocCounter; // [rsp+24h] [rbp-24h] BYREF

  v2 = *(_WORD *)a1;
  v4 = HIBYTE(*(_WORD *)a1);
  v6 = (*(_WORD *)a1 & 3) - 1;
  if ( v6 )
  {
    if ( v6 == 1 )
    {
      v25 = (const unsigned __int8 *)*((_QWORD *)a1 + 1);
      if ( v25 )
      {
        v26 = CalculateHashKey(0x95E729BA2C37FD21uLL, v25, *((unsigned __int16 *)a1 + 8));
        v28 = CalculateHashKey(v26, (const unsigned __int8 *)(v27 + 16), 2u);
        v30 = CalculateHashKey(v28, (const unsigned __int8 *)(v29 + 18), 2u);
        GlobalAssocCounter = GetGlobalAssocCounter();
        v22 = CalculateHashKey(v30, (const unsigned __int8 *)&GlobalAssocCounter, 4u);
        goto LABEL_11;
      }
    }
  }
  else
  {
    v7 = (unsigned __int8 *)*((_QWORD *)a1 + 1);
    if ( v7 )
    {
      v8 = -1LL;
      do
        ++v8;
      while ( *(_WORD *)&v7[2 * v8] );
      v9 = 0x95E729BA2C37FD21uLL;
      v10 = 2 * v8;
      if ( v10 )
      {
        v11 = v10;
        do
        {
          v9 ^= *v7++ + (v9 >> 2) + 2080 * v9;
          --v11;
        }
        while ( v11 );
        LOBYTE(v2) = *(_BYTE *)a1;
        LOBYTE(v4) = *((_BYTE *)a1 + 1);
      }
      v12 = v9 ^ ((v9 >> 2) + 2080 * v9 + *((unsigned __int8 *)a1 + 16));
      v13 = ((v12 >> 2) + 2080 * v12 + *((unsigned __int8 *)a1 + 17)) ^ v12;
      v14 = ((v13 >> 2) + 2080 * v13 + *((unsigned __int8 *)a1 + 18)) ^ v13;
      v15 = ((v14 >> 2) + 2080 * v14 + *((unsigned __int8 *)a1 + 19)) ^ v14;
      v16 = v15 ^ ((unsigned __int8)v2 + (v15 >> 2) + 2080 * v15);
      v17 = ((unsigned __int8)v4 + (v16 >> 2) + 2080 * v16) ^ v16;
      Value = SHGlobalCounterGetValue(GLOBALCOUNTER_ASSOCCHANGED);
      if ( Value == dword_1805F93B0 )
        goto LABEL_10;
      v24 = 0;
      if ( (int)SHRegGetDWORD(
                  HKEY_LOCAL_MACHINE,
                  L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
                  L"GlobalAssocChangedCounter",
                  &GlobalAssocCounter) >= 0 )
      {
        v24 = 1;
        dword_1805F93AC = GlobalAssocCounter;
      }
      if ( (int)SHRegGetDWORD(
                  HKEY_CURRENT_USER,
                  L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
                  L"GlobalAssocChangedCounter",
                  &v31) < 0 )
      {
        if ( !v24 )
          goto LABEL_10;
      }
      else
      {
        dword_1805F93A8 = v31;
      }
      dword_1805F93B0 = Value;
LABEL_10:
      v19 = v17 ^ ((unsigned __int8)(dword_1805F93AC + dword_1805F93A8) + (v17 >> 2) + 2080 * v17);
      v20 = ((v19 >> 2) + 2080 * v19 + (unsigned __int8)((unsigned __int16)(dword_1805F93AC + dword_1805F93A8) >> 8)) ^ v19;
      v21 = ((v20 >> 2) + 2080 * v20 + (unsigned __int8)((unsigned int)(dword_1805F93AC + dword_1805F93A8) >> 16)) ^ v20;
      v22 = v21 ^ ((v21 >> 2) + 2080 * v21 + ((unsigned int)(dword_1805F93AC + dword_1805F93A8) >> 24));
LABEL_11:
      *(_QWORD *)a2->rgbKey = v22;
      result = 0LL;
      *(_QWORD *)&a2->rgbKey[8] = 0LL;
      return result;
    }
  }
  return 2147942487LL;
}
