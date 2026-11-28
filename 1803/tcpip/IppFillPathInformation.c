/*
 * XREFs of IppFillPathInformation @ 0x1C005BBE0
 * Callers:
 *     Ipv6EnumerateAllPaths @ 0x1C0009840 (Ipv6EnumerateAllPaths.c)
 *     Ipv4EnumerateAllPaths @ 0x1C005B220 (Ipv4EnumerateAllPaths.c)
 *     IpNlpQueryPathInfomation @ 0x1C005B8C0 (IpNlpQueryPathInfomation.c)
 *     IppFillPathRodUnderLock @ 0x1C014D7D8 (IppFillPathRodUnderLock.c)
 *     IppUpdatePathNotificationAtPassiveLevel @ 0x1C0150B30 (IppUpdatePathNotificationAtPassiveLevel.c)
 * Callees:
 *     RtlReleaseScalableReadLock @ 0x1C0030DC8 (RtlReleaseScalableReadLock.c)
 *     RtlAcquireScalableReadLock @ 0x1C008649C (RtlAcquireScalableReadLock.c)
 *     memmove @ 0x1C0095100 (memmove.c)
 *     WPP_SF_IIID @ 0x1C01524B4 (WPP_SF_IIID.c)
 */

void __fastcall IppFillPathInformation(__int64 a1, __int64 a2, __int64 a3, _DWORD *a4)
{
  _WORD *v6; // r10
  __int64 v7; // r14
  __int64 v8; // r8
  int v9; // r11d
  __int64 v10; // rdx
  int v11; // eax
  int v12; // eax
  __int64 v13; // rdx
  char v14; // r8
  int v15; // ecx
  KIRQL v16; // al
  __int64 v17; // rcx
  unsigned __int64 v18; // r9
  KIRQL v19; // bp
  __int64 v20; // rcx
  unsigned __int64 v21; // r9
  unsigned __int64 v22; // rax
  char v23; // dl
  unsigned __int64 v24; // rax
  char v25; // dl
  char v26; // si
  const void *v27; // rdx
  KIRQL v28; // [rsp+70h] [rbp+8h]
  unsigned int v29; // [rsp+78h] [rbp+10h]

  v6 = *(_WORD **)(*(_QWORD *)a1 + 8LL);
  v7 = *(_QWORD *)v6;
  v8 = *(_QWORD *)(*(_QWORD *)v6 + 40LL);
  v9 = *(unsigned __int16 *)(v8 + 40);
  if ( (*(_BYTE *)(a1 + 40) & 0x10) != 0 && (int *)v8 == &Ipv6Global )
    v9 += 8;
  if ( a2 )
  {
    if ( a4 )
      *a4 = *(unsigned __int16 *)(a2 + 52) + *(unsigned __int16 *)(a2 + 66);
    v9 += *(unsigned __int16 *)(a2 + 66) + *(unsigned __int16 *)(a2 + 52);
  }
  else if ( a4 )
  {
    *a4 = 0;
  }
  *(_WORD *)(a3 + 10) = (v9 + v6[61] + 11) & 0xFFFC;
  *(_WORD *)(a3 + 12) = *(_WORD *)(*(_QWORD *)(v8 + 16) + 10LL);
  *(_DWORD *)(a3 + 24) = *(_DWORD *)(a1 + 148);
  *(_DWORD *)(a3 + 16) = *(_DWORD *)(a1 + 148) - v9;
  *(_DWORD *)(a3 + 20) = *(unsigned __int16 *)(v8 + 17588) - v9;
  v10 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
  v11 = *(_DWORD *)(a1 + 176);
  if ( (unsigned int)((v10 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v10) >> 1)) >> 8) - v11 <= 0x3C && v11 )
  {
    *(_DWORD *)(a3 + 28) = *(_DWORD *)(a1 + 168);
    v12 = *(_DWORD *)(a1 + 172);
  }
  else
  {
    *(_DWORD *)(a3 + 28) = 3072000;
    v12 = 0;
  }
  *(_DWORD *)(a3 + 32) = v12;
  v13 = *(_QWORD *)(a3 + 112);
  if ( v13 )
  {
    *(_DWORD *)(a3 + 128) = *(_DWORD *)(*(_QWORD *)(v13 + 8) + 8LL);
    if ( *(_DWORD *)v13 == 1701736521 )
    {
      v14 = 0;
      *(_QWORD *)(a3 + 88) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v13 + 16) + 40LL) + 16LL);
      *(_QWORD *)(a3 + 96) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v13 + 16) + 40LL) + 24LL);
      v15 = *(_DWORD *)(*(_QWORD *)(v13 + 16) + 88LL);
    }
    else
    {
      *(_QWORD *)(a3 + 88) = 0LL;
      v14 = 1;
      *(_QWORD *)(a3 + 96) = 0LL;
      v15 = 1;
    }
    *(_DWORD *)(a3 + 104) = v15;
  }
  else
  {
    v14 = 0;
  }
  *(_BYTE *)(a3 + 120) = v14;
  *(_BYTE *)(a3 + 121) = (*(_BYTE *)(a1 + 40) & 0x10) != 0;
  v16 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 184));
  v17 = *(_QWORD *)(a1 + 192);
  v18 = *(_QWORD *)(a3 + 88);
  v19 = v16;
  v28 = v16;
  if ( v17 )
  {
    *(_BYTE *)(a3 + 40) = 1;
    *(_QWORD *)(a3 + 48) = v18;
    if ( !*(_BYTE *)(v17 + 32) || *(_QWORD *)(v17 + 8) )
    {
      v22 = *(_QWORD *)(v17 + 8);
      if ( v22 < v18 )
        *(_QWORD *)(a3 + 48) = v22;
      *(_QWORD *)(a3 + 56) = *(_QWORD *)(v17 + 16);
      v23 = *(_BYTE *)(v17 + 24);
    }
    else
    {
      *(_QWORD *)(a3 + 56) = 0LL;
      v23 = 1;
    }
    *(_BYTE *)(a3 + 41) = v23;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_IIID(*((_QWORD *)WPP_GLOBAL_Control + 3));
    }
  }
  else
  {
    *(_WORD *)(a3 + 40) = 0;
    *(_QWORD *)(a3 + 48) = 0LL;
    *(_QWORD *)(a3 + 56) = 0LL;
  }
  v20 = *(_QWORD *)(a1 + 200);
  v21 = *(_QWORD *)(a3 + 96);
  if ( v20 )
  {
    *(_BYTE *)(a3 + 64) = 1;
    *(_QWORD *)(a3 + 72) = v21;
    if ( !*(_BYTE *)(v20 + 32) || *(_QWORD *)(v20 + 8) )
    {
      v24 = *(_QWORD *)(v20 + 8);
      if ( v24 < v21 )
        *(_QWORD *)(a3 + 72) = v24;
      *(_QWORD *)(a3 + 80) = *(_QWORD *)(v20 + 16);
      v25 = *(_BYTE *)(v20 + 24);
    }
    else
    {
      *(_QWORD *)(a3 + 80) = 0LL;
      v25 = 1;
    }
    *(_BYTE *)(a3 + 65) = v25;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_IIID(*((_QWORD *)WPP_GLOBAL_Control + 3));
    }
  }
  else
  {
    *(_WORD *)(a3 + 64) = 0;
    *(_QWORD *)(a3 + 72) = 0LL;
    *(_QWORD *)(a3 + 80) = 0LL;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 184), v19);
  *(_BYTE *)(a3 + 108) = (*(_BYTE *)(a1 + 40) & 0x40) != 0;
  if ( *(_QWORD *)a3 )
  {
    v26 = 0;
    if ( !*(_QWORD *)(a1 + 232) )
      goto LABEL_38;
    RtlAcquireScalableReadLock((PKSPIN_LOCK)(v7 + 768));
    v27 = *(const void **)(a1 + 232);
    if ( v27 )
    {
      memmove(*(void **)a3, v27, *(unsigned __int8 *)(a3 + 8));
      v26 = 1;
    }
    RtlReleaseScalableReadLock(v7 + 768, v29, v28);
    if ( !v26 )
LABEL_38:
      *(_QWORD *)a3 = 0LL;
  }
}
