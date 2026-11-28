/*
 * XREFs of IppFillPathInformation @ 0x1C0075BA0
 * Callers:
 *     Ipv6EnumerateAllPaths @ 0x1C0074850 (Ipv6EnumerateAllPaths.c)
 *     Ipv4EnumerateAllPaths @ 0x1C0074EE0 (Ipv4EnumerateAllPaths.c)
 *     IpNlpQueryPathInformation @ 0x1C0075640 (IpNlpQueryPathInformation.c)
 *     IppFillPathRodUnderLock @ 0x1C00BB1C0 (IppFillPathRodUnderLock.c)
 *     Ipv6GetAllPathParameters @ 0x1C00BB350 (Ipv6GetAllPathParameters.c)
 *     IppUpdatePathNotificationAtPassiveLevel @ 0x1C017EA60 (IppUpdatePathNotificationAtPassiveLevel.c)
 * Callees:
 *     RtlReleaseScalableReadLock @ 0x1C009350C (RtlReleaseScalableReadLock.c)
 *     RtlAcquireScalableReadLock @ 0x1C0093674 (RtlAcquireScalableReadLock.c)
 *     memmove @ 0x1C00D4780 (memmove.c)
 *     WPP_SF_IIID @ 0x1C017FF28 (WPP_SF_IIID.c)
 */

char __fastcall IppFillPathInformation(__int64 a1, __int64 a2, __int64 a3, _DWORD *a4)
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
  __int64 v17; // rdx
  unsigned __int64 v18; // r9
  KIRQL v19; // bp
  __int64 v20; // rdx
  unsigned __int64 v21; // r9
  char result; // al
  unsigned __int64 v23; // rax
  char v24; // dl
  unsigned __int64 v25; // rax
  char v26; // dl
  char v27; // si
  const void *v28; // rdx
  KIRQL v29; // [rsp+70h] [rbp+8h]
  unsigned int v30; // [rsp+78h] [rbp+10h]

  v6 = *(_WORD **)(*(_QWORD *)a1 + 8LL);
  v7 = *(_QWORD *)v6;
  v8 = *(_QWORD *)(*(_QWORD *)v6 + 40LL);
  v9 = *(unsigned __int16 *)(v8 + 40);
  if ( (*(_BYTE *)(a1 + 40) & 0x10) != 0 && (char *)v8 == Ipv6Global )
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
  *(_DWORD *)(a3 + 24) = *(_DWORD *)(a1 + 92);
  *(_DWORD *)(a3 + 16) = *(_DWORD *)(a1 + 92) - v9;
  *(_DWORD *)(a3 + 20) = *(unsigned __int16 *)(v8 + 17580) - v9;
  v10 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
  v11 = *(_DWORD *)(a1 + 120);
  if ( (unsigned int)((v10 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v10) >> 1)) >> 8) - v11 <= 0x3C && v11 )
  {
    *(_DWORD *)(a3 + 28) = *(_DWORD *)(a1 + 112);
    v12 = *(_DWORD *)(a1 + 116);
  }
  else
  {
    *(_DWORD *)(a3 + 28) = 1024000;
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
  v16 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 128));
  v17 = *(_QWORD *)(a1 + 136);
  v18 = *(_QWORD *)(a3 + 88);
  v19 = v16;
  v29 = v16;
  if ( v17 )
  {
    *(_BYTE *)(a3 + 40) = 1;
    *(_QWORD *)(a3 + 48) = v18;
    if ( !*(_BYTE *)(v17 + 32) || *(_QWORD *)(v17 + 8) )
    {
      v23 = v18;
      if ( *(_QWORD *)(v17 + 8) < v18 )
        v23 = *(_QWORD *)(v17 + 8);
      *(_QWORD *)(a3 + 48) = v23;
      *(_QWORD *)(a3 + 56) = *(_QWORD *)(v17 + 16);
      v24 = *(_BYTE *)(v17 + 24);
    }
    else
    {
      *(_QWORD *)(a3 + 56) = 0LL;
      v24 = 1;
    }
    *(_BYTE *)(a3 + 41) = v24;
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
  v20 = *(_QWORD *)(a1 + 144);
  v21 = *(_QWORD *)(a3 + 96);
  if ( v20 )
  {
    *(_BYTE *)(a3 + 64) = 1;
    *(_QWORD *)(a3 + 72) = v21;
    if ( !*(_BYTE *)(v20 + 32) || *(_QWORD *)(v20 + 8) )
    {
      v25 = v21;
      if ( *(_QWORD *)(v20 + 8) < v21 )
        v25 = *(_QWORD *)(v20 + 8);
      *(_QWORD *)(a3 + 72) = v25;
      *(_QWORD *)(a3 + 80) = *(_QWORD *)(v20 + 16);
      v26 = *(_BYTE *)(v20 + 24);
    }
    else
    {
      *(_QWORD *)(a3 + 80) = 0LL;
      v26 = 1;
    }
    *(_BYTE *)(a3 + 65) = v26;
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
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 128), v19);
  result = (*(_BYTE *)(a1 + 40) & 0x40) != 0;
  *(_BYTE *)(a3 + 108) = result;
  if ( *(_QWORD *)a3 )
  {
    v27 = 0;
    if ( !*(_QWORD *)(a1 + 176) )
      goto LABEL_38;
    RtlAcquireScalableReadLock((PKSPIN_LOCK)(v7 + 768));
    v28 = *(const void **)(a1 + 176);
    if ( v28 )
    {
      memmove(*(void **)a3, v28, *(unsigned __int8 *)(a3 + 8));
      v27 = 1;
    }
    result = RtlReleaseScalableReadLock(v7 + 768, v30, v29);
    if ( !v27 )
LABEL_38:
      *(_QWORD *)a3 = 0LL;
  }
  return result;
}
