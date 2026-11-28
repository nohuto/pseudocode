/*
 * XREFs of IppInspectLookupNlClientFlags @ 0x1C017FFC0
 * Callers:
 *     WfpReinjectTunnelPacketTL @ 0x1C0154DD8 (WfpReinjectTunnelPacketTL.c)
 *     WfpAlepAuthorizeSendSecureCompletion @ 0x1C0164120 (WfpAlepAuthorizeSendSecureCompletion.c)
 * Callees:
 *     <none>
 */

char __fastcall IppInspectLookupNlClientFlags(int a1, unsigned int a2, char a3)
{
  char result; // al
  unsigned int v4; // r9d
  _QWORD *v5; // rdx
  __int64 v6; // rax

  result = 0;
  v4 = 257;
  if ( !a3 )
    v4 = a2;
  if ( v4 <= 0x104 )
  {
    _mm_lfence();
    v5 = &unk_1C01F8CF8;
    if ( a1 )
      v5 = &unk_1C01F3228;
    v6 = v5[9 * (int)v4];
    if ( v6 )
      return *(_BYTE *)(*(_QWORD *)(v6 + 40) + 14LL);
    else
      return 0;
  }
  return result;
}
