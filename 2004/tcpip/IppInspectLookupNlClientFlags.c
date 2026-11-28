/*
 * XREFs of IppInspectLookupNlClientFlags @ 0x1C015D770
 * Callers:
 *     WfpReinjectTunnelPacketTL @ 0x1C012629C (WfpReinjectTunnelPacketTL.c)
 *     WfpAlepAuthorizeSendSecureCompletion @ 0x1C0138830 (WfpAlepAuthorizeSendSecureCompletion.c)
 * Callees:
 *     <none>
 */

char __fastcall IppInspectLookupNlClientFlags(int a1, unsigned int a2, char a3)
{
  char v3; // r9
  unsigned int v4; // eax
  _QWORD *v6; // rcx
  __int64 v7; // rax

  v3 = 0;
  v4 = 257;
  if ( !a3 )
    v4 = a2;
  if ( v4 <= 0x104 )
  {
    _mm_lfence();
    v6 = &unk_1C01F9448;
    if ( a1 )
      v6 = &unk_1C01F4218;
    v7 = v6[8 * (__int64)(int)v4];
    if ( v7 )
      return *(_BYTE *)(*(_QWORD *)(v7 + 40) + 8LL);
  }
  return v3;
}
