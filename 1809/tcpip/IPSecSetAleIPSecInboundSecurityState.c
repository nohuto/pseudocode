/*
 * XREFs of IPSecSetAleIPSecInboundSecurityState @ 0x1C019C098
 * Callers:
 *     IPsecInboundAcceptAuthorizeCalloutProcessSecurityRealmId @ 0x1C019C1DC (IPsecInboundAcceptAuthorizeCalloutProcessSecurityRealmId.c)
 *     IPSecProcessSecurePacketOnInboundTransportFilter @ 0x1C0240B04 (IPSecProcessSecurePacketOnInboundTransportFilter.c)
 * Callees:
 *     WfpAleIpsecForceInboundReauth @ 0x1C015ACB0 (WfpAleIpsecForceInboundReauth.c)
 *     IPSecGetSaNapContext @ 0x1C023C3E8 (IPSecGetSaNapContext.c)
 *     IPSecIsEncryptionSa @ 0x1C023C524 (IPSecIsEncryptionSa.c)
 *     IPSecIsSaPeerSupportsGuaranteeEncryption @ 0x1C023C5E0 (IPSecIsSaPeerSupportsGuaranteeEncryption.c)
 *     IPSecIsSaRequireEncryption @ 0x1C023C5F0 (IPSecIsSaRequireEncryption.c)
 *     IPsecIsResponderImpersonationSa @ 0x1C023DE98 (IPsecIsResponderImpersonationSa.c)
 */

void __fastcall IPSecSetAleIPSecInboundSecurityState(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // r10
  __int64 v6; // r11
  __int64 v7; // r10
  __int64 v8; // r11
  __int64 v9; // rcx
  __int64 v10; // r10
  __int64 v11; // r11
  int SaNapContext; // eax
  __int64 v13; // rcx
  __int64 v14; // r11
  __int64 v15; // r10
  __int32 v16; // eax
  int v17; // r9d
  __int64 v18; // r10
  __int64 v19; // r10
  __int64 v20; // r11
  __int32 v21; // eax

  if ( a4 )
  {
    _InterlockedOr((volatile signed __int32 *)(a4 + 168), 1u);
    if ( (unsigned int)IPSecIsEncryptionSa(*(_QWORD *)(a1 + 8), a2, a3, (unsigned int)a2) )
      _InterlockedOr((volatile signed __int32 *)(v5 + 168), 0x2000000u);
    else
      _InterlockedAnd((volatile signed __int32 *)(v5 + 168), 0xFDFFFFFF);
    if ( (unsigned int)IPSecIsSaRequireEncryption(*(_QWORD *)(v6 + 8)) )
      _InterlockedOr((volatile signed __int32 *)(v7 + 168), 0x4000000u);
    else
      _InterlockedAnd((volatile signed __int32 *)(v7 + 168), 0xFBFFFFFF);
    if ( (unsigned int)IPSecIsSaPeerSupportsGuaranteeEncryption(*(_QWORD *)(v8 + 8)) )
    {
      _InterlockedOr((volatile signed __int32 *)(v10 + 168), 0x40u);
      v9 = *(_QWORD *)(v11 + 8);
    }
    SaNapContext = IPSecGetSaNapContext(v9);
    if ( SaNapContext != *(_DWORD *)(v15 + 264) )
    {
      v16 = IPSecGetSaNapContext(v13);
      if ( v16 != _InterlockedExchange((volatile __int32 *)(v18 + 264), v16) )
        _InterlockedOr((volatile signed __int32 *)(v18 + 32), 0x800000u);
      if ( !v17 && (*(_DWORD *)(v18 + 32) & 0x100000) == 0 )
        WfpAleIpsecForceInboundReauth(v18, a3, 0, 0);
    }
    if ( (unsigned int)IPsecIsResponderImpersonationSa(*(_QWORD *)(v14 + 8) + 224LL)
      && (*(_DWORD *)(v19 + 32) & 0x100000) == 0 )
    {
      v21 = *(_DWORD *)(v20 + 216);
      if ( *(_DWORD *)(v19 + 160) != v21 )
        _InterlockedExchange((volatile __int32 *)(v19 + 160), v21);
    }
  }
}
