/*
 * XREFs of ??R_lambda_294b5aeb31fc523e65977dbe09bca355_@@QBEJXZ @ 0x69997CCB
 * Callers:
 *     ?OnLoad@CDefaultAssociationsProfileHandler@@UAGJPBG0KH@Z @ 0x69907140 (-OnLoad@CDefaultAssociationsProfileHandler@@UAGJPBG0KH@Z.c)
 * Callees:
 *     ?IsDomainMemberMode@@YG_NXZ @ 0x698FAE0D (-IsDomainMemberMode@@YG_NXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?IsMDMPolicySet@CDefaultAssociationsProfileHandler@@AAE_NXZ @ 0x69968C53 (-IsMDMPolicySet@CDefaultAssociationsProfileHandler@@AAE_NXZ.c)
 *     ?ApplyGroupPolicy@CDefaultAssociationsProfileHandler@@AAEJXZ @ 0x69BD7617 (-ApplyGroupPolicy@CDefaultAssociationsProfileHandler@@AAEJXZ.c)
 *     ?ApplyMDMPolicy@CDefaultAssociationsProfileHandler@@AAEJXZ @ 0x69BD76BE (-ApplyMDMPolicy@CDefaultAssociationsProfileHandler@@AAEJXZ.c)
 *     ?IsDeviceAADJoined@@YG_NXZ @ 0x69BD794C (-IsDeviceAADJoined@@YG_NXZ.c)
 */

/*
 * Hex-Rays decompilation failed for ??R_lambda_294b5aeb31fc523e65977dbe09bca355_@@QBEJXZ @ 0x69997CCB
 * Reason: Hex-Rays returned no pseudocode for 0x69997CCB
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069997CCB: mov     edi, edi
 * 0000000069997CCD: push    ebp; char *
 * 0000000069997CCE: mov     ebp, esp
 * 0000000069997CD0: push    esi; unsigned int
 * 0000000069997CD1: call    ?IsMDMPolicySet@CDefaultAssociationsProfileHandler@@AAE_NXZ; CDefaultAssociationsProfileHandler::IsMDMPolicySet(void)
 * 0000000069997CD6: test    al, al
 * 0000000069997CD8: jz      short loc_69997D0E
 * 0000000069997CDA: call    ?IsDeviceAADJoined@@YG_NXZ; IsDeviceAADJoined(void)
 * 0000000069997CDF: test    al, al
 * 0000000069997CE1: jnz     short loc_69997CEC
 * 0000000069997CE3: call    ?IsDomainMemberMode@@YG_NXZ; IsDomainMemberMode(void)
 * 0000000069997CE8: test    al, al
 * 0000000069997CEA: jz      short loc_69997D0E
 * 0000000069997CEC: call    ?ApplyMDMPolicy@CDefaultAssociationsProfileHandler@@AAEJXZ; CDefaultAssociationsProfileHandler::ApplyMDMPolicy(void)
 * 0000000069997CF1: mov     esi, eax
 * 0000000069997CF3: test    esi, esi
 * 0000000069997CF5: jns     short loc_69997D29
 * 0000000069997CF7: mov     edx, 22Eh
 * 0000000069997CFC: mov     ecx, [ebp+4]
 * 0000000069997CFF: push    esi; void *
 * 0000000069997D00: push    offset aOnecoreuapInte_25; "onecoreuap\\internal\\shell\\inc\\priva"...
 * 0000000069997D05: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 0000000069997D0A: mov     eax, esi
 * 0000000069997D0C: jmp     short loc_69997D2B
 * 0000000069997D0E: call    ?IsDomainMemberMode@@YG_NXZ; IsDomainMemberMode(void)
 * 0000000069997D13: test    al, al
 * 0000000069997D15: jz      short loc_69997D29
 * 0000000069997D17: call    ?ApplyGroupPolicy@CDefaultAssociationsProfileHandler@@AAEJXZ; CDefaultAssociationsProfileHandler::ApplyGroupPolicy(void)
 * 0000000069997D1C: mov     esi, eax
 * 0000000069997D1E: test    esi, esi
 * 0000000069997D20: jns     short loc_69997D29
 * 0000000069997D22: mov     edx, 232h
 * 0000000069997D27: jmp     short loc_69997CFC
 * 0000000069997D29: xor     eax, eax
 * 0000000069997D2B: pop     esi
 * 0000000069997D2C: pop     ebp
 * 0000000069997D2D: retn
 */
