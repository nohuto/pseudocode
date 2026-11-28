/*
 * XREFs of IpNlpInitializeSessionInfo @ 0x1C0098CF0
 * Callers:
 *     <none>
 * Callees:
 *     memset @ 0x1C00E5B80 (memset.c)
 *     WPP_SF_ @ 0x1C013012C (WPP_SF_.c)
 */

__int64 __fastcall IpNlpInitializeSessionInfo(__int64 *a1)
{
  __int64 v1; // rbp
  char *v3; // rax
  char *v4; // rdi
  __int64 result; // rax

  v1 = *a1;
  v3 = (char *)FsbAllocate(SessionStatePool);
  v4 = v3;
  if ( v3 )
  {
    memset(v3, 0, 0x80uLL);
    v4[44] |= 0x82u;
    v4[48] = 10;
    *((_WORD *)v4 + 21) = -1;
    *((_WORD *)v4 + 20) = -1;
    *((_QWORD *)v4 + 12) = v4 + 88;
    *((_QWORD *)v4 + 11) = v4 + 88;
    KeInitializeSpinLock((PKSPIN_LOCK)v4 + 14);
    *((_DWORD *)v4 + 30) = 0;
    v4[44] ^= (v4[44] ^ (2 * *(_BYTE *)(*(_QWORD *)(v1 + 40) + 14LL))) & 4;
    result = 0LL;
    a1[1] = (__int64)v4;
  }
  else
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 16LL, &WPP_d7b029de4c5437bda62b3435320c1ed0_Traceguids);
    }
    return 3221225626LL;
  }
  return result;
}
