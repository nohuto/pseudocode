/*
 * XREFs of IppFillPathInformation @ 0x1C00360B0
 * Callers:
 *     Ipv6EnumerateAllPaths @ 0x1C0035110 (Ipv6EnumerateAllPaths.c)
 *     Ipv4EnumerateAllPaths @ 0x1C00356B0 (Ipv4EnumerateAllPaths.c)
 *     IpNlpQueryPathInformation @ 0x1C0035E10 (IpNlpQueryPathInformation.c)
 *     IppFillPathRodUnderLock @ 0x1C01579B8 (IppFillPathRodUnderLock.c)
 *     IppUpdatePathNotificationAtPassiveLevel @ 0x1C015AFB0 (IppUpdatePathNotificationAtPassiveLevel.c)
 * Callees:
 *     RtlAcquireScalableReadLock @ 0x1C0074A64 (RtlAcquireScalableReadLock.c)
 *     RtlReleaseScalableReadLock @ 0x1C0075644 (RtlReleaseScalableReadLock.c)
 *     memmove @ 0x1C00A8400 (memmove.c)
 *     WPP_SF_IIID @ 0x1C015C808 (WPP_SF_IIID.c)
 */

char __fastcall IppFillPathInformation(__int64 a1, __int64 a2, __int64 a3, _DWORD *a4)
{
  unsigned int v6; // r11d
  _WORD *v7; // r10
  __int64 v8; // r14
  __int64 v9; // r8
  int v10; // esi
  __int64 v11; // rdx
  int v12; // eax
  int v13; // eax
  __int64 v14; // rdx
  char v15; // r8
  int v16; // ecx
  KIRQL v17; // al
  __int64 v18; // rcx
  unsigned __int64 v19; // r9
  KIRQL v20; // bp
  __int64 v21; // rcx
  unsigned __int64 v22; // r9
  char result; // al
  unsigned __int64 v24; // rax
  char v25; // dl
  unsigned __int64 v26; // rax
  char v27; // dl
  char v28; // si
  const void *v29; // rdx
  KIRQL v30; // [rsp+70h] [rbp+8h]

  v6 = *(_DWORD *)(a1 + 92);
  v7 = *(_WORD **)(*(_QWORD *)a1 + 8LL);
  v8 = *(_QWORD *)v7;
  v9 = *(_QWORD *)(*(_QWORD *)v7 + 40LL);
  v10 = *(unsigned __int16 *)(v9 + 40);
  if ( (*(_BYTE *)(a1 + 40) & 0x10) != 0 && (char *)v9 == &Ipv6Global )
    v10 += 8;
  if ( a2 )
  {
    if ( v6 >= *(_DWORD *)(a2 + 108) )
      v6 = *(_DWORD *)(a2 + 108);
    if ( a4 )
      *a4 = *(unsigned __int16 *)(a2 + 52) + *(unsigned __int16 *)(a2 + 66);
    v10 += *(unsigned __int16 *)(a2 + 66) + *(unsigned __int16 *)(a2 + 52);
  }
  else if ( a4 )
  {
    *a4 = 0;
  }
  *(_WORD *)(a3 + 10) = (v10 + v7[65] + 11) & 0xFFFC;
  *(_WORD *)(a3 + 12) = *(_WORD *)(*(_QWORD *)(v9 + 16) + 10LL);
  *(_DWORD *)(a3 + 24) = v6;
  *(_DWORD *)(a3 + 16) = v6 - v10;
  *(_DWORD *)(a3 + 20) = *(unsigned __int16 *)(v9 + 19676) - v10;
  v11 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
  v12 = *(_DWORD *)(a1 + 120);
  if ( (unsigned int)((v11 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v11) >> 1)) >> 8) - v12 <= 0x3C && v12 )
  {
    *(_DWORD *)(a3 + 28) = *(_DWORD *)(a1 + 112);
    v13 = *(_DWORD *)(a1 + 116);
  }
  else
  {
    *(_DWORD *)(a3 + 28) = 1024000;
    v13 = 0;
  }
  *(_DWORD *)(a3 + 32) = v13;
  v14 = *(_QWORD *)(a3 + 112);
  if ( v14 )
  {
    *(_DWORD *)(a3 + 128) = *(_DWORD *)(*(_QWORD *)(v14 + 8) + 8LL);
    if ( *(_DWORD *)v14 == 1701736521 )
    {
      v15 = 0;
      *(_QWORD *)(a3 + 88) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v14 + 16) + 40LL) + 16LL);
      *(_QWORD *)(a3 + 96) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v14 + 16) + 40LL) + 24LL);
      v16 = *(_DWORD *)(*(_QWORD *)(v14 + 16) + 88LL);
    }
    else
    {
      *(_QWORD *)(a3 + 88) = 0LL;
      v15 = 1;
      *(_QWORD *)(a3 + 96) = 0LL;
      v16 = 1;
    }
    *(_DWORD *)(a3 + 104) = v16;
  }
  else
  {
    v15 = 0;
  }
  *(_BYTE *)(a3 + 120) = v15;
  *(_BYTE *)(a3 + 121) = (*(_BYTE *)(a1 + 40) & 0x10) != 0;
  v17 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 128));
  v18 = *(_QWORD *)(a1 + 136);
  v19 = *(_QWORD *)(a3 + 88);
  v20 = v17;
  v30 = v17;
  if ( v18 )
  {
    *(_BYTE *)(a3 + 40) = 1;
    *(_QWORD *)(a3 + 48) = v19;
    if ( !*(_BYTE *)(v18 + 32) || *(_QWORD *)(v18 + 8) )
    {
      v24 = *(_QWORD *)(v18 + 8);
      if ( v24 < v19 )
        *(_QWORD *)(a3 + 48) = v24;
      *(_QWORD *)(a3 + 56) = *(_QWORD *)(v18 + 16);
      v25 = *(_BYTE *)(v18 + 24);
    }
    else
    {
      *(_QWORD *)(a3 + 56) = 0LL;
      v25 = 1;
    }
    *(_BYTE *)(a3 + 41) = v25;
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
  v21 = *(_QWORD *)(a1 + 144);
  v22 = *(_QWORD *)(a3 + 96);
  if ( v21 )
  {
    *(_BYTE *)(a3 + 64) = 1;
    *(_QWORD *)(a3 + 72) = v22;
    if ( !*(_BYTE *)(v21 + 32) || *(_QWORD *)(v21 + 8) )
    {
      v26 = *(_QWORD *)(v21 + 8);
      if ( v26 < v22 )
        *(_QWORD *)(a3 + 72) = v26;
      *(_QWORD *)(a3 + 80) = *(_QWORD *)(v21 + 16);
      v27 = *(_BYTE *)(v21 + 24);
    }
    else
    {
      *(_QWORD *)(a3 + 80) = 0LL;
      v27 = 1;
    }
    *(_BYTE *)(a3 + 65) = v27;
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
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 128), v20);
  result = (*(_BYTE *)(a1 + 40) & 0x40) != 0;
  *(_BYTE *)(a3 + 108) = result;
  if ( *(_QWORD *)a3 )
  {
    v28 = 0;
    if ( !*(_QWORD *)(a1 + 176) )
      goto LABEL_40;
    RtlAcquireScalableReadLock((PKSPIN_LOCK)(v8 + 768));
    v29 = *(const void **)(a1 + 176);
    if ( v29 )
    {
      memmove(*(void **)a3, v29, *(unsigned __int8 *)(a3 + 8));
      v28 = 1;
    }
    result = RtlReleaseScalableReadLock(v8 + 768, 0LL, v30);
    if ( !v28 )
LABEL_40:
      *(_QWORD *)a3 = 0LL;
  }
  return result;
}
