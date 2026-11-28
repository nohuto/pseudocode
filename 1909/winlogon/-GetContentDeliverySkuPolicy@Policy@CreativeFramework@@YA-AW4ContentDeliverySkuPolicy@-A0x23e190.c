/*
 * XREFs of ?GetContentDeliverySkuPolicy@Policy@CreativeFramework@@YA?AW4ContentDeliverySkuPolicy@?A0x23e190f5@@XZ @ 0x140032BE4
 * Callers:
 *     ?GetLockScreenDesktop@CSession@@QEAA?AW4_DESKTOPID@@PEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140004698 (-GetLockScreenDesktop@CSession@@QEAA-AW4_DESKTOPID@@PEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 * Callees:
 *     ?MemoryFree@@YAXPEAX@Z @ 0x140002FC0 (-MemoryFree@@YAXPEAX@Z.c)
 *     RtlUIntAdd @ 0x14000547C (RtlUIntAdd.c)
 *     RtlULongLongAdd @ 0x140005498 (RtlULongLongAdd.c)
 *     StringLengthWorkerW @ 0x1400054C0 (StringLengthWorkerW.c)
 *     ?Attach@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXPEAE@Z @ 0x140027C38 (-Attach@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXPEAE@Z.c)
 *     ??$GetPtrAs@PEAG@?$SP@PEAGV?$SP_MEM@PEAG@@@@QEBAPEAPEAGXZ @ 0x140027C64 (--$GetPtrAs@PEAG@-$SP@PEAGV-$SP_MEM@PEAG@@@@QEBAPEAPEAGXZ.c)
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ @ 0x140027C70 (-Reset@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXXZ.c)
 *     ?IsNull@?$SP@EV?$SP_HLOCAL@E@@@@SA_NPEAE@Z @ 0x140027C94 (-IsNull@-$SP@EV-$SP_HLOCAL@E@@@@SA_NPEAE@Z.c)
 *     ?Attach@?$SP@GV?$SP_MEM@G@@@@QEAAXPEAG@Z @ 0x14002E75C (-Attach@-$SP@GV-$SP_MEM@G@@@@QEAAXPEAG@Z.c)
 *     ?Reset@?$SP@PEAGV?$SP_MEM@PEAG@@@@QEAAXXZ @ 0x14002E788 (-Reset@-$SP@PEAGV-$SP_MEM@PEAG@@@@QEAAXXZ.c)
 *     WlSecureDesktop_midl_user_allocate @ 0x1400320F0 (WlSecureDesktop_midl_user_allocate.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x140047BA0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x14004A090 (__security_check_cookie.c)
 *     ?IsActiveSessionCountLimited@@YA_NXZ @ 0x14004D5E0 (-IsActiveSessionCountLimited@@YA_NXZ.c)
 *     ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_Servicing_DisableCDMInWVD_33207241@@@wil@@SA_NXZ @ 0x14004D6F8 (-__private_IsEnabled@-$Feature@U__WilFeatureTraits_Feature_Servicing_DisableCDMInWVD_33207241@@@.c)
 *     memcpy_0 @ 0x14004E95E (memcpy_0.c)
 *     memset_0 @ 0x14004E976 (memset_0.c)
 *     wcscmp_0 @ 0x14004E982 (wcscmp_0.c)
 *     _guard_dispatch_icall_nop @ 0x14004E9A0 (_guard_dispatch_icall_nop.c)
 *     _alloca_probe @ 0x14004E9C0 (_alloca_probe.c)
 *     ?Reset@?$SH@PEAXVSH_HANDLE@@@@QEAAXXZ @ 0x14008726C (-Reset@-$SH@PEAXVSH_HANDLE@@@@QEAAXXZ.c)
 */

/*
 * Hex-Rays decompilation failed for ?GetContentDeliverySkuPolicy@Policy@CreativeFramework@@YA?AW4ContentDeliverySkuPolicy@?A0x23e190f5@@XZ @ 0x140032BE4
 * Reason: Hex-Rays returned no pseudocode for 0x140032BE4
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000140032BE4: mov     rax, rsp
 * 0000000140032BE7: mov     [rax+8], rbx
 * 0000000140032BEB: mov     [rax+10h], rsi
 * 0000000140032BEF: mov     [rax+18h], rdi
 * 0000000140032BF3: push    rbp
 * 0000000140032BF4: push    r12
 * 0000000140032BF6: push    r13
 * 0000000140032BF8: push    r14
 * 0000000140032BFA: push    r15
 * 0000000140032BFC: lea     rbp, [rax-2488h]
 * 0000000140032C03: mov     eax, 2560h
 * 0000000140032C08: call    _alloca_probe
 * 0000000140032C0D: sub     rsp, rax
 * 0000000140032C10: mov     rax, cs:__security_cookie
 * 0000000140032C17: xor     rax, rsp
 * 0000000140032C1A: mov     [rbp+2480h+var_30], rax
 * 0000000140032C21: call    ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_Servicing_DisableCDMInWVD_33207241@@@wil@@SA_NXZ; wil::Feature<__WilFeatureTraits_Feature_Servicing_DisableCDMInWVD_33207241>::__private_IsEnabled(void)
 * 0000000140032C26: test    al, al
 * 0000000140032C28: jz      loc_14003D0FE
 * 0000000140032C2E: xor     eax, eax
 * 0000000140032C30: mov     [rbp+2480h+var_22A0], eax
 * 0000000140032C36: mov     [rbp+2480h+var_1ED8], rax
 * 0000000140032C3D: mov     [rbp+2480h+var_227C], eax
 * 0000000140032C43: lea     r13d, [rax+1]
 * 0000000140032C47: mov     [rbp+2480h+var_221C], eax
 * 0000000140032C4D: mov     [rbp+2480h+var_2430], rax
 * 0000000140032C51: mov     [rbp+2480h+var_21A0], eax
 * 0000000140032C57: xor     eax, eax
 * 0000000140032C59: lock cmpxchg cs:g_WarbirdSecureFunctionsLock, r13d
 * 0000000140032C62: jnz     short loc_140032C57
 * 0000000140032C64: mov     eax, cs:g_WarbirdSecureFunctionsRefCount
 * 0000000140032C6A: or      edi, 0FFFFFFFFh
 * 0000000140032C6D: mov     [rbp+2480h+var_2418], edi
 * 0000000140032C70: mov     ebx, 8
 * 0000000140032C75: mov     [rbp+2480h+var_2490], 67h ; 'g'
 * 0000000140032C7D: mov     r12d, 338h
 * 0000000140032C83: lea     esi, [rbx-4]
 * 0000000140032C86: test    eax, eax
 * 0000000140032C88: jnz     loc_14003326E
 * 0000000140032C8E: xor     eax, eax
 * 0000000140032C90: mov     ecx, r12d
 * 0000000140032C93: mov     [rbp+2480h+var_2498], eax
 * 0000000140032C96: mov     [rbp+2480h+var_24D8], eax
 * 0000000140032C99: mov     [rbp+2480h+lpModuleName], rax
 * 0000000140032CA0: mov     [rbp+2480h+var_2088], rax
 * 0000000140032CA7: call    WlSecureDesktop_midl_user_allocate
 * 0000000140032CAC: mov     r15, rax
 * 0000000140032CAF: mov     [rsp+2580h+var_2518], rax
 * 0000000140032CB4: xor     eax, eax
 * 0000000140032CB6: test    r15, r15
 * 0000000140032CB9: jz      loc_1400331E9
 * 0000000140032CBF: lea     r12, [r15+7]
 * 0000000140032CC3: mov     [rbp+2480h+var_2468], edi
 * 0000000140032CC6: mov     r15d, eax
 * 0000000140032CC9: mov     [rbp+2480h+var_2194], eax
 * 0000000140032CCF: mov     edx, eax
 * 0000000140032CD1: mov     [rbp+2480h+var_20D4], eax
 * 0000000140032CD7: mov     r11d, eax
 * 0000000140032CDA: lea     r14, unk_14009E9D2
 * 0000000140032CE1: lea     ecx, [rbx+5Fh]
 * 0000000140032CE4: movzx   eax, byte ptr [r14-1]
 * 0000000140032CE9: movzx   r10d, byte ptr [r14-2]
 * 0000000140032CEE: movzx   r9d, byte ptr [r14+2]
 * 0000000140032CF3: shl     r10d, 8
 * 0000000140032CF7: or      r10d, eax
 * 0000000140032CFA: shl     r9d, 8
 * 0000000140032CFE: movzx   eax, byte ptr [r14]
 * 0000000140032D02: shl     r10d, 8
 * 0000000140032D06: or      r10d, eax
 * 0000000140032D09: movzx   eax, byte ptr [r14+1]
 * 0000000140032D0E: shl     r10d, 8
 * 0000000140032D12: or      r10d, eax
 * 0000000140032D15: movzx   eax, byte ptr [r14+3]
 * 0000000140032D1A: or      r9d, eax
 * 0000000140032D1D: xor     r11d, r10d
 * 0000000140032D20: movzx   eax, byte ptr [r14+4]
 * 0000000140032D25: mov     r8d, r11d
 * 0000000140032D28: shl     r9d, 8
 * 0000000140032D2C: or      r9d, eax
 * 0000000140032D2F: movzx   eax, byte ptr [r14+5]
 * 0000000140032D34: shl     r9d, 8
 * 0000000140032D38: add     r14, rbx
 * 0000000140032D3B: or      r9d, eax
 * 0000000140032D3E: xor     r8d, r9d
 * 0000000140032D41: xor     r8d, edx
 * 0000000140032D44: xor     r8d, 0AC987321h
 * 0000000140032D4B: lea     eax, [r8+54969FA2h]
 * 0000000140032D52: rol     eax, 5
 * 0000000140032D55: imul    edx, eax, 137Fh
 * 0000000140032D5B: mov     eax, r8d
 * 0000000140032D5E: rol     eax, 0Ah
 * 0000000140032D61: add     edx, eax
 * 0000000140032D63: xor     r11d, edx
 * 0000000140032D66: lea     eax, [r11+7F1137Fh]
 * 0000000140032D6D: ror     eax, 9
 * 0000000140032D70: imul    edx, eax, 0AB69h
 * 0000000140032D76: mov     eax, r11d
 * 0000000140032D79: rol     eax, 2
 * 0000000140032D7C: sub     edx, eax
 * 0000000140032D7E: xor     r8d, edx
 * 0000000140032D81: imul    edx, r8d, 605Eh
 * 0000000140032D88: mov     eax, r8d
 * 0000000140032D8B: shr     eax, 0Dh
 * 0000000140032D8E: sub     edx, eax
 * 0000000140032D90: sub     edx, 756C8A2h
 * 0000000140032D96: xor     r11d, edx
 * 0000000140032D99: mov     eax, r11d
 * 0000000140032D9C: xor     eax, 0AB69h
 * 0000000140032DA1: rol     eax, 6
 * 0000000140032DA4: imul    edx, eax, 7F1h
 * 0000000140032DAA: mov     eax, r11d
 * 0000000140032DAD: rol     eax, 2
 * 0000000140032DB0: sub     edx, eax
 * 0000000140032DB2: mov     eax, 7F1137Fh
 * 0000000140032DB7: xor     r8d, edx
 * 0000000140032DBA: mov     edx, r8d
 * 0000000140032DBD: xor     edx, 0AB69605Eh
 * 0000000140032DC3: sub     eax, edx
 * 0000000140032DC5: xor     r11d, eax
 * 0000000140032DC8: mov     eax, r11d
 * 0000000140032DCB: mov     edi, r11d
 * 0000000140032DCE: xor     eax, 137Fh
 * 0000000140032DD3: ror     edi, 6
 * 0000000140032DD6: imul    edx, eax, 0AB69h
 * 0000000140032DDC: xor     edi, edx
 * 0000000140032DDE: xor     r8d, edi
 * 0000000140032DE1: lea     eax, [r8+7F1137Fh]
 * 0000000140032DE8: ror     eax, 0Fh
 * 0000000140032DEB: imul    edx, eax, 605Eh
 * 0000000140032DF1: mov     eax, r8d
 * 0000000140032DF4: rol     eax, 2
 * 0000000140032DF7: add     edx, eax
 * 0000000140032DF9: xor     r11d, edx
 * 0000000140032DFC: lea     eax, [r11+54969FA2h]
 * 0000000140032E03: ror     eax, 0Eh
 * 0000000140032E06: imul    edx, eax, 7F1h
 * 0000000140032E0C: mov     eax, r11d
 * 0000000140032E0F: rol     eax, 8
 * 0000000140032E12: sub     edx, eax
 * 0000000140032E14: xor     r8d, edx
 * 0000000140032E17: mov     eax, r8d
 * 0000000140032E1A: mov     edi, 0AB69605Eh
 * 0000000140032E1F: xor     eax, edi
 * 0000000140032E21: ror     eax, 0Ch
 * 0000000140032E24: imul    edx, eax, 137Fh
 * 0000000140032E2A: mov     eax, r8d
 * 0000000140032E2D: ror     eax, 0Ah
 * 0000000140032E30: xor     edx, eax
 * 0000000140032E32: xor     r11d, edx
 * 0000000140032E35: mov     eax, r11d
 * 0000000140032E38: xor     eax, 7F1h
 * 0000000140032E3D: imul    edx, eax, 0AB69h
 * 0000000140032E43: mov     eax, r11d
 * 0000000140032E46: shr     eax, 0Ah
 * 0000000140032E49: xor     edx, eax
 * 0000000140032E4B: xor     edx, r8d
 * 0000000140032E4E: mov     eax, edx
 * 0000000140032E50: not     eax
 * 0000000140032E52: ror     eax, 5
 * 0000000140032E55: add     eax, 605Eh
 * 0000000140032E5A: imul    eax, 7F1h
 * 0000000140032E60: xor     r11d, eax
 * 0000000140032E63: lea     r8d, [r11-7F1h]
 * 0000000140032E6A: xor     r8d, edx
 * 0000000140032E6D: xor     r8d, edi
 * 0000000140032E70: mov     eax, r8d
 * 0000000140032E73: xor     eax, 7F1h
 * 0000000140032E78: rol     eax, 2
 * 0000000140032E7B: imul    edx, eax, 137Fh
 * 0000000140032E81: mov     eax, r8d
 * 0000000140032E84: shr     eax, 2
 * 0000000140032E87: add     edx, eax
 * 0000000140032E89: xor     r11d, edx
 * 0000000140032E8C: lea     eax, [r11-7F1137Fh]
 * 0000000140032E93: ror     eax, 6
 * 0000000140032E96: imul    edx, eax, 0AB69h
 * 0000000140032E9C: mov     eax, r11d
 * 0000000140032E9F: rol     eax, 7
 * 0000000140032EA2: add     edx, eax
 * 0000000140032EA4: xor     r8d, edx
 * 0000000140032EA7: mov     eax, r8d
 * 0000000140032EAA: mov     edi, r8d
 * 0000000140032EAD: xor     eax, 137Fh
 * 0000000140032EB2: ror     edi, 9
 * 0000000140032EB5: imul    edx, eax, 605Eh
 * 0000000140032EBB: add     edi, edx
 * 0000000140032EBD: xor     r11d, edi
 * 0000000140032EC0: mov     eax, r11d
 * 0000000140032EC3: xor     eax, 0AB69h
 * 0000000140032EC8: rol     eax, 5
 * 0000000140032ECB: imul    edx, eax, 7F1h
 * 0000000140032ED1: mov     eax, r11d
 * 0000000140032ED4: rol     eax, 7
 * 0000000140032ED7: add     edx, eax
 * 0000000140032ED9: xor     r8d, edx
 * 0000000140032EDC: xor     r11d, r8d
 * 0000000140032EDF: xor     r11d, 0AC987321h
 * 0000000140032EE6: mov     eax, r11d
 * 0000000140032EE9: ror     eax, 3
 * 0000000140032EEC: imul    edx, eax, 137Fh
 * 0000000140032EF2: sub     edx, 0D0DD417h
 * 0000000140032EF8: xor     r8d, edx
 * 0000000140032EFB: lea     eax, [r8-7F1137Fh]
 * 0000000140032F02: ror     eax, 1
 * 0000000140032F04: imul    edx, eax, 605Eh
 * 0000000140032F0A: mov     eax, r8d
 * 0000000140032F0D: ror     eax, 6
 * 0000000140032F10: sub     edx, eax
 * 0000000140032F12: xor     r11d, edx
 * 0000000140032F15: lea     eax, [r11-54969FA2h]
 * 0000000140032F1C: rol     eax, 3
 * 0000000140032F1F: imul    edx, eax, 7F1h
 * 0000000140032F25: mov     eax, r11d
 * 0000000140032F28: rol     eax, 0Eh
 * 0000000140032F2B: add     edx, eax
 * 0000000140032F2D: xor     r8d, edx
 * 0000000140032F30: lea     eax, [r8-54969FA2h]
 * 0000000140032F37: rol     eax, 0Fh
 * 0000000140032F3A: imul    edx, eax, 137Fh
 * 0000000140032F40: mov     eax, r8d
 * 0000000140032F43: ror     eax, 0Eh
 * 0000000140032F46: sub     edx, eax
 * 0000000140032F48: xor     r11d, edx
 * 0000000140032F4B: mov     eax, r11d
 * 0000000140032F4E: xor     eax, 605Eh
 * 0000000140032F53: imul    edx, eax, 0AB69h
 * 0000000140032F59: mov     eax, r11d
 * 0000000140032F5C: shr     eax, 3
 * 0000000140032F5F: xor     edx, eax
 * 0000000140032F61: xor     r8d, edx
 * 0000000140032F64: mov     eax, r8d
 * 0000000140032F67: xor     eax, 7F1137Fh
 * 0000000140032F6C: rol     eax, 4
 * 0000000140032F6F: imul    edx, eax, 605Eh
 * 0000000140032F75: mov     eax, r8d
 * 0000000140032F78: xor     r8d, [rbp+2480h+var_2468]
 * 0000000140032F7C: mov     [rbp+2480h+var_2194], r8d
 * 0000000140032F83: rol     eax, 2
 * 0000000140032F86: mov     [rbp+2480h+var_2468], r9d
 * 0000000140032F8A: xor     edx, eax
 * 0000000140032F8C: xor     edx, r15d
 * 0000000140032F8F: mov     r15d, r10d
 * 0000000140032F92: xor     r11d, edx
 * 0000000140032F95: mov     [rbp+2480h+var_20D4], r11d
 * 0000000140032F9C: mov     [r12-4], r11b
 * 0000000140032FA1: mov     al, byte ptr [rbp+2480h+var_2194]
 * 0000000140032FA7: ror     [rbp+2480h+var_20D4], 8
 * 0000000140032FAE: mov     [r12], al
 * 0000000140032FB2: ror     [rbp+2480h+var_2194], 8
 * 0000000140032FB9: mov     al, byte ptr [rbp+2480h+var_20D4]
 * 0000000140032FBF: mov     [r12-5], al
 * 0000000140032FC4: mov     al, byte ptr [rbp+2480h+var_2194]
 * 0000000140032FCA: ror     [rbp+2480h+var_20D4], 8
 * 0000000140032FD1: mov     [r12-1], al
 * 0000000140032FD6: ror     [rbp+2480h+var_2194], 8
 * 0000000140032FDD: mov     al, byte ptr [rbp+2480h+var_20D4]
 * 0000000140032FE3: mov     [r12-6], al
 * 0000000140032FE8: ror     [rbp+2480h+var_20D4], 8
 * 0000000140032FEF: mov     al, byte ptr [rbp+2480h+var_2194]
 * 0000000140032FF5: mov     [r12-2], al
 * 0000000140032FFA: ror     [rbp+2480h+var_2194], 8
 * 0000000140033001: mov     al, byte ptr [rbp+2480h+var_20D4]
 * 0000000140033007: mov     [r12-7], al
 * 000000014003300C: mov     al, byte ptr [rbp+2480h+var_2194]
 * 0000000140033012: mov     [r12-3], al
 * 0000000140033017: add     r12, rbx
 * 000000014003301A: mov     r11d, [rbp+2480h+var_20D4]
 * 0000000140033021: mov     edx, [rbp+2480h+var_2194]
 * 0000000140033027: ror     r11d, 8
 * 000000014003302B: ror     edx, 8
 * 000000014003302E: mov     [rbp+2480h+var_20D4], r11d
 * 0000000140033035: mov     [rbp+2480h+var_2194], edx
 * 000000014003303B: sub     rcx, r13
 * 000000014003303E: jnz     loc_140032CE4
 * 0000000140033044: mov     r15, [rsp+2580h+var_2518]
 * 0000000140033049: xor     eax, eax
 * 000000014003304B: mov     cl, al
 * 000000014003304D: mov     r14d, eax
 * 0000000140033050: mov     r12d, 338h
 * 0000000140033056: xor     cl, [rax+r15]
 * 000000014003305A: add     rax, r13
 * 000000014003305D: cmp     rax, r12
 * 0000000140033060: jb      short loc_140033056
 * 0000000140033062: movzx   eax, cl
 * 0000000140033065: cmp     rax, cs:qword_14009ED08
 * 000000014003306C: jz      short loc_140033075
 * 000000014003306E: mov     edi, 0C004D501h
 * 0000000140033073: jmp     short loc_14003308A
 * 0000000140033075: xor     eax, eax
 * 0000000140033077: mov     [rbp+2480h+lpModuleName], r15
 * 000000014003307E: mov     r15d, eax
 * 0000000140033081: mov     [rbp+2480h+var_2088], r12
 * 0000000140033088: mov     edi, eax
 * 000000014003308A: test    r15, r15
 * 000000014003308D: jz      short loc_140033097
 * 000000014003308F: mov     rcx, r15; void *
 * 0000000140033092: call    ?MemoryFree@@YAXPEAX@Z; MemoryFree(void *)
 * 0000000140033097: test    edi, edi
 * 0000000140033099: js      loc_1400331E9
 * 000000014003309F: mov     rax, [rbp+2480h+var_2088]
 * 00000001400330A6: lea     r15, ?g_arModuleInfo@WARBIRD@@3PAU_MODULE_INFO@1@A; WARBIRD::_MODULE_INFO near * WARBIRD::g_arModuleInfo
 * 00000001400330AD: mov     rdi, [rbp+2480h+lpModuleName]
 * 00000001400330B4: xor     ecx, ecx
 * 00000001400330B6: xor     edx, edx; Val
 * 00000001400330B8: mov     [rax+rdi-1], cl
 * 00000001400330BC: lea     r8d, [rcx+60h]; Size
 * 00000001400330C0: mov     rcx, r15; void *
 * 00000001400330C3: call    memset_0
 * 00000001400330C8: xor     eax, eax
 * 00000001400330CA: cmp     [rdi], al
 * 00000001400330CC: jz      loc_1400331EF
 * 00000001400330D2: or      rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400330D6: mov     rdx, rdi; lpModuleName
 * 00000001400330D9: xor     r14d, r14d
 * 00000001400330DC: inc     rax
 * 00000001400330DF: cmp     [rdi+rax*2], r14w
 * 00000001400330E4: jnz     short loc_1400330DC
 * 00000001400330E6: lea     rdi, [rdi+rax*2]
 * 00000001400330EA: mov     eax, [rbp+2480h+var_24D8]
 * 00000001400330ED: add     rdi, 2
 * 00000001400330F1: lea     rcx, [rax+rax*2]
 * 00000001400330F5: lea     r15, [r15+rcx*8]
 * 00000001400330F9: xor     ecx, ecx; dwFlags
 * 00000001400330FB: mov     r8, r15; phModule
 * 00000001400330FE: call    cs:__imp_GetModuleHandleExW
 * 0000000140033104: test    eax, eax
 * 0000000140033106: jz      loc_1400331E9
 * 000000014003310C: xor     eax, eax
 * 000000014003310E: mov     ecx, 5A4Dh
 * 0000000140033113: mov     rax, [r15]
 * 0000000140033116: cmp     [rax], cx
 * 0000000140033119: jz      short loc_140033123
 * 000000014003311B: mov     r14d, 0C000007Bh
 * 0000000140033121: jmp     short loc_14003316F
 * 0000000140033123: movsxd  rcx, dword ptr [rax+3Ch]
 * 0000000140033127: cmp     ecx, 10000000h
 * 000000014003312D: jnb     short loc_14003311B
 * 000000014003312F: add     rcx, [r15]
 * 0000000140033132: cmp     rcx, [r15]
 * 0000000140033135: jb      short loc_14003311B
 * 0000000140033137: cmp     dword ptr [rcx], 4550h
 * 000000014003313D: jnz     short loc_14003311B
 * 000000014003313F: movzx   eax, word ptr [rcx+18h]
 * 0000000140033143: mov     edx, 10Bh
 * 0000000140033148: sub     ax, dx
 * 000000014003314B: mov     edx, 0FEFFh
 * 0000000140033150: test    dx, ax
 * 0000000140033153: jz      short loc_14003315D
 * 0000000140033155: mov     r14d, 0C000000Dh
 * 000000014003315B: jmp     short loc_14003316F
 * 000000014003315D: mov     rax, [rcx+88h]
 * 0000000140033164: mov     [r15+0Ch], rax
 * 0000000140033168: mov     eax, [rcx+50h]
 * 000000014003316B: mov     [r15+8], eax
 * 000000014003316F: mov     eax, [rdi]
 * 0000000140033171: xor     ecx, ecx
 * 0000000140033173: add     rdi, rsi
 * 0000000140033176: mov     [rbp+2480h+var_2468], eax
 * 0000000140033179: mov     r12d, ecx
 * 000000014003317C: test    eax, eax
 * 000000014003317E: jz      short loc_1400331D2
 * 0000000140033180: mov     rdx, rdi; lpProcName
 * 0000000140033183: or      rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140033187: inc     rax
 * 000000014003318A: cmp     [rdi+rax], cl
 * 000000014003318D: jnz     short loc_140033187
 * 000000014003318F: inc     rax
 * 0000000140033192: add     rdi, rax
 * 0000000140033195: test    r14d, r14d
 * 0000000140033198: js      short loc_1400331BB
 * 000000014003319A: mov     rcx, [r15]; hModule
 * 000000014003319D: call    cs:__imp_GetProcAddress
 * 00000001400331A3: mov     rdx, rax
 * 00000001400331A6: test    rax, rax
 * 00000001400331A9: jz      short loc_1400331EF
 * 00000001400331AB: mov     eax, [rbp+2480h+var_2498]
 * 00000001400331AE: lea     r8, ?g_FuncAddress@WARBIRD@@3PAPEAXA; void * near * WARBIRD::g_FuncAddress
 * 00000001400331B5: mov     [r8+rax*8], rdx
 * 00000001400331B9: jmp     short loc_1400331BE
 * 00000001400331BB: mov     eax, [rbp+2480h+var_2498]
 * 00000001400331BE: add     eax, r13d
 * 00000001400331C1: add     r12d, r13d
 * 00000001400331C4: mov     ecx, 0
 * 00000001400331C9: mov     [rbp+2480h+var_2498], eax
 * 00000001400331CC: cmp     r12d, [rbp+2480h+var_2468]
 * 00000001400331D0: jb      short loc_140033180
 * 00000001400331D2: add     [rbp+2480h+var_24D8], r13d
 * 00000001400331D6: lea     r15, ?g_arModuleInfo@WARBIRD@@3PAU_MODULE_INFO@1@A; WARBIRD::_MODULE_INFO near * WARBIRD::g_arModuleInfo
 * 00000001400331DD: xor     eax, eax
 * 00000001400331DF: cmp     [rdi], al
 * 00000001400331E1: jnz     loc_1400330D2
 * 00000001400331E7: jmp     short loc_1400331F1
 * 00000001400331E9: mov     r14d, 0C000007Ah
 * 00000001400331EF: xor     eax, eax
 * 00000001400331F1: cmp     [rbp+2480h+lpModuleName], rax
 * 00000001400331F8: jz      short loc_140033214
 * 00000001400331FA: call    cs:__imp_GetProcessHeap
 * 0000000140033200: mov     r8, [rbp+2480h+lpModuleName]; lpMem
 * 0000000140033207: xor     edx, edx; dwFlags
 * 0000000140033209: mov     rcx, rax; hHeap
 * 000000014003320C: call    cs:__imp_HeapFree
 * 0000000140033212: xor     eax, eax
 * 0000000140033214: test    r14d, r14d
 * 0000000140033217: jns     short loc_140033268
 * 0000000140033219: lea     r15, ?g_arModuleInfo@WARBIRD@@3PAU_MODULE_INFO@1@A; WARBIRD::_MODULE_INFO near * WARBIRD::g_arModuleInfo
 * 0000000140033220: mov     r14, rsi
 * 0000000140033223: mov     rdi, r15
 * 0000000140033226: mov     rcx, [rdi]; hLibModule
 * 0000000140033229: test    rcx, rcx
 * 000000014003322C: jz      short loc_140033236
 * 000000014003322E: call    cs:__imp_FreeLibrary
 * 0000000140033234: xor     eax, eax
 * 0000000140033236: add     rdi, 18h
 * 000000014003323A: sub     r14, r13
 * 000000014003323D: jnz     short loc_140033226
 * 000000014003323F: xor     edx, edx; Val
 * 0000000140033241: lea     r8d, [r14+60h]; Size
 * 0000000140033245: mov     rcx, r15; void *
 * 0000000140033248: call    memset_0
 * 000000014003324D: mov     r8d, 170h; Size
 * 0000000140033253: lea     rdx, off_1400958C0; Src
 * 000000014003325A: lea     rcx, ?g_FuncAddress@WARBIRD@@3PAPEAXA; void *
 * 0000000140033261: call    memcpy_0
 * 0000000140033266: jmp     short loc_140033277
 * 0000000140033268: mov     eax, cs:g_WarbirdSecureFunctionsRefCount
 * 000000014003326E: add     eax, r13d
 * 0000000140033271: mov     cs:g_WarbirdSecureFunctionsRefCount, eax
 * 0000000140033277: xor     eax, eax
 * 0000000140033279: xor     ecx, ecx
 * 000000014003327B: xchg    eax, cs:g_WarbirdSecureFunctionsLock
 * 0000000140033281: xor     eax, eax
 * 0000000140033283: mov     r14d, 80004005h
 * 0000000140033289: mov     [rbp+2480h+String1], rax
 * 0000000140033290: mov     r15d, eax
 * 0000000140033293: mov     [rbp+2480h+var_2078], rax
 * 000000014003329A: mov     edi, eax
 * 000000014003329C: mov     rax, gs:60h
 * 00000001400332A5: cmp     [rax+2C0h], ecx
 * 00000001400332AB: jz      loc_140033540
 * 00000001400332B1: mov     rax, cs:off_1400BC110
 * 00000001400332B8: call    cs:__guard_dispatch_icall_fptr
 * 00000001400332BE: mov     r12, rax
 * 00000001400332C1: xor     eax, eax
 * 00000001400332C3: test    r12, r12
 * 00000001400332C6: jnz     short loc_1400332ED
 * 00000001400332C8: call    cs:__imp_GetLastError
 * 00000001400332CE: mov     edi, eax
 * 00000001400332D0: test    eax, eax
 * 00000001400332D2: jle     short loc_1400332DF
 * 00000001400332D4: movzx   edi, di
 * 00000001400332D7: or      edi, 80070000h
 * 00000001400332DD: test    edi, edi
 * 00000001400332DF: js      loc_140033547
 * 00000001400332E5: mov     edi, r14d
 * 00000001400332E8: jmp     loc_140033547
 * 00000001400332ED: mov     [rbp+2480h+var_2070], rax
 * 00000001400332F4: mov     r9d, eax
 * 00000001400332F7: mov     r14, rax
 * 00000001400332FA: mov     r8, rax
 * 00000001400332FD: test    r14, r14
 * 0000000140033300: jz      short loc_140033305
 * 0000000140033302: mov     r8, r14
 * 0000000140033305: lea     rax, [rbp+2480h+var_20D0]
 * 000000014003330C: mov     edx, 2
 * 0000000140033311: mov     [rsp+2580h+var_2560], rax
 * 0000000140033316: mov     rcx, r12
 * 0000000140033319: mov     rax, cs:off_1400BC130
 * 0000000140033320: call    cs:__guard_dispatch_icall_fptr
 * 0000000140033326: test    eax, eax
 * 0000000140033328: jnz     short loc_14003338E
 * 000000014003332A: call    cs:__imp_GetLastError
 * 0000000140033330: cmp     eax, 7Ah ; 'z'
 * 0000000140033333: jnz     short loc_140033379
 * 0000000140033335: test    r14, r14
 * 0000000140033338: jnz     short loc_140033372
 * 000000014003333A: mov     ecx, [rbp+2480h+var_20D0]
 * 0000000140033340: call    WlSecureDesktop_midl_user_allocate
 * 0000000140033345: lea     rcx, [rbp+2480h+var_2070]
 * 000000014003334C: mov     r14, rax
 * 000000014003334F: call    ?Reset@?$SP@PEAGV?$SP_MEM@PEAG@@@@QEAAXXZ; SP<ushort *,SP_MEM<ushort *>>::Reset(void)
 * 0000000140033354: xor     eax, eax
 * 0000000140033356: test    r14, r14
 * 0000000140033359: jz      short loc_14003336B
 * 000000014003335B: mov     r9d, [rbp+2480h+var_20D0]
 * 0000000140033362: mov     [rbp+2480h+var_2070], r14
 * 0000000140033369: jmp     short loc_1400332FA
 * 000000014003336B: mov     edi, 8007000Eh
 * 0000000140033370: jmp     short loc_140033397
 * 0000000140033372: mov     edi, 80004005h
 * 0000000140033377: jmp     short loc_14003339E
 * 0000000140033379: test    eax, eax
 * 000000014003337B: jz      short loc_140033372
 * 000000014003337D: jg      short loc_140033383
 * 000000014003337F: mov     edi, eax
 * 0000000140033381: jmp     short loc_14003339E
 * 0000000140033383: movzx   edi, ax
 * 0000000140033386: or      edi, 80070000h
 * 000000014003338C: jmp     short loc_14003339E
 * 000000014003338E: xor     eax, eax
 * 0000000140033390: mov     [rbp+2480h+String1], r14
 * 0000000140033397: mov     [rbp+2480h+var_2070], rax
 * 000000014003339E: lea     rcx, [rbp+2480h+var_2070]
 * 00000001400333A5: call    ?Reset@?$SP@PEAGV?$SP_MEM@PEAG@@@@QEAAXXZ; SP<ushort *,SP_MEM<ushort *>>::Reset(void)
 * 00000001400333AA: test    edi, edi
 * 00000001400333AC: js      loc_140033547
 * 00000001400333B2: call    cs:__imp_GetCurrentThreadId
 * 00000001400333B8: mov     ecx, eax
 * 00000001400333BA: mov     rax, cs:off_1400BC128
 * 00000001400333C1: call    cs:__guard_dispatch_icall_fptr
 * 00000001400333C7: mov     r12, rax
 * 00000001400333CA: xor     eax, eax
 * 00000001400333CC: test    r12, r12
 * 00000001400333CF: jnz     short loc_1400333F8
 * 00000001400333D1: call    cs:__imp_GetLastError
 * 00000001400333D7: mov     edi, eax
 * 00000001400333D9: test    eax, eax
 * 00000001400333DB: jle     short loc_1400333E8
 * 00000001400333DD: movzx   edi, di
 * 00000001400333E0: or      edi, 80070000h
 * 00000001400333E6: test    edi, edi
 * 00000001400333E8: js      loc_140033547
 * 00000001400333EE: mov     edi, 80004005h
 * 00000001400333F3: jmp     loc_140033547
 * 00000001400333F8: mov     [rbp+2480h+var_2068], rax
 * 00000001400333FF: mov     edi, eax
 * 0000000140033401: mov     r9d, eax
 * 0000000140033404: mov     r14, rax
 * 0000000140033407: mov     r8, rax
 * 000000014003340A: test    r14, r14
 * 000000014003340D: jz      short loc_140033412
 * 000000014003340F: mov     r8, r14
 * 0000000140033412: lea     rax, [rbp+2480h+var_20C0]
 * 0000000140033419: mov     edx, 2
 * 000000014003341E: mov     [rsp+2580h+var_2560], rax
 * 0000000140033423: mov     rcx, r12
 * 0000000140033426: mov     rax, cs:off_1400BC130
 * 000000014003342D: call    cs:__guard_dispatch_icall_fptr
 * 0000000140033433: test    eax, eax
 * 0000000140033435: jnz     short loc_1400334A5
 * 0000000140033437: call    cs:__imp_GetLastError
 * 000000014003343D: cmp     eax, 7Ah ; 'z'
 * 0000000140033440: jnz     short loc_14003348A
 * 0000000140033442: test    r14, r14
 * 0000000140033445: jnz     short loc_14003347F
 * 0000000140033447: mov     ecx, [rbp+2480h+var_20C0]
 * 000000014003344D: call    WlSecureDesktop_midl_user_allocate
 * 0000000140033452: lea     rcx, [rbp+2480h+var_2068]
 * 0000000140033459: mov     r14, rax
 * 000000014003345C: call    ?Reset@?$SP@PEAGV?$SP_MEM@PEAG@@@@QEAAXXZ; SP<ushort *,SP_MEM<ushort *>>::Reset(void)
 * 0000000140033461: xor     eax, eax
 * 0000000140033463: test    r14, r14
 * 0000000140033466: jz      short loc_140033478
 * 0000000140033468: mov     r9d, [rbp+2480h+var_20C0]
 * 000000014003346F: mov     [rbp+2480h+var_2068], r14
 * 0000000140033476: jmp     short loc_140033407
 * 0000000140033478: mov     edi, 8007000Eh
 * 000000014003347D: jmp     short loc_1400334AE
 * 000000014003347F: mov     r14d, 80004005h
 * 0000000140033485: mov     edi, r14d
 * 0000000140033488: jmp     short loc_1400334BB
 * 000000014003348A: test    eax, eax
 * 000000014003348C: jz      short loc_14003347F
 * 000000014003348E: mov     r14d, 80004005h
 * 0000000140033494: jg      short loc_14003349A
 * 0000000140033496: mov     edi, eax
 * 0000000140033498: jmp     short loc_1400334BB
 * 000000014003349A: movzx   edi, ax
 * 000000014003349D: or      edi, 80070000h
 * 00000001400334A3: jmp     short loc_1400334BB
 * 00000001400334A5: xor     eax, eax
 * 00000001400334A7: mov     [rbp+2480h+var_2078], r14
 * 00000001400334AE: mov     r14d, 80004005h
 * 00000001400334B4: mov     [rbp+2480h+var_2068], rax
 * 00000001400334BB: lea     rcx, [rbp+2480h+var_2068]
 * 00000001400334C2: call    ?Reset@?$SP@PEAGV?$SP_MEM@PEAG@@@@QEAAXXZ; SP<ushort *,SP_MEM<ushort *>>::Reset(void)
 * 00000001400334C7: test    edi, edi
 * 00000001400334C9: js      short loc_140033547
 * 00000001400334CB: mov     rcx, [rbp+2480h+String1]; String1
 * 00000001400334D2: test    rcx, rcx
 * 00000001400334D5: jz      short loc_140033540
 * 00000001400334D7: lea     rdx, winsta; "WinSta0"
 * 00000001400334DE: call    wcscmp_0
 * 00000001400334E3: test    eax, eax
 * 00000001400334E5: jnz     short loc_140033540
 * 00000001400334E7: mov     rcx, [rbp+2480h+var_2078]; String1
 * 00000001400334EE: test    rcx, rcx
 * 00000001400334F1: jz      short loc_140033540
 * 00000001400334F3: lea     rdx, aDefault_0; "Default"
 * 00000001400334FA: call    wcscmp_0
 * 00000001400334FF: test    eax, eax
 * 0000000140033501: jnz     short loc_140033540
 * 0000000140033503: xor     eax, eax
 * 0000000140033505: mov     [rbp+2480h+Buffer], eax
 * 000000014003350B: call    cs:__imp_GetCurrentProcess
 * 0000000140033511: mov     r9, rsi; dwLength
 * 0000000140033514: lea     r8, [rbp+2480h+Buffer]; lpBuffer
 * 000000014003351B: mov     rcx, rax; hProcess
 * 000000014003351E: mov     edx, 0Bh; MitigationPolicy
 * 0000000140033523: call    cs:__imp_GetProcessMitigationPolicy
 * 0000000140033529: test    eax, eax
 * 000000014003352B: jz      loc_1400332C8
 * 0000000140033531: mov     eax, 0Fh
 * 0000000140033536: test    byte ptr [rbp+2480h+Buffer], al
 * 000000014003353C: cmovz   r15d, r13d
 * 0000000140033540: mov     [rbp+2480h+var_21A0], r15d
 * 0000000140033547: lea     rcx, [rbp+2480h+var_2078]
 * 000000014003354E: call    ?Reset@?$SP@PEAGV?$SP_MEM@PEAG@@@@QEAAXXZ; SP<ushort *,SP_MEM<ushort *>>::Reset(void)
 * 0000000140033553: lea     rcx, [rbp+2480h+String1]
 * 000000014003355A: call    ?Reset@?$SP@PEAGV?$SP_MEM@PEAG@@@@QEAAXXZ; SP<ushort *,SP_MEM<ushort *>>::Reset(void)
 * 000000014003355F: mov     eax, [rbp+2480h+var_21A0]
 * 0000000140033565: xor     ecx, ecx
 * 0000000140033567: test    edi, edi
 * 0000000140033569: cmovs   eax, ecx
 * 000000014003356C: mov     [rbp+2480h+var_21A0], eax
 * 0000000140033572: xor     eax, eax
 * 0000000140033574: mov     rdx, rsi; uBytes
 * 0000000140033577: mov     [rbp+2480h+var_221C], eax
 * 000000014003357D: lea     ecx, [rax+40h]; uFlags
 * 0000000140033580: call    cs:__imp_LocalAlloc
 * 0000000140033586: mov     rdx, rax
 * 0000000140033589: lea     rcx, [rbp+2480h+var_2430]
 * 000000014003358D: call    ?Attach@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXPEAE@Z; SP<uchar,SP_HLOCAL<uchar>>::Attach(uchar *)
 * 0000000140033592: mov     rcx, [rbp+2480h+var_2430]
 * 0000000140033596: mov     [rbp+2480h+var_24A0], rcx
 * 000000014003359A: call    ?IsNull@?$SP@EV?$SP_HLOCAL@E@@@@SA_NPEAE@Z; SP<uchar,SP_HLOCAL<uchar>>::IsNull(uchar *)
 * 000000014003359F: test    al, al
 * 00000001400335A1: jnz     loc_14003D00E
 * 00000001400335A7: xor     eax, eax
 * 00000001400335A9: test    rcx, rcx
 * 00000001400335AC: jz      loc_14003D00E
 * 00000001400335B2: mov     [rsp+2580h+var_2518], rax
 * 00000001400335B7: mov     edi, 0A0h
 * 00000001400335BC: mov     [rsp+2580h+var_2510], rax
 * 00000001400335C1: mov     [rbp+2480h+var_19F4+4], rax
 * 00000001400335C8: mov     [rbp+2480h+var_20B8], eax
 * 00000001400335CE: mov     [rbp+2480h+var_19E8], rax
 * 00000001400335D5: mov     [rbp+2480h+var_19E0], rax
 * 00000001400335DC: mov     [rbp+2480h+var_20B4], eax
 * 00000001400335E2: lea     rax, ?DecryptionCipher@?1??WarbirdUmGetDecryptionCipher@@9@4PAEA; uchar near * `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher
 * 00000001400335E9: mov     [rbp+2480h+Src], rax
 * 00000001400335F0: mov     [rbp+2480h+Size], rdi
 * 00000001400335F7: call    cs:__imp_GetProcessHeap
 * 00000001400335FD: mov     r8d, edi; dwBytes
 * 0000000140033600: mov     edx, ebx; dwFlags
 * 0000000140033602: mov     rcx, rax; hHeap
 * 0000000140033605: call    cs:__imp_HeapAlloc
 * 000000014003360B: mov     [rbp+2480h+var_24F8], rax
 * 000000014003360F: mov     edi, 0C0000095h
 * 0000000140033614: mov     r12, rax
 * 0000000140033617: mov     r14, 0C81ECB17B1B54A58h
 * 0000000140033621: xor     eax, eax
 * 0000000140033623: mov     r15, 7F1137FAB69605Eh
 * 000000014003362D: test    r12, r12
 * 0000000140033630: jnz     short loc_140033641
 * 0000000140033632: mov     r12d, 0C0000017h
 * 0000000140033638: mov     [rbp+2480h+var_2468], r12d
 * 000000014003363C: jmp     loc_1400361F7
 * 0000000140033641: mov     r8, [rbp+2480h+Size]; Size
 * 0000000140033648: mov     rcx, r12; void *
 * 000000014003364B: mov     rdx, [rbp+2480h+Src]; Src
 * 0000000140033652: call    memcpy_0
 * 0000000140033657: mov     [rsp+2580h+var_2518], r12
 * 000000014003365C: mov     r12d, dword ptr [rbp+2480h+Size]
 * 0000000140033663: mov     dword ptr [rbp+2480h+var_2488], r12d
 * 0000000140033667: lea     rax, ?nDecryptionKey@?1??WarbirdUmGetDecryptionKey@@9@4_KA; unsigned __int64 `WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey
 * 000000014003366E: mov     [rbp+2480h+var_2048], rbx
 * 0000000140033675: mov     [rbp+2480h+var_2050], rax
 * 000000014003367C: call    cs:__imp_GetProcessHeap
 * 0000000140033682: mov     r8, rbx; dwBytes
 * 0000000140033685: mov     edx, ebx; dwFlags
 * 0000000140033687: mov     rcx, rax; hHeap
 * 000000014003368A: call    cs:__imp_HeapAlloc
 * 0000000140033690: mov     [rbp+2480h+var_24C0], rax
 * 0000000140033694: test    rax, rax
 * 0000000140033697: jnz     short loc_1400336A8
 * 0000000140033699: mov     r12d, 0C0000017h
 * 000000014003369F: mov     [rbp+2480h+var_2468], r12d
 * 00000001400336A3: jmp     loc_1400361F5
 * 00000001400336A8: mov     r8, [rbp+2480h+var_2048]; Size
 * 00000001400336AF: mov     rcx, rax; void *
 * 00000001400336B2: mov     rdx, [rbp+2480h+var_2050]; Src
 * 00000001400336B9: call    memcpy_0
 * 00000001400336BE: mov     rax, [rbp+2480h+var_24C0]
 * 00000001400336C2: mov     ecx, dword ptr [rbp+2480h+var_2048]
 * 00000001400336C8: mov     [rsp+2580h+var_2510], rax
 * 00000001400336CD: mov     dword ptr [rbp+2480h+var_24E8], ecx
 * 00000001400336D0: rdtsc
 * 00000001400336D2: shl     rdx, 20h
 * 00000001400336D6: or      rax, rdx
 * 00000001400336D9: mov     [rbp+2480h+var_2040], rax
 * 00000001400336E0: mov     [rbp+2480h+var_20B0], ebx
 * 00000001400336E6: lea     eax, [r12+4]
 * 00000001400336EB: cmp     eax, esi
 * 00000001400336ED: jb      loc_1400361EF
 * 00000001400336F3: mov     [rbp+2480h+var_20B0], eax
 * 00000001400336F9: add     eax, ebx
 * 00000001400336FB: or      r8d, 0FFFFFFFFh
 * 00000001400336FF: cmp     eax, ebx
 * 0000000140033701: mov     edx, r8d
 * 0000000140033704: mov     r11d, 10000000h
 * 000000014003370A: cmovnb  edx, eax
 * 000000014003370D: sbb     r12d, r12d
 * 0000000140033710: and     r12d, edi
 * 0000000140033713: add     r12d, r11d
 * 0000000140033716: mov     [rbp+2480h+var_2468], r12d
 * 000000014003371A: cmp     eax, ebx
 * 000000014003371C: jb      loc_1400361B9
 * 0000000140033722: lea     eax, [rcx+4]
 * 0000000140033725: cmp     eax, esi
 * 0000000140033727: jb      loc_1400361EF
 * 000000014003372D: mov     [rbp+2480h+var_20B0], eax
 * 0000000140033733: add     eax, edx
 * 0000000140033735: mov     ecx, r8d
 * 0000000140033738: cmp     eax, edx
 * 000000014003373A: cmovnb  ecx, eax
 * 000000014003373D: sbb     r12d, r12d
 * 0000000140033740: and     r12d, edi
 * 0000000140033743: add     r12d, r11d
 * 0000000140033746: mov     [rbp+2480h+var_2468], r12d
 * 000000014003374A: cmp     eax, edx
 * 000000014003374C: jb      loc_1400361B9
 * 0000000140033752: mov     [rbp+2480h+var_20B0], 0Ch
 * 000000014003375C: lea     eax, [rcx+0Ch]
 * 000000014003375F: mov     r10d, r8d
 * 0000000140033762: cmp     eax, ecx
 * 0000000140033764: cmovnb  r10d, eax
 * 0000000140033768: sbb     r12d, r12d
 * 000000014003376B: and     r12d, edi
 * 000000014003376E: add     r12d, r11d
 * 0000000140033771: mov     [rbp+2480h+var_2468], r12d
 * 0000000140033775: cmp     eax, ecx
 * 0000000140033777: jb      loc_1400361B9
 * 000000014003377D: lea     r8, [rbp+2480h+pcchLength]; pcchLength
 * 0000000140033784: mov     edx, 7FFFFFFFh; cchMax
 * 0000000140033789: lea     rcx, Src; "ContentDeliveryManager-License-ContentD"...
 * 0000000140033790: call    StringLengthWorkerW
 * 0000000140033795: test    eax, eax
 * 0000000140033797: jns     short loc_1400337AD
 * 0000000140033799: xor     eax, eax
 * 000000014003379B: mov     [rbp+2480h+pcchLength], rax
 * 00000001400337A2: mov     r12d, 0C000003Eh
 * 00000001400337A8: jmp     loc_140033638
 * 00000001400337AD: mov     rax, [rbp+2480h+pcchLength]
 * 00000001400337B4: add     rax, r13
 * 00000001400337B7: mov     [rbp+2480h+pcchLength], rax
 * 00000001400337BE: lea     ecx, ds:4[rax*2]
 * 00000001400337C5: cmp     ecx, esi
 * 00000001400337C7: jb      short loc_1400337D9
 * 00000001400337C9: xor     eax, eax
 * 00000001400337CB: mov     [rbp+2480h+var_20B0], ecx
 * 00000001400337D1: mov     r12d, eax
 * 00000001400337D4: mov     [rbp+2480h+var_2468], eax
 * 00000001400337D7: jmp     short loc_1400337E5
 * 00000001400337D9: mov     ecx, [rbp+2480h+var_20B0]
 * 00000001400337DF: mov     r12d, edi
 * 00000001400337E2: mov     [rbp+2480h+var_2468], edi
 * 00000001400337E5: test    r12d, r12d
 * 00000001400337E8: js      loc_1400361F5
 * 00000001400337EE: lea     eax, [rcx+r10]
 * 00000001400337F2: or      r8d, 0FFFFFFFFh
 * 00000001400337F6: cmp     eax, r10d
 * 00000001400337F9: mov     edx, r8d
 * 00000001400337FC: cmovnb  edx, eax
 * 00000001400337FF: sbb     r12d, r12d
 * 0000000140033802: and     r12d, edi
 * 0000000140033805: add     r12d, r11d
 * 0000000140033808: mov     [rbp+2480h+var_2468], r12d
 * 000000014003380C: cmp     eax, r10d
 * 000000014003380F: jb      loc_1400361B9
 * 0000000140033815: mov     [rbp+2480h+var_20B0], ebx
 * 000000014003381B: lea     eax, [rdx+8]
 * 000000014003381E: mov     ecx, r8d
 * 0000000140033821: cmp     eax, edx
 * 0000000140033823: cmovnb  ecx, eax
 * 0000000140033826: sbb     r12d, r12d
 * 0000000140033829: and     r12d, edi
 * 000000014003382C: add     r12d, r11d
 * 000000014003382F: mov     [rbp+2480h+var_2468], r12d
 * 0000000140033833: cmp     eax, edx
 * 0000000140033835: jb      loc_1400361B9
 * 000000014003383B: lea     eax, [rcx+8]
 * 000000014003383E: mov     edx, r8d
 * 0000000140033841: cmp     eax, ecx
 * 0000000140033843: cmovnb  edx, eax
 * 0000000140033846: sbb     r12d, r12d
 * 0000000140033849: and     r12d, edi
 * 000000014003384C: add     r12d, r11d
 * 000000014003384F: mov     [rbp+2480h+var_2468], r12d
 * 0000000140033853: cmp     eax, ecx
 * 0000000140033855: jb      loc_1400361B9
 * 000000014003385B: mov     dword ptr [rbp+2480h+var_19F4], edx
 * 0000000140033861: mov     edi, edx
 * 0000000140033863: call    cs:__imp_GetProcessHeap
 * 0000000140033869: mov     r8d, edi; dwBytes
 * 000000014003386C: mov     edx, ebx; dwFlags
 * 000000014003386E: mov     rcx, rax; hHeap
 * 0000000140033871: call    cs:__imp_HeapAlloc
 * 0000000140033877: mov     rdx, rax
 * 000000014003387A: xor     eax, eax
 * 000000014003387C: test    rdx, rdx
 * 000000014003387F: jz      loc_140033632
 * 0000000140033885: mov     [rbp+2480h+var_19F4+4], rdx
 * 000000014003388C: mov     [rbp+2480h+var_19F8], eax
 * 0000000140033892: mov     [rbp+2480h+var_20A8], eax
 * 0000000140033898: lea     rdi, [rdx+4]
 * 000000014003389C: cmp     rdi, rdx
 * 000000014003389F: jb      loc_1400361E4
 * 00000001400338A5: mov     ecx, dword ptr [rbp+2480h+var_19F4]
 * 00000001400338AB: lea     rax, [rdx+8]
 * 00000001400338AF: add     rcx, rdx
 * 00000001400338B2: cmp     rax, rcx
 * 00000001400338B5: jbe     short loc_1400338C2
 * 00000001400338B7: mov     r12d, 0C0000023h
 * 00000001400338BD: jmp     loc_14003369F
 * 00000001400338C2: mov     [rdx], esi
 * 00000001400338C4: mov     eax, [rbp+2480h+var_20A8]
 * 00000001400338CA: mov     [rdi], eax
 * 00000001400338CC: mov     edi, [rbp+2480h+var_19F8]
 * 00000001400338D2: inc     edi
 * 00000001400338D4: mov     [rbp+2480h+var_19F8], edi
 * 00000001400338DA: mov     r9d, dword ptr [rbp+2480h+var_2488]
 * 00000001400338DE: xor     eax, eax
 * 00000001400338E0: test    r9d, r9d
 * 00000001400338E3: jz      loc_1400339F5
 * 00000001400338E9: cmp     [rbp+2480h+var_19F4+4], rax
 * 00000001400338F0: jnz     short loc_14003395E
 * 00000001400338F2: lea     r8, [rbp+2480h+var_20A0]
 * 00000001400338F9: mov     edx, r9d
 * 00000001400338FC: mov     ecx, esi
 * 00000001400338FE: call    RtlUIntAdd
 * 0000000140033903: mov     edx, [rbp+2480h+var_209C]
 * 0000000140033909: mov     r12d, eax
 * 000000014003390C: mov     [rbp+2480h+var_2468], eax
 * 000000014003390F: xor     eax, eax
 * 0000000140033911: test    r12d, r12d
 * 0000000140033914: cmovns  edx, [rbp+2480h+var_20A0]
 * 000000014003391B: mov     [rbp+2480h+var_209C], edx
 * 0000000140033921: js      loc_1400361F5
 * 0000000140033927: mov     ecx, dword ptr [rbp+2480h+var_19F4]
 * 000000014003392D: lea     r8, [rbp+2480h+var_19F4]
 * 0000000140033934: call    RtlUIntAdd
 * 0000000140033939: mov     edi, [rbp+2480h+var_19F8]
 * 000000014003393F: mov     r12d, eax
 * 0000000140033942: mov     [rbp+2480h+var_2468], eax
 * 0000000140033945: xor     eax, eax
 * 0000000140033947: test    r12d, r12d
 * 000000014003394A: js      loc_1400361F5
 * 0000000140033950: add     edi, r13d
 * 0000000140033953: mov     [rbp+2480h+var_19F8], edi
 * 0000000140033959: jmp     loc_140033A08
 * 000000014003395E: mov     rdx, [rbp+2480h+var_19F4+4]
 * 0000000140033965: mov     ecx, eax
 * 0000000140033967: test    edi, edi
 * 0000000140033969: jz      short loc_140033994
 * 000000014003396B: mov     eax, [rdx]
 * 000000014003396D: add     eax, esi
 * 000000014003396F: cmp     eax, esi
 * 0000000140033971: jb      short loc_1400339E9
 * 0000000140033973: mov     [rbp+2480h+var_209C], eax
 * 0000000140033979: mov     r8d, eax
 * 000000014003397C: add     r8, rdx
 * 000000014003397F: cmp     r8, rdx
 * 0000000140033982: jb      loc_1400361D9
 * 0000000140033988: add     ecx, r13d
 * 000000014003398B: mov     rdx, r8
 * 000000014003398E: cmp     ecx, edi
 * 0000000140033990: jb      short loc_14003396B
 * 0000000140033992: xor     eax, eax
 * 0000000140033994: lea     rdi, [rdx+4]
 * 0000000140033998: cmp     rdi, rdx
 * 000000014003399B: jb      loc_1400361D9
 * 00000001400339A1: mov     ecx, dword ptr [rbp+2480h+var_19F4]
 * 00000001400339A7: mov     r12d, eax
 * 00000001400339AA: add     rcx, [rbp+2480h+var_19F4+4]
 * 00000001400339B1: mov     r8, r9; Size
 * 00000001400339B4: mov     [rbp+2480h+var_2468], eax
 * 00000001400339B7: lea     rax, [r9+4]
 * 00000001400339BB: add     rax, rdx
 * 00000001400339BE: cmp     rax, rcx
 * 00000001400339C1: ja      loc_1400338B7
 * 00000001400339C7: mov     [rdx], r9d
 * 00000001400339CA: mov     rcx, rdi; void *
 * 00000001400339CD: mov     rdx, [rbp+2480h+var_24F8]; Src
 * 00000001400339D1: call    memcpy_0
 * 00000001400339D6: mov     edi, [rbp+2480h+var_19F8]
 * 00000001400339DC: add     edi, r13d
 * 00000001400339DF: mov     [rbp+2480h+var_19F8], edi
 * 00000001400339E5: xor     eax, eax
 * 00000001400339E7: jmp     short loc_1400339FF
 * 00000001400339E9: mov     r12d, 0C0000095h
 * 00000001400339EF: mov     [rbp+2480h+var_2468], r12d
 * 00000001400339F3: jmp     short loc_1400339E5
 * 00000001400339F5: mov     r12d, 0C000000Dh
 * 00000001400339FB: mov     [rbp+2480h+var_2468], r12d
 * 00000001400339FF: test    r12d, r12d
 * 0000000140033A02: js      loc_1400361F5
 * 0000000140033A08: mov     r9d, dword ptr [rbp+2480h+var_24E8]
 * 0000000140033A0C: test    r9d, r9d
 * 0000000140033A0F: jz      loc_140033B15
 * 0000000140033A15: cmp     [rbp+2480h+var_19F4+4], rax
 * 0000000140033A1C: jnz     short loc_140033A84
 * 0000000140033A1E: lea     r8, [rbp+2480h+var_2098]
 * 0000000140033A25: mov     edx, r9d
 * 0000000140033A28: mov     ecx, esi
 * 0000000140033A2A: call    RtlUIntAdd
 * 0000000140033A2F: mov     edx, [rbp+2480h+var_2094]
 * 0000000140033A35: test    eax, eax
 * 0000000140033A37: mov     r12d, eax
 * 0000000140033A3A: mov     [rbp+2480h+var_2468], eax
 * 0000000140033A3D: cmovns  edx, [rbp+2480h+var_2098]
 * 0000000140033A44: mov     [rbp+2480h+var_2094], edx
 * 0000000140033A4A: js      loc_1400361F5
 * 0000000140033A50: mov     ecx, dword ptr [rbp+2480h+var_19F4]
 * 0000000140033A56: lea     r8, [rbp+2480h+var_19F4]
 * 0000000140033A5D: call    RtlUIntAdd
 * 0000000140033A62: mov     edi, [rbp+2480h+var_19F8]
 * 0000000140033A68: mov     r12d, eax
 * 0000000140033A6B: mov     [rbp+2480h+var_2468], eax
 * 0000000140033A6E: test    eax, eax
 * 0000000140033A70: js      loc_1400361F5
 * 0000000140033A76: add     edi, r13d
 * 0000000140033A79: mov     [rbp+2480h+var_19F8], edi
 * 0000000140033A7F: jmp     loc_140033B28
 * 0000000140033A84: mov     rdx, [rbp+2480h+var_19F4+4]
 * 0000000140033A8B: mov     ecx, eax
 * 0000000140033A8D: test    edi, edi
 * 0000000140033A8F: jz      short loc_140033ABA
 * 0000000140033A91: mov     eax, [rdx]
 * 0000000140033A93: add     eax, esi
 * 0000000140033A95: cmp     eax, esi
 * 0000000140033A97: jb      short loc_140033B0D
 * 0000000140033A99: mov     [rbp+2480h+var_2094], eax
 * 0000000140033A9F: mov     r8d, eax
 * 0000000140033AA2: add     r8, rdx
 * 0000000140033AA5: cmp     r8, rdx
 * 0000000140033AA8: jb      loc_1400361D9
 * 0000000140033AAE: add     ecx, r13d
 * 0000000140033AB1: mov     rdx, r8
 * 0000000140033AB4: cmp     ecx, edi
 * 0000000140033AB6: jb      short loc_140033A91
 * 0000000140033AB8: xor     eax, eax
 * 0000000140033ABA: lea     rdi, [rdx+4]
 * 0000000140033ABE: cmp     rdi, rdx
 * 0000000140033AC1: jb      loc_1400361D9
 * 0000000140033AC7: mov     ecx, dword ptr [rbp+2480h+var_19F4]
 * 0000000140033ACD: mov     r12d, eax
 * 0000000140033AD0: add     rcx, [rbp+2480h+var_19F4+4]
 * 0000000140033AD7: mov     r8, r9; Size
 * 0000000140033ADA: mov     [rbp+2480h+var_2468], eax
 * 0000000140033ADD: lea     rax, [r9+4]
 * 0000000140033AE1: add     rax, rdx
 * 0000000140033AE4: cmp     rax, rcx
 * 0000000140033AE7: ja      loc_1400338B7
 * 0000000140033AED: mov     [rdx], r9d
 * 0000000140033AF0: mov     rcx, rdi; void *
 * 0000000140033AF3: mov     rdx, [rbp+2480h+var_24C0]; Src
 * 0000000140033AF7: call    memcpy_0
 * 0000000140033AFC: mov     edi, [rbp+2480h+var_19F8]
 * 0000000140033B02: add     edi, r13d
 * 0000000140033B05: mov     [rbp+2480h+var_19F8], edi
 * 0000000140033B0B: jmp     short loc_140033B1F
 * 0000000140033B0D: mov     r12d, 0C0000095h
 * 0000000140033B13: jmp     short loc_140033B1B
 * 0000000140033B15: mov     r12d, 0C000000Dh
 * 0000000140033B1B: mov     [rbp+2480h+var_2468], r12d
 * 0000000140033B1F: test    r12d, r12d
 * 0000000140033B22: js      loc_1400361F5
 * 0000000140033B28: mov     rax, [rbp+2480h+var_2040]
 * 0000000140033B2F: mov     [rbp+2480h+var_2030], rax
 * 0000000140033B36: xor     eax, eax
 * 0000000140033B38: cmp     [rbp+2480h+var_19F4+4], rax
 * 0000000140033B3F: jnz     short loc_140033B92
 * 0000000140033B41: lea     r8, [rbp+2480h+var_2414]
 * 0000000140033B45: mov     edx, ebx
 * 0000000140033B47: mov     ecx, esi
 * 0000000140033B49: call    RtlUIntAdd
 * 0000000140033B4E: mov     edx, [rbp+2480h+var_2410]
 * 0000000140033B51: test    eax, eax
 * 0000000140033B53: mov     r12d, eax
 * 0000000140033B56: mov     [rbp+2480h+var_2468], eax
 * 0000000140033B59: cmovns  edx, [rbp+2480h+var_2414]
 * 0000000140033B5D: mov     [rbp+2480h+var_2410], edx
 * 0000000140033B60: js      loc_1400361F5
 * 0000000140033B66: mov     ecx, dword ptr [rbp+2480h+var_19F4]
 * 0000000140033B6C: lea     r8, [rbp+2480h+var_19F4]
 * 0000000140033B73: call    RtlUIntAdd
 * 0000000140033B78: mov     [rbp+2480h+var_2468], eax
 * 0000000140033B7B: mov     r12d, eax
 * 0000000140033B7E: test    eax, eax
 * 0000000140033B80: js      loc_1400361F5
 * 0000000140033B86: add     [rbp+2480h+var_19F8], r13d
 * 0000000140033B8D: jmp     loc_140033C14
 * 0000000140033B92: mov     rdx, [rbp+2480h+var_19F4+4]
 * 0000000140033B99: mov     ecx, eax
 * 0000000140033B9B: test    edi, edi
 * 0000000140033B9D: jz      short loc_140033BC9
 * 0000000140033B9F: mov     eax, [rdx]
 * 0000000140033BA1: add     eax, esi
 * 0000000140033BA3: cmp     eax, esi
 * 0000000140033BA5: jb      loc_140033C3E
 * 0000000140033BAB: mov     [rbp+2480h+var_2410], eax
 * 0000000140033BAE: mov     r8d, eax
 * 0000000140033BB1: add     r8, rdx
 * 0000000140033BB4: cmp     r8, rdx
 * 0000000140033BB7: jb      loc_1400361D9
 * 0000000140033BBD: add     ecx, r13d
 * 0000000140033BC0: mov     rdx, r8
 * 0000000140033BC3: cmp     ecx, edi
 * 0000000140033BC5: jb      short loc_140033B9F
 * 0000000140033BC7: xor     eax, eax
 * 0000000140033BC9: lea     rdi, [rdx+4]
 * 0000000140033BCD: cmp     rdi, rdx
 * 0000000140033BD0: jb      loc_1400361D9
 * 0000000140033BD6: mov     ecx, dword ptr [rbp+2480h+var_19F4]
 * 0000000140033BDC: mov     r12d, eax
 * 0000000140033BDF: add     rcx, [rbp+2480h+var_19F4+4]
 * 0000000140033BE6: mov     [rbp+2480h+var_2468], eax
 * 0000000140033BE9: lea     rax, [rdx+0Ch]
 * 0000000140033BED: cmp     rax, rcx
 * 0000000140033BF0: ja      loc_1400338B7
 * 0000000140033BF6: mov     [rdx], ebx
 * 0000000140033BF8: movsd   xmm0, [rbp+2480h+var_2030]
 * 0000000140033C00: movsd   qword ptr [rdi], xmm0
 * 0000000140033C04: add     [rbp+2480h+var_19F8], r13d
 * 0000000140033C0B: test    r12d, r12d
 * 0000000140033C0E: js      loc_1400361F5
 * 0000000140033C14: lea     r8, [rbp+2480h+var_2028]; pcchLength
 * 0000000140033C1B: mov     edx, 7FFFFFFFh; cchMax
 * 0000000140033C20: lea     rcx, Src; "ContentDeliveryManager-License-ContentD"...
 * 0000000140033C27: call    StringLengthWorkerW
 * 0000000140033C2C: test    eax, eax
 * 0000000140033C2E: jns     short loc_140033C4A
 * 0000000140033C30: xor     eax, eax
 * 0000000140033C32: mov     [rbp+2480h+var_2028], rax
 * 0000000140033C39: jmp     loc_1400337A2
 * 0000000140033C3E: mov     r12d, 0C0000095h
 * 0000000140033C44: mov     [rbp+2480h+var_2468], r12d
 * 0000000140033C48: jmp     short loc_140033C0B
 * 0000000140033C4A: mov     rax, [rbp+2480h+var_2028]
 * 0000000140033C51: lea     rcx, [rax+1]
 * 0000000140033C55: cmp     rcx, rax
 * 0000000140033C58: jb      loc_1400361D1
 * 0000000140033C5E: lea     edi, [rcx+rcx]
 * 0000000140033C61: mov     [rbp+2480h+var_2028], rcx
 * 0000000140033C68: xor     eax, eax
 * 0000000140033C6A: test    edi, edi
 * 0000000140033C6C: jz      loc_140033D6B
 * 0000000140033C72: cmp     [rbp+2480h+var_19F4+4], rax
 * 0000000140033C79: jnz     short loc_140033CDA
 * 0000000140033C7B: lea     r8, [rbp+2480h+var_240C]
 * 0000000140033C7F: mov     edx, edi
 * 0000000140033C81: mov     ecx, esi
 * 0000000140033C83: call    RtlUIntAdd
 * 0000000140033C88: mov     edx, [rbp+2480h+var_2408]
 * 0000000140033C8B: test    eax, eax
 * 0000000140033C8D: mov     r12d, eax
 * 0000000140033C90: mov     [rbp+2480h+var_2468], eax
 * 0000000140033C93: cmovns  edx, [rbp+2480h+var_240C]
 * 0000000140033C97: mov     [rbp+2480h+var_2408], edx
 * 0000000140033C9A: js      loc_140033D75
 * 0000000140033CA0: mov     ecx, dword ptr [rbp+2480h+var_19F4]
 * 0000000140033CA6: lea     r8, [rbp+2480h+var_19F4]
 * 0000000140033CAD: call    RtlUIntAdd
 * 0000000140033CB2: mov     r12d, eax
 * 0000000140033CB5: mov     [rbp+2480h+var_2468], eax
 * 0000000140033CB8: xor     eax, eax
 * 0000000140033CBA: mov     edi, 0C0000095h
 * 0000000140033CBF: test    r12d, r12d
 * 0000000140033CC2: js      loc_1400361F5
 * 0000000140033CC8: add     [rbp+2480h+var_19F8], r13d
 * 0000000140033CCF: mov     r12d, eax
 * 0000000140033CD2: mov     [rbp+2480h+var_2468], eax
 * 0000000140033CD5: jmp     loc_140033D7A
 * 0000000140033CDA: mov     ecx, eax
 * 0000000140033CDC: mov     rdx, [rbp+2480h+var_19F4+4]
 * 0000000140033CE3: cmp     [rbp+2480h+var_19F8], eax
 * 0000000140033CE9: jbe     short loc_140033D11
 * 0000000140033CEB: mov     eax, [rdx]
 * 0000000140033CED: add     eax, esi
 * 0000000140033CEF: cmp     eax, esi
 * 0000000140033CF1: jb      short loc_140033D5E
 * 0000000140033CF3: mov     [rbp+2480h+var_2408], eax
 * 0000000140033CF6: mov     r8d, eax
 * 0000000140033CF9: add     r8, rdx
 * 0000000140033CFC: cmp     r8, rdx
 * 0000000140033CFF: jb      short loc_140033D5E
 * 0000000140033D01: add     ecx, r13d
 * 0000000140033D04: mov     rdx, r8
 * 0000000140033D07: cmp     ecx, [rbp+2480h+var_19F8]
 * 0000000140033D0D: jb      short loc_140033CEB
 * 0000000140033D0F: xor     eax, eax
 * 0000000140033D11: lea     r9, [rdx+4]
 * 0000000140033D15: cmp     r9, rdx
 * 0000000140033D18: jb      short loc_140033D5E
 * 0000000140033D1A: mov     ecx, dword ptr [rbp+2480h+var_19F4]
 * 0000000140033D20: mov     r12d, eax
 * 0000000140033D23: add     rcx, [rbp+2480h+var_19F4+4]
 * 0000000140033D2A: mov     [rbp+2480h+var_2468], eax
 * 0000000140033D2D: lea     rax, [rdi+4]
 * 0000000140033D31: add     rax, rdx
 * 0000000140033D34: mov     r8d, edi; Size
 * 0000000140033D37: cmp     rax, rcx
 * 0000000140033D3A: jbe     short loc_140033D44
 * 0000000140033D3C: mov     r12d, 0C0000023h
 * 0000000140033D42: jmp     short loc_140033D71
 * 0000000140033D44: mov     [rdx], edi
 * 0000000140033D46: mov     rcx, r9; void *
 * 0000000140033D49: lea     rdx, Src; "ContentDeliveryManager-License-ContentD"...
 * 0000000140033D50: call    memcpy_0
 * 0000000140033D55: add     [rbp+2480h+var_19F8], r13d
 * 0000000140033D5C: jmp     short loc_140033D75
 * 0000000140033D5E: mov     edi, 0C0000095h
 * 0000000140033D63: mov     r12d, edi
 * 0000000140033D66: mov     [rbp+2480h+var_2468], edi
 * 0000000140033D69: jmp     short loc_140033D7A
 * 0000000140033D6B: mov     r12d, 0C000000Dh
 * 0000000140033D71: mov     [rbp+2480h+var_2468], r12d
 * 0000000140033D75: mov     edi, 0C0000095h
 * 0000000140033D7A: test    r12d, r12d
 * 0000000140033D7D: js      loc_1400361F5
 * 0000000140033D83: mov     eax, [rbp+2480h+var_21A0]
 * 0000000140033D89: mov     [rbp+2480h+var_2400], eax
 * 0000000140033D8F: xor     eax, eax
 * 0000000140033D91: cmp     [rbp+2480h+var_19F4+4], rax
 * 0000000140033D98: jnz     short loc_140033DFD
 * 0000000140033D9A: lea     r8, [rbp+2480h+var_23F8]
 * 0000000140033DA1: mov     edx, esi
 * 0000000140033DA3: mov     ecx, esi
 * 0000000140033DA5: call    RtlUIntAdd
 * 0000000140033DAA: mov     edx, [rbp+2480h+var_23F4]
 * 0000000140033DB0: mov     r12d, eax
 * 0000000140033DB3: mov     [rbp+2480h+var_2468], eax
 * 0000000140033DB6: xor     eax, eax
 * 0000000140033DB8: test    r12d, r12d
 * 0000000140033DBB: cmovns  edx, [rbp+2480h+var_23F8]
 * 0000000140033DC2: mov     [rbp+2480h+var_23F4], edx
 * 0000000140033DC8: js      loc_1400361F5
 * 0000000140033DCE: mov     ecx, dword ptr [rbp+2480h+var_19F4]
 * 0000000140033DD4: lea     r8, [rbp+2480h+var_19F4]
 * 0000000140033DDB: call    RtlUIntAdd
 * 0000000140033DE0: mov     r12d, eax
 * 0000000140033DE3: mov     [rbp+2480h+var_2468], eax
 * 0000000140033DE6: xor     eax, eax
 * 0000000140033DE8: test    r12d, r12d
 * 0000000140033DEB: js      loc_1400361F5
 * 0000000140033DF1: add     [rbp+2480h+var_19F8], r13d
 * 0000000140033DF8: jmp     loc_140033E89
 * 0000000140033DFD: mov     ecx, eax
 * 0000000140033DFF: mov     rdx, [rbp+2480h+var_19F4+4]
 * 0000000140033E06: cmp     [rbp+2480h+var_19F8], eax
 * 0000000140033E0C: jbe     short loc_140033E3F
 * 0000000140033E0E: mov     eax, [rdx]
 * 0000000140033E10: add     eax, esi
 * 0000000140033E12: cmp     eax, esi
 * 0000000140033E14: jb      loc_140033EF5
 * 0000000140033E1A: mov     [rbp+2480h+var_23F4], eax
 * 0000000140033E20: mov     r8d, eax
 * 0000000140033E23: add     r8, rdx
 * 0000000140033E26: cmp     r8, rdx
 * 0000000140033E29: jb      loc_1400361EF
 * 0000000140033E2F: add     ecx, r13d
 * 0000000140033E32: mov     rdx, r8
 * 0000000140033E35: cmp     ecx, [rbp+2480h+var_19F8]
 * 0000000140033E3B: jb      short loc_140033E0E
 * 0000000140033E3D: xor     eax, eax
 * 0000000140033E3F: lea     r8, [rdx+4]
 * 0000000140033E43: cmp     r8, rdx
 * 0000000140033E46: jb      loc_1400361EF
 * 0000000140033E4C: mov     ecx, dword ptr [rbp+2480h+var_19F4]
 * 0000000140033E52: mov     r12d, eax
 * 0000000140033E55: add     rcx, [rbp+2480h+var_19F4+4]
 * 0000000140033E5C: mov     [rbp+2480h+var_2468], eax
 * 0000000140033E5F: lea     rax, [rdx+8]
 * 0000000140033E63: cmp     rax, rcx
 * 0000000140033E66: ja      loc_1400338B7
 * 0000000140033E6C: mov     [rdx], esi
 * 0000000140033E6E: mov     eax, [rbp+2480h+var_2400]
 * 0000000140033E74: mov     [r8], eax
 * 0000000140033E77: add     [rbp+2480h+var_19F8], r13d
 * 0000000140033E7E: xor     eax, eax
 * 0000000140033E80: test    r12d, r12d
 * 0000000140033E83: js      loc_1400361F5
 * 0000000140033E89: mov     [rbp+2480h+var_23F0], esi
 * 0000000140033E8F: cmp     [rbp+2480h+var_19F4+4], rax
 * 0000000140033E96: jnz     short loc_140033EFD
 * 0000000140033E98: lea     r8, [rbp+2480h+var_23E8]
 * 0000000140033E9F: mov     edx, esi
 * 0000000140033EA1: mov     ecx, esi
 * 0000000140033EA3: call    RtlUIntAdd
 * 0000000140033EA8: mov     edx, [rbp+2480h+var_23E4]
 * 0000000140033EAE: test    eax, eax
 * 0000000140033EB0: mov     r12d, eax
 * 0000000140033EB3: mov     [rbp+2480h+var_2468], eax
 * 0000000140033EB6: cmovns  edx, [rbp+2480h+var_23E8]
 * 0000000140033EBD: mov     [rbp+2480h+var_23E4], edx
 * 0000000140033EC3: js      loc_1400361F5
 * 0000000140033EC9: mov     ecx, dword ptr [rbp+2480h+var_19F4]
 * 0000000140033ECF: lea     r8, [rbp+2480h+var_19F4]
 * 0000000140033ED6: call    RtlUIntAdd
 * 0000000140033EDB: mov     [rbp+2480h+var_2468], eax
 * 0000000140033EDE: mov     r12d, eax
 * 0000000140033EE1: test    eax, eax
 * 0000000140033EE3: js      loc_1400361F5
 * 0000000140033EE9: add     [rbp+2480h+var_19F8], r13d
 * 0000000140033EF0: jmp     loc_140033F87
 * 0000000140033EF5: mov     r12d, edi
 * 0000000140033EF8: mov     [rbp+2480h+var_2468], edi
 * 0000000140033EFB: jmp     short loc_140033E7E
 * 0000000140033EFD: mov     ecx, eax
 * 0000000140033EFF: mov     rdx, [rbp+2480h+var_19F4+4]
 * 0000000140033F06: cmp     [rbp+2480h+var_19F8], eax
 * 0000000140033F0C: jbe     short loc_140033F3F
 * 0000000140033F0E: mov     eax, [rdx]
 * 0000000140033F10: add     eax, esi
 * 0000000140033F12: cmp     eax, esi
 * 0000000140033F14: jb      loc_14003403B
 * 0000000140033F1A: mov     [rbp+2480h+var_23E4], eax
 * 0000000140033F20: mov     r8d, eax
 * 0000000140033F23: add     r8, rdx
 * 0000000140033F26: cmp     r8, rdx
 * 0000000140033F29: jb      loc_1400361EF
 * 0000000140033F2F: add     ecx, r13d
 * 0000000140033F32: mov     rdx, r8
 * 0000000140033F35: cmp     ecx, [rbp+2480h+var_19F8]
 * 0000000140033F3B: jb      short loc_140033F0E
 * 0000000140033F3D: xor     eax, eax
 * 0000000140033F3F: lea     r8, [rdx+4]
 * 0000000140033F43: cmp     r8, rdx
 * 0000000140033F46: jb      loc_1400361EF
 * 0000000140033F4C: mov     ecx, dword ptr [rbp+2480h+var_19F4]
 * 0000000140033F52: mov     r12d, eax
 * 0000000140033F55: add     rcx, [rbp+2480h+var_19F4+4]
 * 0000000140033F5C: mov     [rbp+2480h+var_2468], eax
 * 0000000140033F5F: lea     rax, [rdx+8]
 * 0000000140033F63: cmp     rax, rcx
 * 0000000140033F66: ja      loc_1400338B7
 * 0000000140033F6C: mov     [rdx], esi
 * 0000000140033F6E: mov     eax, [rbp+2480h+var_23F0]
 * 0000000140033F74: mov     [r8], eax
 * 0000000140033F77: add     [rbp+2480h+var_19F8], r13d
 * 0000000140033F7E: test    r12d, r12d
 * 0000000140033F81: js      loc_1400361F5
 * 0000000140033F87: mov     [rbp+2480h+var_23E0], ebx
 * 0000000140033F8D: mov     [rbp+2480h+var_241C], 0Ch
 * 0000000140033F94: lea     r8, [rbp+2480h+var_23E0]
 * 0000000140033F9B: mov     edx, 0Ch
 * 0000000140033FA0: mov     ecx, ebx
 * 0000000140033FA2: call    RtlUIntAdd
 * 0000000140033FA7: mov     [rbp+2480h+var_2468], eax
 * 0000000140033FAA: mov     r12d, eax
 * 0000000140033FAD: test    eax, eax
 * 0000000140033FAF: js      loc_140034046
 * 0000000140033FB5: mov     [rbp+2480h+var_241C], ebx
 * 0000000140033FB8: mov     ecx, [rbp+2480h+var_23E0]
 * 0000000140033FBE: lea     r8, [rbp+2480h+var_23E0]
 * 0000000140033FC5: mov     edx, ebx
 * 0000000140033FC7: call    RtlUIntAdd
 * 0000000140033FCC: mov     [rbp+2480h+var_2468], eax
 * 0000000140033FCF: mov     r12d, eax
 * 0000000140033FD2: test    eax, eax
 * 0000000140033FD4: js      short loc_140034046
 * 0000000140033FD6: mov     ecx, [rbp+2480h+var_23E0]
 * 0000000140033FDC: lea     r8, [rbp+2480h+var_23E0]
 * 0000000140033FE3: mov     edx, ebx
 * 0000000140033FE5: call    RtlUIntAdd
 * 0000000140033FEA: mov     [rbp+2480h+var_2468], eax
 * 0000000140033FED: mov     r12d, eax
 * 0000000140033FF0: test    eax, eax
 * 0000000140033FF2: js      short loc_140034046
 * 0000000140033FF4: mov     ecx, [rbp+2480h+var_23E0]
 * 0000000140033FFA: lea     r8, [rbp+2480h+var_23E0]
 * 0000000140034001: mov     edx, ebx
 * 0000000140034003: call    RtlUIntAdd
 * 0000000140034008: mov     [rbp+2480h+var_2468], eax
 * 000000014003400B: mov     r12d, eax
 * 000000014003400E: test    eax, eax
 * 0000000140034010: js      short loc_140034046
 * 0000000140034012: mov     ecx, [rbp+2480h+var_23E0]
 * 0000000140034018: lea     r8, [rbp+2480h+var_23E0]
 * 000000014003401F: mov     edx, ebx
 * 0000000140034021: call    RtlUIntAdd
 * 0000000140034026: mov     r12d, eax
 * 0000000140034029: mov     [rbp+2480h+var_2468], eax
 * 000000014003402C: mov     eax, [rbp+2480h+var_241C]
 * 000000014003402F: test    r12d, r12d
 * 0000000140034032: cmovns  eax, [rbp+2480h+var_23E0]
 * 0000000140034039: jmp     short loc_140034049
 * 000000014003403B: mov     r12d, edi
 * 000000014003403E: mov     [rbp+2480h+var_2468], edi
 * 0000000140034041: jmp     loc_140033F7E
 * 0000000140034046: mov     eax, [rbp+2480h+var_241C]
 * 0000000140034049: mov     dword ptr [rbp+2480h+var_2488], eax
 * 000000014003404C: xor     eax, eax
 * 000000014003404E: test    r12d, r12d
 * 0000000140034051: js      loc_1400361F5
 * 0000000140034057: mov     r10d, eax
 * 000000014003405A: mov     [rbp+2480h+var_24F8], rax
 * 000000014003405E: mov     r9d, eax
 * 0000000140034061: mov     [rbp+2480h+var_2468], eax
 * 0000000140034064: mov     [rbp+2480h+var_2020], rax
 * 000000014003406B: mov     [rbp+2480h+var_24C0], rax
 * 000000014003406F: mov     dword ptr [rbp+2480h+var_24E8], eax
 * 0000000140034072: mov     [rbp+2480h+var_24B8], rax
 * 0000000140034076: mov     dword ptr [rbp+2480h+var_23DC], eax
 * 000000014003407C: mov     [rbp+2480h+var_24B0], rax
 * 0000000140034080: mov     [rbp+2480h+var_2470], rax
 * 0000000140034084: mov     dword ptr [rbp+2480h+var_23DC+4], eax
 * 000000014003408A: mov     [rbp+2480h+var_2018], rax
 * 0000000140034091: rdtsc
 * 0000000140034093: shl     rdx, 20h
 * 0000000140034097: or      rax, rdx
 * 000000014003409A: mov     [rbp+2480h+var_2018], rax
 * 00000001400340A1: mov     [rbp+2480h+var_23D4], ebx
 * 00000001400340A7: mov     edx, dword ptr [rbp+2480h+var_19F4]
 * 00000001400340AD: lea     r8, [rbp+2480h+var_23D4]
 * 00000001400340B4: mov     ecx, ebx
 * 00000001400340B6: call    RtlUIntAdd
 * 00000001400340BB: mov     r12d, eax
 * 00000001400340BE: xor     eax, eax
 * 00000001400340C0: test    r12d, r12d
 * 00000001400340C3: js      loc_1400341DA
 * 00000001400340C9: mov     eax, [rbp+2480h+var_23D4]
 * 00000001400340CF: add     rax, 7
 * 00000001400340D3: and     eax, 0FFFFFFF8h
 * 00000001400340D6: cmp     eax, [rbp+2480h+var_23D4]
 * 00000001400340DC: jnb     short loc_1400340E6
 * 00000001400340DE: mov     r12d, edi
 * 00000001400340E1: jmp     loc_1400341D8
 * 00000001400340E6: mov     [rbp+2480h+var_23D4], eax
 * 00000001400340EC: mov     edi, eax
 * 00000001400340EE: call    cs:__imp_GetProcessHeap
 * 00000001400340F4: mov     r8d, edi; dwBytes
 * 00000001400340F7: mov     edx, ebx; dwFlags
 * 00000001400340F9: mov     rcx, rax; hHeap
 * 00000001400340FC: call    cs:__imp_HeapAlloc
 * 0000000140034102: mov     rdi, rax
 * 0000000140034105: xor     eax, eax
 * 0000000140034107: test    rdi, rdi
 * 000000014003410A: jnz     short loc_14003411D
 * 000000014003410C: mov     r12d, 0C0000017h
 * 0000000140034112: mov     r9d, eax
 * 0000000140034115: mov     r10d, eax
 * 0000000140034118: jmp     loc_1400341DA
 * 000000014003411D: mov     eax, [rbp+2480h+var_19F8]
 * 0000000140034123: lea     r8, [rbp+2480h+var_2010]
 * 000000014003412A: mov     rdx, rsi
 * 000000014003412D: mov     [rdi], eax
 * 000000014003412F: mov     rcx, rdi
 * 0000000140034132: mov     [rbp+2480h+var_2010], rdi
 * 0000000140034139: call    RtlULongLongAdd
 * 000000014003413E: mov     r12d, eax
 * 0000000140034141: xor     eax, eax
 * 0000000140034143: test    r12d, r12d
 * 0000000140034146: js      short loc_1400341B1
 * 0000000140034148: mov     rdx, [rbp+2480h+var_2010]
 * 000000014003414F: mov     eax, dword ptr [rbp+2480h+var_19F4]
 * 0000000140034155: lea     rcx, [rdx+4]; void *
 * 0000000140034159: mov     [rdx], eax
 * 000000014003415B: cmp     rcx, rdx
 * 000000014003415E: jb      short loc_1400341A2
 * 0000000140034160: mov     edx, [rbp+2480h+var_23D4]
 * 0000000140034166: xor     eax, eax
 * 0000000140034168: mov     r12d, eax
 * 000000014003416B: mov     rax, [rbp+2480h+var_2018]
 * 0000000140034172: mov     [rdx+rdi-8], rax
 * 0000000140034177: mov     r8d, dword ptr [rbp+2480h+var_19F4]; Size
 * 000000014003417E: mov     rdx, [rbp+2480h+var_19F4+4]; Src
 * 0000000140034185: call    memcpy_0
 * 000000014003418A: mov     r9d, [rbp+2480h+var_23D4]
 * 0000000140034191: xor     eax, eax
 * 0000000140034193: mov     r10, rdi
 * 0000000140034196: mov     [rbp+2480h+var_24F8], rdi
 * 000000014003419A: mov     edi, eax
 * 000000014003419C: mov     [rbp+2480h+var_2468], r9d
 * 00000001400341A0: jmp     short loc_1400341B7
 * 00000001400341A2: mov     r9d, [rbp+2480h+var_2468]
 * 00000001400341A6: mov     r12d, 0C0000095h
 * 00000001400341AC: mov     r10d, r9d
 * 00000001400341AF: jmp     short loc_1400341B7
 * 00000001400341B1: mov     r9d, eax
 * 00000001400341B4: mov     r10, rax
 * 00000001400341B7: test    rdi, rdi
 * 00000001400341BA: jz      short loc_1400341D8
 * 00000001400341BC: call    cs:__imp_GetProcessHeap
 * 00000001400341C2: mov     r8, rdi; lpMem
 * 00000001400341C5: xor     edx, edx; dwFlags
 * 00000001400341C7: mov     rcx, rax; hHeap
 * 00000001400341CA: call    cs:__imp_HeapFree
 * 00000001400341D0: mov     r9d, [rbp+2480h+var_2468]
 * 00000001400341D4: mov     r10, [rbp+2480h+var_24F8]
 * 00000001400341D8: xor     eax, eax
 * 00000001400341DA: or      r12d, 10000000h
 * 00000001400341E1: mov     [rbp+2480h+var_2468], r12d
 * 00000001400341E5: jl      loc_140035BEE
 * 00000001400341EB: mov     [rbp+2480h+var_2008], rax
 * 00000001400341F2: mov     rdi, rax
 * 00000001400341F5: mov     [rbp+2480h+var_2000], rax
 * 00000001400341FC: mov     [rbp+2480h+var_1FF8], rax
 * 0000000140034203: mov     [rbp+2480h+var_1FF0], rax
 * 000000014003420A: mov     [rbp+2480h+var_1FE8], rax
 * 0000000140034211: mov     [rbp+2480h+var_1FE0], rax
 * 0000000140034218: mov     [rbp+2480h+var_24F0], rax
 * 000000014003421C: test    r10, r10
 * 000000014003421F: jnz     short loc_14003422C
 * 0000000140034221: mov     r12d, 0C000000Dh
 * 0000000140034227: jmp     loc_140034A69
 * 000000014003422C: mov     r12d, r9d
 * 000000014003422F: mov     [rsp+2580h+var_2508], r12
 * 0000000140034234: test    r9d, r9d
 * 0000000140034237: jz      loc_1400349B8
 * 000000014003423D: lea     rax, [r12+8]
 * 0000000140034242: mov     [rbp+2480h+dwBytes], rax
 * 0000000140034246: call    cs:__imp_GetProcessHeap
 * 000000014003424C: lea     r8, [r12+8]; dwBytes
 * 0000000140034251: xor     edx, edx; dwFlags
 * 0000000140034253: mov     rcx, rax; hHeap
 * 0000000140034256: call    cs:__imp_HeapAlloc
 * 000000014003425C: xor     r8d, r8d
 * 000000014003425F: mov     [rbp+2480h+var_24A8], rax
 * 0000000140034263: test    rax, rax
 * 0000000140034266: jz      loc_1400349B8
 * 000000014003426C: mov     dl, r8b
 * 000000014003426F: mov     ecx, r8d
 * 0000000140034272: mov     r8, [rbp+2480h+var_24F8]
 * 0000000140034276: mov     byte ptr [rsp+2580h+var_2520], dl
 * 000000014003427A: test    r12, r12
 * 000000014003427D: jz      short loc_14003428F
 * 000000014003427F: xor     dl, [rcx+r8]
 * 0000000140034283: add     rcx, r13
 * 0000000140034286: cmp     rcx, r12
 * 0000000140034289: jb      short loc_14003427F
 * 000000014003428B: mov     byte ptr [rsp+2580h+var_2520], dl
 * 000000014003428F: mov     rdi, rax
 * 0000000140034292: mov     [rbp+2480h+var_2480], rax
 * 0000000140034296: xor     eax, eax
 * 0000000140034298: mov     [rbp+2480h+var_F58], r14
 * 000000014003429F: mov     r11d, eax
 * 00000001400342A2: mov     [rbp+2480h+var_23D0], eax
 * 00000001400342A8: mov     [rbp+2480h+var_2468], eax
 * 00000001400342AB: or      r10d, 0FFFFFFFFh
 * 00000001400342AF: mov     [rbp+2480h+var_24D8], eax
 * 00000001400342B2: mov     rax, r12
 * 00000001400342B5: mov     [rbp+2480h+var_23CC], r10d
 * 00000001400342BC: and     eax, 7
 * 00000001400342BF: jz      loc_1400343BE
 * 00000001400342C5: xor     r9d, r9d
 * 00000001400342C8: mov     [rbp+2480h+var_2468], r11d
 * 00000001400342CC: mov     ecx, r9d
 * 00000001400342CF: mov     r10d, r9d
 * 00000001400342D2: mov     [rbp+2480h+var_24D8], ecx
 * 00000001400342D5: test    eax, eax
 * 00000001400342D7: jz      short loc_14003431C
 * 00000001400342D9: mov     r9d, 38h ; '8'
 * 00000001400342DF: movzx   edi, byte ptr [r8]
 * 00000001400342E3: inc     r8
 * 00000001400342E6: cmp     r10d, esi
 * 00000001400342E9: jge     short loc_1400342FB
 * 00000001400342EB: lea     ecx, [r9-20h]
 * 00000001400342EF: shl     edi, cl
 * 00000001400342F1: mov     ecx, [rbp+2480h+var_24D8]
 * 00000001400342F4: or      ecx, edi
 * 00000001400342F6: mov     [rbp+2480h+var_24D8], ecx
 * 00000001400342F9: jmp     short loc_140034306
 * 00000001400342FB: mov     ecx, r9d
 * 00000001400342FE: shl     edi, cl
 * 0000000140034300: mov     ecx, [rbp+2480h+var_24D8]
 * 0000000140034303: or      r11d, edi
 * 0000000140034306: add     r10d, r13d
 * 0000000140034309: sub     r9d, ebx
 * 000000014003430C: cmp     r10d, eax
 * 000000014003430F: jl      short loc_1400342DF
 * 0000000140034311: mov     rdi, [rbp+2480h+var_2480]
 * 0000000140034315: xor     r9d, r9d
 * 0000000140034318: mov     [rbp+2480h+var_2468], r11d
 * 000000014003431C: mov     r10d, [rbp+2480h+var_2468]
 * 0000000140034320: mov     r11d, ecx
 * 0000000140034323: xor     r11d, 0B17A307Ah
 * 000000014003432A: xor     r10d, 42F6B18Dh
 * 0000000140034331: mov     [rbp+2480h+var_23D0], r11d
 * 0000000140034338: mov     ecx, r9d
 * 000000014003433B: mov     [rbp+2480h+var_23CC], r10d
 * 0000000140034342: test    eax, eax
 * 0000000140034344: jz      short loc_140034384
 * 0000000140034346: lea     r9, [rdi+1]
 * 000000014003434A: mov     [rbp+2480h+var_2480], r9
 * 000000014003434E: cmp     ecx, esi
 * 0000000140034350: jge     short loc_14003435B
 * 0000000140034352: rol     r11d, 8
 * 0000000140034356: mov     r9d, r11d
 * 0000000140034359: jmp     short loc_140034362
 * 000000014003435B: rol     r10d, 8
 * 000000014003435F: mov     r9d, r10d
 * 0000000140034362: mov     [rdi], r9b
 * 0000000140034365: add     ecx, r13d
 * 0000000140034368: mov     r9, [rbp+2480h+var_2480]
 * 000000014003436C: mov     rdi, r9
 * 000000014003436F: cmp     ecx, eax
 * 0000000140034371: jl      short loc_140034346
 * 0000000140034373: mov     r11d, [rbp+2480h+var_23D0]
 * 000000014003437A: xor     r9d, r9d
 * 000000014003437D: mov     r10d, [rbp+2480h+var_23CC]
 * 0000000140034384: cmp     eax, esi
 * 0000000140034386: jbe     short loc_14003439E
 * 0000000140034388: mov     ecx, ebx
 * 000000014003438A: sub     ecx, eax
 * 000000014003438C: shl     ecx, 3
 * 000000014003438F: shr     r10d, cl
 * 0000000140034392: shl     r10d, cl
 * 0000000140034395: mov     [rbp+2480h+var_23CC], r10d
 * 000000014003439C: jmp     short loc_1400343BE
 * 000000014003439E: mov     r10d, r9d
 * 00000001400343A1: mov     [rbp+2480h+var_23CC], r9d
 * 00000001400343A8: jnb     short loc_1400343BE
 * 00000001400343AA: mov     ecx, esi
 * 00000001400343AC: sub     ecx, eax
 * 00000001400343AE: shl     ecx, 3
 * 00000001400343B1: shr     r11d, cl
 * 00000001400343B4: shl     r11d, cl
 * 00000001400343B7: mov     [rbp+2480h+var_23D0], r11d
 * 00000001400343BE: mov     rax, r12
 * 00000001400343C1: shr     rax, 3
 * 00000001400343C5: mov     [rbp+2480h+var_2500], rax
 * 00000001400343C9: test    rax, rax
 * 00000001400343CC: jz      loc_140034787
 * 00000001400343D2: movzx   eax, word ptr [rbp+2480h+var_F58+6]
 * 00000001400343D9: mov     r15, [rbp+2480h+var_2500]
 * 00000001400343DD: mov     r12d, [rbp+2480h+var_2468]
 * 00000001400343E1: mov     edx, [rbp+2480h+var_24D8]
 * 00000001400343E4: mov     [rbp+2480h+var_24C8], eax
 * 00000001400343E7: movzx   eax, word ptr [rbp+2480h+var_F58+2]
 * 00000001400343EE: mov     dword ptr [rbp+2480h+var_2438], eax
 * 00000001400343F1: movzx   eax, word ptr [rbp+2480h+var_F58+4]
 * 00000001400343F8: mov     dword ptr [rbp+2480h+var_2478], eax
 * 00000001400343FB: mov     eax, dword ptr [rbp+2480h+var_F58+4]
 * 0000000140034401: xor     eax, r14d
 * 0000000140034404: movzx   ecx, r14w
 * 0000000140034408: add     rdi, 7
 * 000000014003440C: mov     [rbp+2480h+var_2498], ecx
 * 000000014003440F: mov     [rbp+2480h+lpMem], rdi
 * 0000000140034413: lea     rdi, [r8+2]
 * 0000000140034417: mov     dword ptr [rbp+2480h+var_2480], eax
 * 000000014003441A: movzx   eax, byte ptr [rdi-1]
 * 000000014003441E: movzx   r9d, byte ptr [rdi-2]
 * 0000000140034423: movzx   r8d, byte ptr [rdi+2]
 * 0000000140034428: shl     r9d, 8
 * 000000014003442C: or      r9d, eax
 * 000000014003442F: shl     r8d, 8
 * 0000000140034433: movzx   eax, byte ptr [rdi]
 * 0000000140034436: shl     r9d, 8
 * 000000014003443A: or      r9d, eax
 * 000000014003443D: movzx   eax, byte ptr [rdi+1]
 * 0000000140034441: shl     r9d, 8
 * 0000000140034445: or      r9d, eax
 * 0000000140034448: movzx   eax, byte ptr [rdi+3]
 * 000000014003444C: or      r8d, eax
 * 000000014003444F: movzx   eax, byte ptr [rdi+4]
 * 0000000140034453: shl     r8d, 8
 * 0000000140034457: or      r8d, eax
 * 000000014003445A: movzx   eax, byte ptr [rdi+5]
 * 000000014003445E: add     rdi, rbx
 * 0000000140034461: shl     r8d, 8
 * 0000000140034465: or      r8d, eax
 * 0000000140034468: mov     [rbp+2480h+var_2500], rdi
 * 000000014003446C: movzx   eax, word ptr [rbp+2480h+var_F58+2]
 * 0000000140034473: xor     r10d, r8d
 * 0000000140034476: mov     edi, r10d
 * 0000000140034479: sub     edi, ecx
 * 000000014003447B: mov     ecx, dword ptr [rbp+2480h+var_F58+4]
 * 0000000140034481: xor     edi, r9d
 * 0000000140034484: xor     edi, r11d
 * 0000000140034487: movzx   r11d, word ptr [rbp+2480h+var_F58+4]
 * 000000014003448F: xor     edi, dword ptr [rbp+2480h+var_F58+4]
 * 0000000140034495: xor     ecx, edi
 * 0000000140034497: ror     ecx, 0Fh
 * 000000014003449A: imul    ecx, eax
 * 000000014003449D: mov     eax, edi
 * 000000014003449F: ror     eax, 7
 * 00000001400344A2: add     ecx, eax
 * 00000001400344A4: xor     r10d, ecx
 * 00000001400344A7: mov     eax, r10d
 * 00000001400344AA: ror     eax, 0Ah
 * 00000001400344AD: lea     ecx, [r10+r14]
 * 00000001400344B1: ror     ecx, 9
 * 00000001400344B4: imul    ecx, r11d
 * 00000001400344B8: sub     ecx, eax
 * 00000001400344BA: movzx   eax, word ptr [rbp+2480h+var_F58+6]
 * 00000001400344C1: xor     edi, ecx
 * 00000001400344C3: mov     ecx, edi
 * 00000001400344C5: xor     ecx, r11d
 * 00000001400344C8: mov     r11d, dword ptr [rbp+2480h+var_F58+4]
 * 00000001400344CF: rol     ecx, 4
 * 00000001400344D2: imul    ecx, eax
 * 00000001400344D5: mov     eax, edi
 * 00000001400344D7: rol     eax, 5
 * 00000001400344DA: add     ecx, eax
 * 00000001400344DC: mov     eax, r11d
 * 00000001400344DF: xor     r10d, ecx
 * 00000001400344E2: mov     ecx, r10d
 * 00000001400344E5: xor     ecx, r14d
 * 00000001400344E8: sub     eax, ecx
 * 00000001400344EA: xor     edi, eax
 * 00000001400344EC: movzx   eax, word ptr [rbp+2480h+var_F58+2]
 * 00000001400344F3: mov     ecx, edi
 * 00000001400344F5: sub     ecx, [rbp+2480h+var_2498]
 * 00000001400344F8: imul    ecx, eax
 * 00000001400344FB: mov     eax, edi
 * 00000001400344FD: shr     eax, 6
 * 0000000140034500: sub     ecx, eax
 * 0000000140034502: xor     r10d, ecx
 * 0000000140034505: movzx   ecx, r11w
 * 0000000140034509: mov     eax, r10d
 * 000000014003450C: ror     eax, 0Fh
 * 000000014003450F: xor     eax, ecx
 * 0000000140034511: imul    eax, [rbp+2480h+var_2498]
 * 0000000140034515: xor     edi, eax
 * 0000000140034517: mov     eax, edi
 * 0000000140034519: not     eax
 * 000000014003451B: ror     eax, 3
 * 000000014003451E: add     eax, [rbp+2480h+var_24C8]
 * 0000000140034521: imul    eax, dword ptr [rbp+2480h+var_2478]
 * 0000000140034525: xor     r10d, eax
 * 0000000140034528: mov     eax, r10d
 * 000000014003452B: sub     eax, r11d
 * 000000014003452E: sub     eax, [rbp+2480h+var_2498]
 * 0000000140034531: xor     edi, eax
 * 0000000140034533: mov     eax, edi
 * 0000000140034535: mov     ecx, edi
 * 0000000140034537: xor     eax, [rbp+2480h+var_24C8]
 * 000000014003453A: imul    eax, dword ptr [rbp+2480h+var_2438]
 * 000000014003453E: ror     ecx, 0Ah
 * 0000000140034541: xor     ecx, eax
 * 0000000140034543: movzx   eax, r11w
 * 0000000140034547: xor     r10d, ecx
 * 000000014003454A: mov     ecx, r10d
 * 000000014003454D: xor     ecx, [rbp+2480h+var_2498]
 * 0000000140034550: rol     ecx, 6
 * 0000000140034553: imul    ecx, eax
 * 0000000140034556: mov     eax, r10d
 * 0000000140034559: ror     eax, 3
 * 000000014003455C: xor     ecx, eax
 * 000000014003455E: xor     edi, ecx
 * 0000000140034560: movzx   ecx, word ptr [rbp+2480h+var_F58+6]
 * 0000000140034567: mov     eax, edi
 * 0000000140034569: ror     eax, 0Fh
 * 000000014003456C: sub     eax, ecx
 * 000000014003456E: imul    eax, [rbp+2480h+var_2498]
 * 0000000140034572: xor     r10d, eax
 * 0000000140034575: movzx   eax, word ptr [rbp+2480h+var_F58+6]
 * 000000014003457C: mov     ecx, r10d
 * 000000014003457F: xor     ecx, eax
 * 0000000140034581: mov     eax, r10d
 * 0000000140034584: imul    ecx, [rbp+2480h+var_2498]
 * 0000000140034588: shr     eax, 1
 * 000000014003458A: xor     ecx, eax
 * 000000014003458C: movzx   eax, r11w
 * 0000000140034590: xor     edi, ecx
 * 0000000140034592: mov     ecx, r10d
 * 0000000140034595: sub     ecx, eax
 * 0000000140034597: mov     eax, r10d
 * 000000014003459A: shr     eax, 0Fh
 * 000000014003459D: rol     ecx, 3
 * 00000001400345A0: imul    ecx, [rbp+2480h+var_2498]
 * 00000001400345A4: xor     ecx, eax
 * 00000001400345A6: movzx   eax, r11w
 * 00000001400345AA: xor     edi, ecx
 * 00000001400345AC: mov     ecx, edi
 * 00000001400345AE: sub     ecx, eax
 * 00000001400345B0: movzx   eax, word ptr [rbp+2480h+var_F58+2]
 * 00000001400345B7: imul    ecx, eax
 * 00000001400345BA: mov     eax, edi
 * 00000001400345BC: shr     eax, 0Dh
 * 00000001400345BF: sub     ecx, eax
 * 00000001400345C1: movzx   eax, r11w
 * 00000001400345C5: xor     r10d, ecx
 * 00000001400345C8: mov     ecx, r14d
 * 00000001400345CB: sub     ecx, r10d
 * 00000001400345CE: ror     ecx, 9
 * 00000001400345D1: imul    ecx, eax
 * 00000001400345D4: mov     eax, r10d
 * 00000001400345D7: ror     eax, 0Bh
 * 00000001400345DA: xor     ecx, eax
 * 00000001400345DC: xor     edi, ecx
 * 00000001400345DE: movzx   ecx, word ptr [rbp+2480h+var_F58+6]
 * 00000001400345E5: mov     eax, edi
 * 00000001400345E7: sub     eax, r14d
 * 00000001400345EA: sub     eax, ecx
 * 00000001400345EC: xor     r10d, eax
 * 00000001400345EF: mov     eax, r10d
 * 00000001400345F2: mov     ecx, r10d
 * 00000001400345F5: xor     eax, dword ptr [rbp+2480h+var_2438]
 * 00000001400345F8: imul    eax, [rbp+2480h+var_2498]
 * 00000001400345FC: ror     ecx, 7
 * 00000001400345FF: sub     eax, ecx
 * 0000000140034601: xor     edi, eax
 * 0000000140034603: movzx   eax, word ptr [rbp+2480h+var_F58+6]
 * 000000014003460A: mov     ecx, edi
 * 000000014003460C: xor     ecx, eax
 * 000000014003460E: movzx   eax, word ptr [rbp+2480h+var_F58+2]
 * 0000000140034615: rol     ecx, 4
 * 0000000140034618: imul    ecx, eax
 * 000000014003461B: mov     eax, edi
 * 000000014003461D: ror     eax, 10h
 * 0000000140034620: sub     ecx, eax
 * 0000000140034622: xor     r10d, ecx
 * 0000000140034625: movzx   eax, r11w
 * 0000000140034629: mov     ecx, r14d
 * 000000014003462C: sub     ecx, r10d
 * 000000014003462F: ror     ecx, 0Ah
 * 0000000140034632: imul    ecx, eax
 * 0000000140034635: mov     eax, r10d
 * 0000000140034638: ror     eax, 4
 * 000000014003463B: add     ecx, eax
 * 000000014003463D: movzx   eax, word ptr [rbp+2480h+var_F58+6]
 * 0000000140034644: xor     edi, ecx
 * 0000000140034646: mov     ecx, edi
 * 0000000140034648: sub     ecx, r14d
 * 000000014003464B: ror     ecx, 4
 * 000000014003464E: imul    ecx, eax
 * 0000000140034651: mov     eax, edi
 * 0000000140034653: ror     eax, 9
 * 0000000140034656: xor     ecx, eax
 * 0000000140034658: xor     r10d, ecx
 * 000000014003465B: mov     ecx, r10d
 * 000000014003465E: mov     eax, r10d
 * 0000000140034661: xor     ecx, r11d
 * 0000000140034664: rol     eax, 2
 * 0000000140034667: rol     ecx, 8
 * 000000014003466A: imul    ecx, [rbp+2480h+var_2498]
 * 000000014003466E: sub     ecx, eax
 * 0000000140034670: xor     edi, ecx
 * 0000000140034672: mov     ecx, r11d
 * 0000000140034675: movzx   r11d, word ptr [rbp+2480h+var_F58+2]
 * 000000014003467D: sub     ecx, edi
 * 000000014003467F: ror     ecx, 0Bh
 * 0000000140034682: mov     eax, edi
 * 0000000140034684: ror     eax, 0Ch
 * 0000000140034687: imul    ecx, r11d
 * 000000014003468B: sub     ecx, eax
 * 000000014003468D: movzx   eax, word ptr [rbp+2480h+var_F58+4]
 * 0000000140034694: xor     r10d, ecx
 * 0000000140034697: mov     ecx, r11d
 * 000000014003469A: xor     ecx, r10d
 * 000000014003469D: imul    ecx, eax
 * 00000001400346A0: mov     eax, r10d
 * 00000001400346A3: shr     eax, 8
 * 00000001400346A6: xor     ecx, eax
 * 00000001400346A8: xor     edi, ecx
 * 00000001400346AA: mov     rcx, [rbp+2480h+lpMem]
 * 00000001400346AE: xor     r10d, edi
 * 00000001400346B1: xor     edi, edx
 * 00000001400346B3: xor     r10d, dword ptr [rbp+2480h+var_2480]
 * 00000001400346B7: mov     edx, r9d
 * 00000001400346BA: mov     [rbp+2480h+var_23D0], edi
 * 00000001400346C0: xor     r10d, r12d
 * 00000001400346C3: mov     [rbp+2480h+var_23CC], r10d
 * 00000001400346CA: mov     r12d, r8d
 * 00000001400346CD: mov     [rcx-4], dil
 * 00000001400346D1: mov     al, byte ptr [rbp+2480h+var_23CC]
 * 00000001400346D7: ror     [rbp+2480h+var_23D0], 8
 * 00000001400346DE: mov     [rcx], al
 * 00000001400346E0: ror     [rbp+2480h+var_23CC], 8
 * 00000001400346E7: mov     al, byte ptr [rbp+2480h+var_23D0]
 * 00000001400346ED: mov     [rcx-5], al
 * 00000001400346F0: mov     al, byte ptr [rbp+2480h+var_23CC]
 * 00000001400346F6: ror     [rbp+2480h+var_23D0], 8
 * 00000001400346FD: mov     [rcx-1], al
 * 0000000140034700: ror     [rbp+2480h+var_23CC], 8
 * 0000000140034707: mov     al, byte ptr [rbp+2480h+var_23D0]
 * 000000014003470D: mov     [rcx-6], al
 * 0000000140034710: ror     [rbp+2480h+var_23D0], 8
 * 0000000140034717: mov     al, byte ptr [rbp+2480h+var_23CC]
 * 000000014003471D: mov     [rcx-2], al
 * 0000000140034720: ror     [rbp+2480h+var_23CC], 8
 * 0000000140034727: mov     al, byte ptr [rbp+2480h+var_23D0]
 * 000000014003472D: mov     [rcx-7], al
 * 0000000140034730: mov     al, byte ptr [rbp+2480h+var_23CC]
 * 0000000140034736: mov     [rcx-3], al
 * 0000000140034739: mov     r11d, [rbp+2480h+var_23D0]
 * 0000000140034740: mov     r10d, [rbp+2480h+var_23CC]
 * 0000000140034747: ror     r11d, 8
 * 000000014003474B: ror     r10d, 8
 * 000000014003474F: mov     [rbp+2480h+var_23D0], r11d
 * 0000000140034756: add     rcx, rbx
 * 0000000140034759: mov     [rbp+2480h+var_23CC], r10d
 * 0000000140034760: mov     rdi, [rbp+2480h+var_2500]
 * 0000000140034764: mov     [rbp+2480h+lpMem], rcx
 * 0000000140034768: mov     ecx, [rbp+2480h+var_2498]
 * 000000014003476B: sub     r15, r13
 * 000000014003476E: jnz     loc_14003441A
 * 0000000140034774: mov     dl, byte ptr [rsp+2580h+var_2520]
 * 0000000140034778: mov     r15, 7F1137FAB69605Eh
 * 0000000140034782: mov     r12, [rsp+2580h+var_2508]
 * 0000000140034787: mov     rcx, [rbp+2480h+var_24A8]
 * 000000014003478B: movzx   eax, dl
 * 000000014003478E: mov     [rcx+r12], rax
 * 0000000140034792: mov     r12, [rbp+2480h+dwBytes]
 * 0000000140034796: mov     [rbp+2480h+var_1FE0], r12
 * 000000014003479D: mov     [rbp+2480h+var_1FE8], rcx
 * 00000001400347A4: lea     rax, ?nEncryptionKey@?1??WarbirdUmGetEncryptionKey@@9@4_KA; unsigned __int64 `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey
 * 00000001400347AB: mov     [rbp+2480h+var_2000], rbx
 * 00000001400347B2: mov     [rbp+2480h+var_2008], rax
 * 00000001400347B9: lea     rax, ?EncryptionCipher@?1??WarbirdUmGetEncryptionCipher@@9@4PAEA; uchar near * `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher
 * 00000001400347C0: mov     [rbp+2480h+var_1FF0], 0A0h
 * 00000001400347CB: mov     [rbp+2480h+var_1FF8], rax
 * 00000001400347D2: call    cs:__imp_GetProcessHeap
 * 00000001400347D8: mov     r8d, 30h ; '0'; dwBytes
 * 00000001400347DE: mov     edx, ebx; dwFlags
 * 00000001400347E0: mov     rcx, rax; hHeap
 * 00000001400347E3: call    cs:__imp_HeapAlloc
 * 00000001400347E9: mov     rdi, rax
 * 00000001400347EC: xor     eax, eax
 * 00000001400347EE: test    rdi, rdi
 * 00000001400347F1: jnz     short loc_140034802
 * 00000001400347F3: mov     rbx, [rbp+2480h+var_24F0]
 * 00000001400347F7: mov     r12d, 0C0000017h
 * 00000001400347FD: jmp     loc_1400349A1
 * 0000000140034802: mov     [rdi], r12d
 * 0000000140034805: mov     r12d, r12d
 * 0000000140034808: call    cs:__imp_GetProcessHeap
 * 000000014003480E: mov     r8d, r12d; dwBytes
 * 0000000140034811: mov     edx, ebx; dwFlags
 * 0000000140034813: mov     rcx, rax; hHeap
 * 0000000140034816: call    cs:__imp_HeapAlloc
 * 000000014003481C: test    rax, rax
 * 000000014003481F: jnz     short loc_140034830
 * 0000000140034821: mov     rbx, [rbp+2480h+var_24F0]
 * 0000000140034825: mov     r12d, 0C0000017h
 * 000000014003482B: jmp     loc_14003490A
 * 0000000140034830: mov     [rdi+8], rax
 * 0000000140034834: mov     rdx, [rbp+2480h+var_24A8]; Src
 * 0000000140034838: mov     r8, r12; Size
 * 000000014003483B: mov     rcx, rax; void *
 * 000000014003483E: call    memcpy_0
 * 0000000140034843: mov     r12d, 0A0h
 * 0000000140034849: mov     [rdi+10h], r12d
 * 000000014003484D: call    cs:__imp_GetProcessHeap
 * 0000000140034853: mov     r8d, r12d; dwBytes
 * 0000000140034856: mov     edx, ebx; dwFlags
 * 0000000140034858: mov     rcx, rax; hHeap
 * 000000014003485B: call    cs:__imp_HeapAlloc
 * 0000000140034861: mov     rcx, rax
 * 0000000140034864: test    rax, rax
 * 0000000140034867: jz      short loc_140034821
 * 0000000140034869: mov     [rdi+18h], rax
 * 000000014003486D: lea     rax, ?EncryptionCipher@?1??WarbirdUmGetEncryptionCipher@@9@4PAEA; uchar near * `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher
 * 0000000140034874: movups  xmm0, xmmword ptr [rax]
 * 0000000140034877: lea     edx, [r12-20h]
 * 000000014003487C: movups  xmmword ptr [rcx], xmm0
 * 000000014003487F: movups  xmm1, xmmword ptr [rax+10h]
 * 0000000140034883: movups  xmmword ptr [rcx+10h], xmm1
 * 0000000140034887: movups  xmm0, xmmword ptr [rax+20h]
 * 000000014003488B: movups  xmmword ptr [rcx+20h], xmm0
 * 000000014003488F: movups  xmm1, xmmword ptr [rax+30h]
 * 0000000140034893: movups  xmmword ptr [rcx+30h], xmm1
 * 0000000140034897: movups  xmm0, xmmword ptr [rax+40h]
 * 000000014003489B: movups  xmmword ptr [rcx+40h], xmm0
 * 000000014003489F: movups  xmm1, xmmword ptr [rax+50h]
 * 00000001400348A3: movups  xmmword ptr [rcx+50h], xmm1
 * 00000001400348A7: movups  xmm0, xmmword ptr [rax+60h]
 * 00000001400348AB: movups  xmmword ptr [rcx+60h], xmm0
 * 00000001400348AF: movups  xmm1, xmmword ptr [rax+70h]
 * 00000001400348B3: movups  xmmword ptr [rcx+rdx-10h], xmm1
 * 00000001400348B8: movups  xmm0, xmmword ptr [rax+rdx]
 * 00000001400348BC: movups  xmmword ptr [rcx+rdx], xmm0
 * 00000001400348C0: movups  xmm1, xmmword ptr [rax+rdx+10h]
 * 00000001400348C5: movups  xmmword ptr [rcx+rdx+10h], xmm1
 * 00000001400348CA: mov     [rdi+20h], ebx
 * 00000001400348CD: call    cs:__imp_GetProcessHeap
 * 00000001400348D3: mov     r8, rbx; dwBytes
 * 00000001400348D6: mov     edx, ebx; dwFlags
 * 00000001400348D8: mov     rcx, rax; hHeap
 * 00000001400348DB: call    cs:__imp_HeapAlloc
 * 00000001400348E1: xor     ecx, ecx
 * 00000001400348E3: test    rax, rax
 * 00000001400348E6: jz      loc_140034821
 * 00000001400348EC: mov     [rdi+28h], rax
 * 00000001400348F0: movsd   xmm0, cs:?nEncryptionKey@?1??WarbirdUmGetEncryptionKey@@9@4_KA; unsigned __int64 `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey
 * 00000001400348F8: mov     rbx, rdi
 * 00000001400348FB: movsd   qword ptr [rax], xmm0
 * 00000001400348FF: mov     r12d, ecx
 * 0000000140034902: xor     eax, eax
 * 0000000140034904: mov     [rbp+2480h+var_24F0], rbx
 * 0000000140034908: mov     edi, eax
 * 000000014003490A: test    rdi, rdi
 * 000000014003490D: jz      loc_14003499F
 * 0000000140034913: mov     rax, [rdi+8]
 * 0000000140034917: mov     [rbp+2480h+lpMem], rax
 * 000000014003491B: test    rax, rax
 * 000000014003491E: jz      short loc_14003493B
 * 0000000140034920: call    cs:__imp_GetProcessHeap
 * 0000000140034926: mov     r8, [rbp+2480h+lpMem]; lpMem
 * 000000014003492A: xor     edx, edx; dwFlags
 * 000000014003492C: mov     rcx, rax; hHeap
 * 000000014003492F: call    cs:__imp_HeapFree
 * 0000000140034935: xor     eax, eax
 * 0000000140034937: mov     [rdi+8], rax
 * 000000014003493B: mov     rax, [rdi+18h]
 * 000000014003493F: mov     [rbp+2480h+lpMem], rax
 * 0000000140034943: test    rax, rax
 * 0000000140034946: jz      short loc_140034963
 * 0000000140034948: call    cs:__imp_GetProcessHeap
 * 000000014003494E: mov     r8, [rbp+2480h+lpMem]; lpMem
 * 0000000140034952: xor     edx, edx; dwFlags
 * 0000000140034954: mov     rcx, rax; hHeap
 * 0000000140034957: call    cs:__imp_HeapFree
 * 000000014003495D: xor     eax, eax
 * 000000014003495F: mov     [rdi+18h], rax
 * 0000000140034963: mov     rax, [rdi+28h]
 * 0000000140034967: mov     [rbp+2480h+lpMem], rax
 * 000000014003496B: test    rax, rax
 * 000000014003496E: jz      short loc_14003498B
 * 0000000140034970: call    cs:__imp_GetProcessHeap
 * 0000000140034976: mov     r8, [rbp+2480h+lpMem]; lpMem
 * 000000014003497A: xor     edx, edx; dwFlags
 * 000000014003497C: mov     rcx, rax; hHeap
 * 000000014003497F: call    cs:__imp_HeapFree
 * 0000000140034985: xor     eax, eax
 * 0000000140034987: mov     [rdi+28h], rax
 * 000000014003498B: call    cs:__imp_GetProcessHeap
 * 0000000140034991: mov     r8, rdi; lpMem
 * 0000000140034994: xor     edx, edx; dwFlags
 * 0000000140034996: mov     rcx, rax; hHeap
 * 0000000140034999: call    cs:__imp_HeapFree
 * 000000014003499F: xor     eax, eax
 * 00000001400349A1: test    r12d, r12d
 * 00000001400349A4: js      short loc_1400349B2
 * 00000001400349A6: mov     [rbp+2480h+var_2020], rbx
 * 00000001400349AD: mov     rdi, rax
 * 00000001400349B0: jmp     short loc_1400349BE
 * 00000001400349B2: mov     rdi, [rbp+2480h+var_24F0]
 * 00000001400349B6: jmp     short loc_1400349BE
 * 00000001400349B8: mov     r12d, 0C0000001h
 * 00000001400349BE: mov     rbx, [rbp+2480h+var_1FE8]
 * 00000001400349C5: test    rbx, rbx
 * 00000001400349C8: jz      short loc_1400349E7
 * 00000001400349CA: call    cs:__imp_GetProcessHeap
 * 00000001400349D0: mov     r8, rbx; lpMem
 * 00000001400349D3: xor     edx, edx; dwFlags
 * 00000001400349D5: mov     rcx, rax; hHeap
 * 00000001400349D8: call    cs:__imp_HeapFree
 * 00000001400349DE: xor     eax, eax
 * 00000001400349E0: mov     [rbp+2480h+var_1FE8], rax
 * 00000001400349E7: test    rdi, rdi
 * 00000001400349EA: jz      short loc_140034A69
 * 00000001400349EC: mov     rbx, [rdi+8]
 * 00000001400349F0: test    rbx, rbx
 * 00000001400349F3: jz      short loc_140034A0F
 * 00000001400349F5: call    cs:__imp_GetProcessHeap
 * 00000001400349FB: mov     r8, rbx; lpMem
 * 00000001400349FE: xor     edx, edx; dwFlags
 * 0000000140034A00: mov     rcx, rax; hHeap
 * 0000000140034A03: call    cs:__imp_HeapFree
 * 0000000140034A09: xor     eax, eax
 * 0000000140034A0B: mov     [rdi+8], rax
 * 0000000140034A0F: mov     rbx, [rdi+18h]
 * 0000000140034A13: test    rbx, rbx
 * 0000000140034A16: jz      short loc_140034A32
 * 0000000140034A18: call    cs:__imp_GetProcessHeap
 * 0000000140034A1E: mov     r8, rbx; lpMem
 * 0000000140034A21: xor     edx, edx; dwFlags
 * 0000000140034A23: mov     rcx, rax; hHeap
 * 0000000140034A26: call    cs:__imp_HeapFree
 * 0000000140034A2C: xor     eax, eax
 * 0000000140034A2E: mov     [rdi+18h], rax
 * 0000000140034A32: mov     rbx, [rdi+28h]
 * 0000000140034A36: test    rbx, rbx
 * 0000000140034A39: jz      short loc_140034A55
 * 0000000140034A3B: call    cs:__imp_GetProcessHeap
 * 0000000140034A41: mov     r8, rbx; lpMem
 * 0000000140034A44: xor     edx, edx; dwFlags
 * 0000000140034A46: mov     rcx, rax; hHeap
 * 0000000140034A49: call    cs:__imp_HeapFree
 * 0000000140034A4F: xor     eax, eax
 * 0000000140034A51: mov     [rdi+28h], rax
 * 0000000140034A55: call    cs:__imp_GetProcessHeap
 * 0000000140034A5B: mov     r8, rdi; lpMem
 * 0000000140034A5E: xor     edx, edx; dwFlags
 * 0000000140034A60: mov     rcx, rax; hHeap
 * 0000000140034A63: call    cs:__imp_HeapFree
 * 0000000140034A69: or      r12d, 10000000h
 * 0000000140034A70: mov     [rbp+2480h+var_2468], r12d
 * 0000000140034A74: jl      loc_140035BEE
 * 0000000140034A7A: mov     rbx, [rbp+2480h+var_2020]
 * 0000000140034A81: lea     r8, [rbp+2480h+var_23C8]
 * 0000000140034A88: mov     ecx, esi
 * 0000000140034A8A: mov     [rbp+2480h+var_23C8], esi
 * 0000000140034A90: mov     edx, [rbx]
 * 0000000140034A92: mov     edi, [rbx+20h]
 * 0000000140034A95: call    RtlUIntAdd
 * 0000000140034A9A: mov     r12d, eax
 * 0000000140034A9D: test    eax, eax
 * 0000000140034A9F: js      short loc_140034B04
 * 0000000140034AA1: mov     ecx, [rbp+2480h+var_23C8]
 * 0000000140034AA7: lea     r8, [rbp+2480h+var_23C8]
 * 0000000140034AAE: mov     edx, esi
 * 0000000140034AB0: call    RtlUIntAdd
 * 0000000140034AB5: mov     r12d, eax
 * 0000000140034AB8: test    eax, eax
 * 0000000140034ABA: js      short loc_140034B04
 * 0000000140034ABC: mov     edx, [rbx+10h]
 * 0000000140034ABF: lea     r8, [rbp+2480h+var_23C8]
 * 0000000140034AC6: mov     ecx, [rbp+2480h+var_23C8]
 * 0000000140034ACC: call    RtlUIntAdd
 * 0000000140034AD1: mov     r12d, eax
 * 0000000140034AD4: test    eax, eax
 * 0000000140034AD6: js      short loc_140034B04
 * 0000000140034AD8: mov     eax, [rbp+2480h+var_23C8]
 * 0000000140034ADE: lea     ecx, [rax+4]
 * 0000000140034AE1: cmp     ecx, eax
 * 0000000140034AE3: jb      short loc_140034AF9
 * 0000000140034AE5: lea     eax, [rdi+rcx]
 * 0000000140034AE8: cmp     eax, ecx
 * 0000000140034AEA: jb      short loc_140034AF9
 * 0000000140034AEC: xor     ecx, ecx
 * 0000000140034AEE: mov     [rbp+2480h+var_23C4], eax
 * 0000000140034AF4: mov     r12d, ecx
 * 0000000140034AF7: jmp     short loc_140034B0A
 * 0000000140034AF9: mov     r12d, 0C0000095h
 * 0000000140034AFF: jmp     loc_140034C74
 * 0000000140034B04: mov     eax, [rbp+2480h+var_23C4]
 * 0000000140034B0A: test    r12d, r12d
 * 0000000140034B0D: js      loc_140034C74
 * 0000000140034B13: mov     edi, eax
 * 0000000140034B15: call    cs:__imp_GetProcessHeap
 * 0000000140034B1B: mov     r8d, edi; dwBytes
 * 0000000140034B1E: mov     edx, 8; dwFlags
 * 0000000140034B23: mov     rcx, rax; hHeap
 * 0000000140034B26: call    cs:__imp_HeapAlloc
 * 0000000140034B2C: mov     rdi, rax
 * 0000000140034B2F: mov     [rbp+2480h+lpMem], rax
 * 0000000140034B33: xor     eax, eax
 * 0000000140034B35: test    rdi, rdi
 * 0000000140034B38: jnz     short loc_140034B45
 * 0000000140034B3A: mov     r12d, 0C0000017h
 * 0000000140034B40: jmp     loc_140034C76
 * 0000000140034B45: mov     eax, [rbx]
 * 0000000140034B47: lea     r8, [rbp+2480h+var_1FD8]
 * 0000000140034B4E: mov     rdx, rsi
 * 0000000140034B51: mov     [rdi], eax
 * 0000000140034B53: mov     rcx, rdi
 * 0000000140034B56: mov     [rbp+2480h+var_1FD8], rdi
 * 0000000140034B5D: call    RtlULongLongAdd
 * 0000000140034B62: mov     r12d, eax
 * 0000000140034B65: test    eax, eax
 * 0000000140034B67: js      loc_140034C5B
 * 0000000140034B6D: mov     r8d, [rbx]; Size
 * 0000000140034B70: mov     rdx, [rbx+8]; Src
 * 0000000140034B74: mov     rcx, [rbp+2480h+var_1FD8]; void *
 * 0000000140034B7B: call    memcpy_0
 * 0000000140034B80: mov     edx, [rbx]
 * 0000000140034B82: lea     r8, [rbp+2480h+var_1FD8]
 * 0000000140034B89: mov     rcx, [rbp+2480h+var_1FD8]
 * 0000000140034B90: call    RtlULongLongAdd
 * 0000000140034B95: mov     r12d, eax
 * 0000000140034B98: test    eax, eax
 * 0000000140034B9A: js      loc_140034C5B
 * 0000000140034BA0: mov     rcx, [rbp+2480h+var_1FD8]
 * 0000000140034BA7: lea     r8, [rbp+2480h+var_1FD8]
 * 0000000140034BAE: mov     eax, [rbx+10h]
 * 0000000140034BB1: mov     rdx, rsi
 * 0000000140034BB4: mov     [rcx], eax
 * 0000000140034BB6: call    RtlULongLongAdd
 * 0000000140034BBB: mov     r12d, eax
 * 0000000140034BBE: test    eax, eax
 * 0000000140034BC0: js      loc_140034C5B
 * 0000000140034BC6: mov     r8d, [rbx+10h]; Size
 * 0000000140034BCA: mov     rdx, [rbx+18h]; Src
 * 0000000140034BCE: mov     rcx, [rbp+2480h+var_1FD8]; void *
 * 0000000140034BD5: call    memcpy_0
 * 0000000140034BDA: mov     edx, [rbx+10h]
 * 0000000140034BDD: lea     r8, [rbp+2480h+var_1FD8]
 * 0000000140034BE4: mov     rcx, [rbp+2480h+var_1FD8]
 * 0000000140034BEB: call    RtlULongLongAdd
 * 0000000140034BF0: mov     r12d, eax
 * 0000000140034BF3: test    eax, eax
 * 0000000140034BF5: js      short loc_140034C5B
 * 0000000140034BF7: mov     rcx, [rbp+2480h+var_1FD8]
 * 0000000140034BFE: lea     r8, [rbp+2480h+var_1FD8]
 * 0000000140034C05: mov     eax, [rbx+20h]
 * 0000000140034C08: mov     rdx, rsi
 * 0000000140034C0B: mov     [rcx], eax
 * 0000000140034C0D: call    RtlULongLongAdd
 * 0000000140034C12: mov     r12d, eax
 * 0000000140034C15: test    eax, eax
 * 0000000140034C17: js      short loc_140034C5B
 * 0000000140034C19: mov     rdi, [rbp+2480h+var_1FD8]
 * 0000000140034C20: mov     r8d, [rbx+20h]; Size
 * 0000000140034C24: mov     rcx, rdi; void *
 * 0000000140034C27: mov     rdx, [rbx+28h]; Src
 * 0000000140034C2B: call    memcpy_0
 * 0000000140034C30: mov     eax, [rbx+20h]
 * 0000000140034C33: add     rax, rdi
 * 0000000140034C36: cmp     rax, rdi
 * 0000000140034C39: mov     rdi, [rbp+2480h+lpMem]
 * 0000000140034C3D: jb      short loc_140034C55
 * 0000000140034C3F: xor     eax, eax
 * 0000000140034C41: mov     [rbp+2480h+var_24C0], rdi
 * 0000000140034C45: mov     r12d, eax
 * 0000000140034C48: mov     edi, eax
 * 0000000140034C4A: mov     eax, [rbp+2480h+var_23C4]
 * 0000000140034C50: mov     dword ptr [rbp+2480h+var_24E8], eax
 * 0000000140034C53: jmp     short loc_140034C5B
 * 0000000140034C55: mov     r12d, 0C0000095h
 * 0000000140034C5B: test    rdi, rdi
 * 0000000140034C5E: jz      short loc_140034C74
 * 0000000140034C60: call    cs:__imp_GetProcessHeap
 * 0000000140034C66: mov     r8, rdi; lpMem
 * 0000000140034C69: xor     edx, edx; dwFlags
 * 0000000140034C6B: mov     rcx, rax; hHeap
 * 0000000140034C6E: call    cs:__imp_HeapFree
 * 0000000140034C74: xor     eax, eax
 * 0000000140034C76: mov     edi, 10000000h
 * 0000000140034C7B: or      r12d, edi
 * 0000000140034C7E: mov     [rbp+2480h+var_2468], r12d
 * 0000000140034C82: jl      loc_140035BEE
 * 0000000140034C88: mov     ebx, 8
 * 0000000140034C8D: mov     [rbp+2480h+var_1FD0], rax
 * 0000000140034C94: mov     [rbp+2480h+var_23B8], ebx
 * 0000000140034C9A: mov     r10d, eax
 * 0000000140034C9D: mov     [rbp+2480h+var_23C0], eax
 * 0000000140034CA3: mov     [rbp+2480h+var_1FC8], rax
 * 0000000140034CAA: mov     [rbp+2480h+var_23BC], eax
 * 0000000140034CB0: mov     edx, dword ptr [rbp+2480h+var_2488]
 * 0000000140034CB3: lea     r8, [rbp+2480h+var_23B8]
 * 0000000140034CBA: mov     ecx, ebx
 * 0000000140034CBC: call    RtlUIntAdd
 * 0000000140034CC1: mov     r12d, eax
 * 0000000140034CC4: or      r12d, edi
 * 0000000140034CC7: mov     [rbp+2480h+var_2468], r12d
 * 0000000140034CCB: jl      loc_140034F46
 * 0000000140034CD1: mov     edx, [rbp+2480h+var_23B8]
 * 0000000140034CD7: mov     edi, [rbp+2480h+var_23B4]
 * 0000000140034CDD: add     rdx, 7
 * 0000000140034CE1: and     edx, 0FFFFFFF8h
 * 0000000140034CE4: cmp     edx, [rbp+2480h+var_23B8]
 * 0000000140034CEA: jnb     short loc_140034CF4
 * 0000000140034CEC: mov     r12d, 0C0000095h
 * 0000000140034CF2: jmp     short loc_140034D1A
 * 0000000140034CF4: lea     ecx, [rdx+8]
 * 0000000140034CF7: or      eax, 0FFFFFFFFh
 * 0000000140034CFA: cmp     ecx, edx
 * 0000000140034CFC: cmovnb  eax, ecx
 * 0000000140034CFF: sbb     r12d, r12d
 * 0000000140034D02: and     r12d, 0C0000095h
 * 0000000140034D09: mov     [rbp+2480h+var_23B0], eax
 * 0000000140034D0F: cmp     ecx, edx
 * 0000000140034D11: cmovnb  edi, eax
 * 0000000140034D14: mov     [rbp+2480h+var_23B4], edi
 * 0000000140034D1A: mov     [rbp+2480h+var_2468], r12d
 * 0000000140034D1E: xor     eax, eax
 * 0000000140034D20: test    r12d, r12d
 * 0000000140034D23: js      loc_140035BF0
 * 0000000140034D29: cmp     [rbp+2480h+var_19F4+4], rax
 * 0000000140034D30: jnz     short loc_140034D41
 * 0000000140034D32: mov     r12d, 0C000000Dh
 * 0000000140034D38: mov     [rbp+2480h+var_2468], r12d
 * 0000000140034D3C: jmp     loc_140034F48
 * 0000000140034D41: cmp     [rbp+2480h+var_19F8], r13d
 * 0000000140034D48: jbe     short loc_140034D32
 * 0000000140034D4A: mov     rcx, [rbp+2480h+var_19F4+4]
 * 0000000140034D51: mov     r9d, eax
 * 0000000140034D54: mov     [rbp+2480h+var_1FC0], rcx
 * 0000000140034D5B: mov     r11d, [rcx]
 * 0000000140034D5E: lea     r8, [rbp+2480h+var_1FC0]
 * 0000000140034D65: mov     rdx, rsi
 * 0000000140034D68: call    RtlULongLongAdd
 * 0000000140034D6D: mov     [rbp+2480h+var_2468], eax
 * 0000000140034D70: mov     r12d, eax
 * 0000000140034D73: test    eax, eax
 * 0000000140034D75: js      loc_140034F46
 * 0000000140034D7B: mov     rcx, [rbp+2480h+var_1FC0]
 * 0000000140034D82: lea     r8, [rbp+2480h+var_1FC0]
 * 0000000140034D89: mov     edx, r11d
 * 0000000140034D8C: call    RtlULongLongAdd
 * 0000000140034D91: mov     [rbp+2480h+var_2468], eax
 * 0000000140034D94: mov     r12d, eax
 * 0000000140034D97: test    eax, eax
 * 0000000140034D99: js      loc_140034F46
 * 0000000140034D9F: add     r9d, r13d
 * 0000000140034DA2: cmp     r9d, r13d
 * 0000000140034DA5: jnb     short loc_140034DB0
 * 0000000140034DA7: mov     rcx, [rbp+2480h+var_1FC0]
 * 0000000140034DAE: jmp     short loc_140034D5B
 * 0000000140034DB0: mov     rax, [rbp+2480h+var_1FC0]
 * 0000000140034DB7: mov     edx, [rax]
 * 0000000140034DB9: lea     rcx, [rax+4]
 * 0000000140034DBD: cmp     rcx, rax
 * 0000000140034DC0: jb      short loc_140034DCC
 * 0000000140034DC2: xor     eax, eax
 * 0000000140034DC4: mov     r12d, eax
 * 0000000140034DC7: mov     [rbp+2480h+var_2468], eax
 * 0000000140034DCA: jmp     short loc_140034DDC
 * 0000000140034DCC: mov     r12d, 0C0000095h
 * 0000000140034DD2: or      rcx, 0FFFFFFFFFFFFFFFFh
 * 0000000140034DD6: mov     [rbp+2480h+var_2468], r12d
 * 0000000140034DDA: xor     eax, eax
 * 0000000140034DDC: mov     [rbp+2480h+var_1FC0], rcx
 * 0000000140034DE3: test    r12d, r12d
 * 0000000140034DE6: js      loc_140034F46
 * 0000000140034DEC: test    edx, edx
 * 0000000140034DEE: mov     [rbp+2480h+var_23C0], edx
 * 0000000140034DF4: mov     r10d, edx
 * 0000000140034DF7: cmovz   rcx, rax
 * 0000000140034DFB: mov     [rbp+2480h+var_1FC0], rcx
 * 0000000140034E02: mov     [rbp+2480h+var_1FD0], rcx
 * 0000000140034E09: test    r12d, r12d
 * 0000000140034E0C: js      loc_140034F46
 * 0000000140034E12: cmp     [rbp+2480h+var_19F8], 2
 * 0000000140034E19: ja      short loc_140034E26
 * 0000000140034E1B: mov     r12d, 0C000000Dh
 * 0000000140034E21: jmp     loc_140034F42
 * 0000000140034E26: mov     rax, [rbp+2480h+var_19F4+4]
 * 0000000140034E2D: xor     ecx, ecx
 * 0000000140034E2F: mov     edx, ecx
 * 0000000140034E31: lea     rcx, [rax+4]
 * 0000000140034E35: cmp     rcx, rax
 * 0000000140034E38: jb      loc_140034F3C
 * 0000000140034E3E: mov     eax, [rax]
 * 0000000140034E40: add     rax, rcx
 * 0000000140034E43: cmp     rax, rcx
 * 0000000140034E46: jb      loc_140034F3C
 * 0000000140034E4C: add     edx, r13d
 * 0000000140034E4F: cmp     edx, 2
 * 0000000140034E52: jb      short loc_140034E31
 * 0000000140034E54: mov     r9d, [rax]
 * 0000000140034E57: lea     rcx, [rax+4]
 * 0000000140034E5B: cmp     rcx, rax
 * 0000000140034E5E: jb      loc_140034F3C
 * 0000000140034E64: xor     eax, eax
 * 0000000140034E66: mov     [rbp+2480h+var_23BC], r9d
 * 0000000140034E6D: test    r9d, r9d
 * 0000000140034E70: cmovnz  rax, rcx
 * 0000000140034E74: mov     [rbp+2480h+var_1FC8], rax
 * 0000000140034E7B: lea     r8, [rbp+2480h+var_23AC]
 * 0000000140034E82: mov     [rbp+2480h+var_23AC], esi
 * 0000000140034E88: mov     edx, edi
 * 0000000140034E8A: mov     ecx, esi
 * 0000000140034E8C: call    RtlUIntAdd
 * 0000000140034E91: mov     [rbp+2480h+var_2468], eax
 * 0000000140034E94: mov     r12d, eax
 * 0000000140034E97: test    eax, eax
 * 0000000140034E99: js      short loc_140034F14
 * 0000000140034E9B: mov     ecx, [rbp+2480h+var_23AC]
 * 0000000140034EA1: lea     r8, [rbp+2480h+var_23AC]
 * 0000000140034EA8: mov     edx, esi
 * 0000000140034EAA: call    RtlUIntAdd
 * 0000000140034EAF: mov     [rbp+2480h+var_2468], eax
 * 0000000140034EB2: mov     r12d, eax
 * 0000000140034EB5: test    eax, eax
 * 0000000140034EB7: js      short loc_140034F14
 * 0000000140034EB9: mov     ecx, [rbp+2480h+var_23AC]
 * 0000000140034EBF: lea     r8, [rbp+2480h+var_23AC]
 * 0000000140034EC6: mov     edx, r10d
 * 0000000140034EC9: call    RtlUIntAdd
 * 0000000140034ECE: mov     [rbp+2480h+var_2468], eax
 * 0000000140034ED1: mov     r12d, eax
 * 0000000140034ED4: test    eax, eax
 * 0000000140034ED6: js      short loc_140034F14
 * 0000000140034ED8: mov     ecx, [rbp+2480h+var_23AC]
 * 0000000140034EDE: lea     r8, [rbp+2480h+var_23AC]
 * 0000000140034EE5: mov     edx, esi
 * 0000000140034EE7: call    RtlUIntAdd
 * 0000000140034EEC: mov     [rbp+2480h+var_2468], eax
 * 0000000140034EEF: mov     r12d, eax
 * 0000000140034EF2: test    eax, eax
 * 0000000140034EF4: js      short loc_140034F14
 * 0000000140034EF6: mov     eax, [rbp+2480h+var_23AC]
 * 0000000140034EFC: lea     ecx, [r9+rax]
 * 0000000140034F00: cmp     ecx, eax
 * 0000000140034F02: jb      short loc_140034F3C
 * 0000000140034F04: xor     eax, eax
 * 0000000140034F06: mov     [rbp+2480h+var_23A8], ecx
 * 0000000140034F0C: mov     r12d, eax
 * 0000000140034F0F: mov     [rbp+2480h+var_2468], eax
 * 0000000140034F12: jmp     short loc_140034F1A
 * 0000000140034F14: mov     ecx, [rbp+2480h+var_23A8]
 * 0000000140034F1A: test    r12d, r12d
 * 0000000140034F1D: js      short loc_140034F46
 * 0000000140034F1F: xor     eax, eax
 * 0000000140034F21: cmp     ecx, 400000h
 * 0000000140034F27: jbe     short loc_140034F34
 * 0000000140034F29: mov     r12d, 8000FFFFh
 * 0000000140034F2F: jmp     loc_14003508C
 * 0000000140034F34: mov     dword ptr [rbp+2480h+var_23DC], ecx
 * 0000000140034F3A: jmp     short loc_140034F48
 * 0000000140034F3C: mov     r12d, 0C0000095h
 * 0000000140034F42: mov     [rbp+2480h+var_2468], r12d
 * 0000000140034F46: xor     eax, eax
 * 0000000140034F48: test    r12d, r12d
 * 0000000140034F4B: js      loc_140035BF0
 * 0000000140034F51: mov     edi, dword ptr [rbp+2480h+var_23DC]
 * 0000000140034F57: call    cs:__imp_GetProcessHeap
 * 0000000140034F5D: mov     r8d, edi; dwBytes
 * 0000000140034F60: mov     edx, ebx; dwFlags
 * 0000000140034F62: mov     rcx, rax; hHeap
 * 0000000140034F65: call    cs:__imp_HeapAlloc
 * 0000000140034F6B: xor     ecx, ecx
 * 0000000140034F6D: test    rax, rax
 * 0000000140034F70: jnz     short loc_140034F7C
 * 0000000140034F72: mov     r12d, 0D0000017h
 * 0000000140034F78: mov     edi, ecx
 * 0000000140034F7A: jmp     short loc_140034F89
 * 0000000140034F7C: mov     rdi, rax
 * 0000000140034F7F: mov     [rbp+2480h+var_24B8], rax
 * 0000000140034F83: mov     r12d, 10000000h
 * 0000000140034F89: xor     eax, eax
 * 0000000140034F8B: mov     [rbp+2480h+var_2468], r12d
 * 0000000140034F8F: test    r12d, r12d
 * 0000000140034F92: js      loc_140035BF0
 * 0000000140034F98: mov     rax, [rbp+2480h+var_24C0]
 * 0000000140034F9C: test    rax, rax
 * 0000000140034F9F: jnz     short loc_140034FAC
 * 0000000140034FA1: mov     r12d, 80070057h
 * 0000000140034FA7: jmp     loc_140035BEA
 * 0000000140034FAC: test    rdi, rdi
 * 0000000140034FAF: jz      short loc_140034FA1
 * 0000000140034FB1: mov     [rbp+2480h+var_18C8], rax
 * 0000000140034FB8: lea     r8, [rbp+2480h+phModule]; phModule
 * 0000000140034FBF: mov     eax, dword ptr [rbp+2480h+var_24E8]
 * 0000000140034FC2: lea     rdx, ModuleName; "ntdll.dll"
 * 0000000140034FC9: mov     [rbp+2480h+var_18B8], eax
 * 0000000140034FCF: mov     ecx, r13d; dwFlags
 * 0000000140034FD2: mov     eax, dword ptr [rbp+2480h+var_23DC]
 * 0000000140034FD8: mov     [rbp+2480h+var_18B4], eax
 * 0000000140034FDE: xor     eax, eax
 * 0000000140034FE0: mov     [rbp+2480h+var_18B0], eax
 * 0000000140034FE6: mov     [rbp+2480h+var_18C0], rdi
 * 0000000140034FED: call    cs:__imp_GetModuleHandleExW
 * 0000000140034FF3: test    eax, eax
 * 0000000140034FF5: jnz     short loc_140035029
 * 0000000140034FF7: call    cs:__imp_GetLastError
 * 0000000140034FFD: mov     [rbp+2480h+var_2468], eax
 * 0000000140035000: mov     r12d, eax
 * 0000000140035003: test    eax, eax
 * 0000000140035005: jle     short loc_140035019
 * 0000000140035007: movzx   r12d, r12w
 * 000000014003500B: or      r12d, 80070000h
 * 0000000140035012: mov     [rbp+2480h+var_2468], r12d
 * 0000000140035016: test    r12d, r12d
 * 0000000140035019: mov     edx, dword ptr [rbp+2480h+var_23DC]
 * 000000014003501F: js      short loc_14003507B
 * 0000000140035021: mov     r12d, 80004005h
 * 0000000140035027: jmp     short loc_140035077
 * 0000000140035029: mov     rcx, [rbp+2480h+phModule]; hModule
 * 0000000140035030: lea     rdx, aNtquerysystemi; "NtQuerySystemInformation"
 * 0000000140035037: call    cs:__imp_GetProcAddress
 * 000000014003503D: test    rax, rax
 * 0000000140035040: jz      short loc_140034FF7
 * 0000000140035042: xor     r9d, r9d
 * 0000000140035045: lea     rdx, [rbp+2480h+var_18C8]
 * 000000014003504C: lea     r8d, [r9+20h]
 * 0000000140035050: lea     ecx, [r8+66h]
 * 0000000140035054: call    cs:__guard_dispatch_icall_fptr
 * 000000014003505A: mov     edx, dword ptr [rbp+2480h+var_23DC]
 * 0000000140035060: mov     r12d, eax
 * 0000000140035063: or      r12d, 10000000h
 * 000000014003506A: cmovge  edx, [rbp+2480h+var_18B4]
 * 0000000140035071: mov     dword ptr [rbp+2480h+var_23DC], edx
 * 0000000140035077: mov     [rbp+2480h+var_2468], r12d
 * 000000014003507B: xor     eax, eax
 * 000000014003507D: cmp     r12d, 0D0000023h
 * 0000000140035084: jnz     short loc_140035095
 * 0000000140035086: mov     r12d, 8007007Ah
 * 000000014003508C: mov     [rbp+2480h+var_2468], r12d
 * 0000000140035090: jmp     loc_140035BF0
 * 0000000140035095: test    r12d, r12d
 * 0000000140035098: js      loc_140035BF0
 * 000000014003509E: mov     [rbp+2480h+lpMem], rax
 * 00000001400350A2: cmp     edx, esi
 * 00000001400350A4: jnb     short loc_1400350B4
 * 00000001400350A6: mov     r12d, 0C000003Eh
 * 00000001400350AC: mov     rcx, rax
 * 00000001400350AF: jmp     loc_14003542B
 * 00000001400350B4: mov     rax, [rbp+2480h+var_24B8]
 * 00000001400350B8: mov     edi, [rdi]
 * 00000001400350BA: mov     dword ptr [rbp+2480h+var_2480], edi
 * 00000001400350BD: lea     rcx, [rax+4]
 * 00000001400350C1: cmp     rcx, rax
 * 00000001400350C4: jb      loc_14003541F
 * 00000001400350CA: lea     eax, [rdx-4]
 * 00000001400350CD: cmp     eax, edi
 * 00000001400350CF: jnb     short loc_1400350DC
 * 00000001400350D1: mov     r12d, 0C000003Eh
 * 00000001400350D7: jmp     loc_140035425
 * 00000001400350DC: lea     r9, [rdi+rcx]
 * 00000001400350E0: mov     [rbp+2480h+var_2500], rdi
 * 00000001400350E4: mov     [rbp+2480h+var_24A8], r9
 * 00000001400350E8: cmp     r9, rcx
 * 00000001400350EB: jb      loc_14003541F
 * 00000001400350F1: lea     ecx, [rdi+4]
 * 00000001400350F4: cmp     ecx, esi
 * 00000001400350F6: jb      loc_14003541F
 * 00000001400350FC: mov     eax, edx
 * 00000001400350FE: sub     eax, ecx
 * 0000000140035100: cmp     eax, esi
 * 0000000140035102: jb      short loc_1400350D1
 * 0000000140035104: mov     r12d, [r9]
 * 0000000140035107: lea     r8, [r9+4]
 * 000000014003510B: cmp     r8, r9
 * 000000014003510E: jb      loc_14003541F
 * 0000000140035114: lea     r9d, [rcx+4]
 * 0000000140035118: cmp     r9d, ecx
 * 000000014003511B: jb      loc_14003541F
 * 0000000140035121: mov     eax, edx
 * 0000000140035123: sub     eax, r9d
 * 0000000140035126: cmp     eax, r12d
 * 0000000140035129: jb      short loc_1400350D1
 * 000000014003512B: lea     r11, [r8+r12]
 * 000000014003512F: cmp     r11, r8
 * 0000000140035132: jb      loc_14003541F
 * 0000000140035138: lea     r10d, [r12+r9]
 * 000000014003513C: cmp     r10d, r9d
 * 000000014003513F: jb      loc_14003541F
 * 0000000140035145: mov     eax, edx
 * 0000000140035147: sub     eax, r10d
 * 000000014003514A: cmp     eax, esi
 * 000000014003514C: jb      short loc_1400350D1
 * 000000014003514E: mov     ecx, [r11]
 * 0000000140035151: lea     rax, [r11+4]
 * 0000000140035155: mov     dword ptr [rbp+2480h+var_2478], ecx
 * 0000000140035158: mov     [rbp+2480h+dwBytes], rax
 * 000000014003515C: cmp     rax, r11
 * 000000014003515F: jb      loc_14003541F
 * 0000000140035165: lea     r8d, [r10+4]
 * 0000000140035169: cmp     r8d, r10d
 * 000000014003516C: jb      loc_14003541F
 * 0000000140035172: mov     eax, edx
 * 0000000140035174: sub     eax, r8d
 * 0000000140035177: cmp     eax, ecx
 * 0000000140035179: jb      loc_1400350D1
 * 000000014003517F: lea     r9d, [rcx+r8]
 * 0000000140035183: cmp     r9d, r8d
 * 0000000140035186: jb      loc_14003541F
 * 000000014003518C: cmp     edx, r9d
 * 000000014003518F: jnz     loc_1400350D1
 * 0000000140035195: add     ecx, r12d
 * 0000000140035198: mov     eax, edx
 * 000000014003519A: add     ecx, edi
 * 000000014003519C: add     rcx, 0Ch
 * 00000001400351A0: cmp     rcx, rax
 * 00000001400351A3: jnz     loc_1400350D1
 * 00000001400351A9: call    cs:__imp_GetProcessHeap
 * 00000001400351AF: mov     r8d, 30h ; '0'; dwBytes
 * 00000001400351B5: mov     edx, ebx; dwFlags
 * 00000001400351B7: mov     rcx, rax; hHeap
 * 00000001400351BA: call    cs:__imp_HeapAlloc
 * 00000001400351C0: mov     rdi, rax
 * 00000001400351C3: xor     eax, eax
 * 00000001400351C5: test    rdi, rdi
 * 00000001400351C8: jnz     short loc_1400351D5
 * 00000001400351CA: mov     r12d, 0C0000017h
 * 00000001400351D0: jmp     loc_140035364
 * 00000001400351D5: mov     rax, [rbp+2480h+var_24B8]
 * 00000001400351D9: add     rax, rsi
 * 00000001400351DC: jz      short loc_140035221
 * 00000001400351DE: mov     eax, dword ptr [rbp+2480h+var_2480]
 * 00000001400351E1: mov     [rdi], eax
 * 00000001400351E3: call    cs:__imp_GetProcessHeap
 * 00000001400351E9: mov     r8, [rbp+2480h+var_2500]; dwBytes
 * 00000001400351ED: mov     edx, ebx; dwFlags
 * 00000001400351EF: mov     rcx, rax; hHeap
 * 00000001400351F2: call    cs:__imp_HeapAlloc
 * 00000001400351F8: mov     rcx, rax; void *
 * 00000001400351FB: test    rax, rax
 * 00000001400351FE: jnz     short loc_14003520B
 * 0000000140035200: mov     r12d, 0C0000017h
 * 0000000140035206: jmp     loc_1400352CD
 * 000000014003520B: mov     [rdi+8], rcx
 * 000000014003520F: mov     rdx, [rbp+2480h+var_24B8]
 * 0000000140035213: mov     r8, [rbp+2480h+var_2500]; Size
 * 0000000140035217: add     rdx, rsi; Src
 * 000000014003521A: call    memcpy_0
 * 000000014003521F: jmp     short loc_140035229
 * 0000000140035221: xor     eax, eax
 * 0000000140035223: mov     [rdi], eax
 * 0000000140035225: mov     [rdi+8], rax
 * 0000000140035229: mov     rax, [rbp+2480h+var_24A8]
 * 000000014003522D: add     rax, rsi
 * 0000000140035230: jz      short loc_14003526C
 * 0000000140035232: mov     [rdi+10h], r12d
 * 0000000140035236: call    cs:__imp_GetProcessHeap
 * 000000014003523C: mov     r8, r12; dwBytes
 * 000000014003523F: mov     edx, ebx; dwFlags
 * 0000000140035241: mov     rcx, rax; hHeap
 * 0000000140035244: call    cs:__imp_HeapAlloc
 * 000000014003524A: mov     r9, rax
 * 000000014003524D: test    rax, rax
 * 0000000140035250: jz      short loc_140035200
 * 0000000140035252: mov     [rdi+18h], rax
 * 0000000140035256: mov     rdx, [rbp+2480h+var_24A8]
 * 000000014003525A: mov     r8, r12; Size
 * 000000014003525D: add     rdx, rsi; Src
 * 0000000140035260: mov     rcx, rax; void *
 * 0000000140035263: call    memcpy_0
 * 0000000140035268: xor     eax, eax
 * 000000014003526A: jmp     short loc_140035275
 * 000000014003526C: xor     eax, eax
 * 000000014003526E: mov     [rdi+10h], eax
 * 0000000140035271: mov     [rdi+18h], rax
 * 0000000140035275: mov     r12, [rbp+2480h+dwBytes]
 * 0000000140035279: test    r12, r12
 * 000000014003527C: jz      short loc_1400352BB
 * 000000014003527E: mov     eax, dword ptr [rbp+2480h+var_2478]
 * 0000000140035281: mov     [rdi+20h], eax
 * 0000000140035284: mov     [rbp+2480h+var_2500], rax
 * 0000000140035288: call    cs:__imp_GetProcessHeap
 * 000000014003528E: mov     r8, [rbp+2480h+var_2500]; dwBytes
 * 0000000140035292: mov     edx, ebx; dwFlags
 * 0000000140035294: mov     rcx, rax; hHeap
 * 0000000140035297: call    cs:__imp_HeapAlloc
 * 000000014003529D: test    rax, rax
 * 00000001400352A0: jz      loc_140035200
 * 00000001400352A6: mov     [rdi+28h], rax
 * 00000001400352AA: mov     r8, [rbp+2480h+var_2500]; Size
 * 00000001400352AE: mov     rdx, r12; Src
 * 00000001400352B1: mov     rcx, rax; void *
 * 00000001400352B4: call    memcpy_0
 * 00000001400352B9: jmp     short loc_1400352C2
 * 00000001400352BB: mov     [rdi+20h], eax
 * 00000001400352BE: mov     [rdi+28h], rax
 * 00000001400352C2: xor     eax, eax
 * 00000001400352C4: mov     [rbp+2480h+lpMem], rdi
 * 00000001400352C8: mov     edi, eax
 * 00000001400352CA: mov     r12d, eax
 * 00000001400352CD: test    rdi, rdi
 * 00000001400352D0: jz      loc_140035362
 * 00000001400352D6: mov     rax, [rdi+8]
 * 00000001400352DA: mov     [rbp+2480h+var_2500], rax
 * 00000001400352DE: test    rax, rax
 * 00000001400352E1: jz      short loc_1400352FE
 * 00000001400352E3: call    cs:__imp_GetProcessHeap
 * 00000001400352E9: mov     r8, [rbp+2480h+var_2500]; lpMem
 * 00000001400352ED: xor     edx, edx; dwFlags
 * 00000001400352EF: mov     rcx, rax; hHeap
 * 00000001400352F2: call    cs:__imp_HeapFree
 * 00000001400352F8: xor     eax, eax
 * 00000001400352FA: mov     [rdi+8], rax
 * 00000001400352FE: mov     rax, [rdi+18h]
 * 0000000140035302: mov     [rbp+2480h+var_2500], rax
 * 0000000140035306: test    rax, rax
 * 0000000140035309: jz      short loc_140035326
 * 000000014003530B: call    cs:__imp_GetProcessHeap
 * 0000000140035311: mov     r8, [rbp+2480h+var_2500]; lpMem
 * 0000000140035315: xor     edx, edx; dwFlags
 * 0000000140035317: mov     rcx, rax; hHeap
 * 000000014003531A: call    cs:__imp_HeapFree
 * 0000000140035320: xor     eax, eax
 * 0000000140035322: mov     [rdi+18h], rax
 * 0000000140035326: mov     rax, [rdi+28h]
 * 000000014003532A: mov     [rbp+2480h+var_2500], rax
 * 000000014003532E: test    rax, rax
 * 0000000140035331: jz      short loc_14003534E
 * 0000000140035333: call    cs:__imp_GetProcessHeap
 * 0000000140035339: mov     r8, [rbp+2480h+var_2500]; lpMem
 * 000000014003533D: xor     edx, edx; dwFlags
 * 000000014003533F: mov     rcx, rax; hHeap
 * 0000000140035342: call    cs:__imp_HeapFree
 * 0000000140035348: xor     eax, eax
 * 000000014003534A: mov     [rdi+28h], rax
 * 000000014003534E: call    cs:__imp_GetProcessHeap
 * 0000000140035354: mov     r8, rdi; lpMem
 * 0000000140035357: xor     edx, edx; dwFlags
 * 0000000140035359: mov     rcx, rax; hHeap
 * 000000014003535C: call    cs:__imp_HeapFree
 * 0000000140035362: xor     eax, eax
 * 0000000140035364: mov     rcx, [rbp+2480h+lpMem]
 * 0000000140035368: test    r12d, r12d
 * 000000014003536B: mov     rdi, rax
 * 000000014003536E: cmovs   rdi, [rbp+2480h+lpMem]
 * 0000000140035373: xor     eax, eax
 * 0000000140035375: test    r12d, r12d
 * 0000000140035378: cmovs   rcx, rax
 * 000000014003537C: mov     [rbp+2480h+var_24B0], rcx
 * 0000000140035380: test    rdi, rdi
 * 0000000140035383: jz      loc_14003542B
 * 0000000140035389: mov     rax, [rdi+8]
 * 000000014003538D: mov     [rbp+2480h+lpMem], rax
 * 0000000140035391: test    rax, rax
 * 0000000140035394: jz      short loc_1400353B1
 * 0000000140035396: call    cs:__imp_GetProcessHeap
 * 000000014003539C: mov     r8, [rbp+2480h+lpMem]; lpMem
 * 00000001400353A0: xor     edx, edx; dwFlags
 * 00000001400353A2: mov     rcx, rax; hHeap
 * 00000001400353A5: call    cs:__imp_HeapFree
 * 00000001400353AB: xor     eax, eax
 * 00000001400353AD: mov     [rdi+8], rax
 * 00000001400353B1: mov     rax, [rdi+18h]
 * 00000001400353B5: mov     [rbp+2480h+lpMem], rax
 * 00000001400353B9: test    rax, rax
 * 00000001400353BC: jz      short loc_1400353D9
 * 00000001400353BE: call    cs:__imp_GetProcessHeap
 * 00000001400353C4: mov     r8, [rbp+2480h+lpMem]; lpMem
 * 00000001400353C8: xor     edx, edx; dwFlags
 * 00000001400353CA: mov     rcx, rax; hHeap
 * 00000001400353CD: call    cs:__imp_HeapFree
 * 00000001400353D3: xor     eax, eax
 * 00000001400353D5: mov     [rdi+18h], rax
 * 00000001400353D9: mov     rax, [rdi+28h]
 * 00000001400353DD: mov     [rbp+2480h+lpMem], rax
 * 00000001400353E1: test    rax, rax
 * 00000001400353E4: jz      short loc_140035401
 * 00000001400353E6: call    cs:__imp_GetProcessHeap
 * 00000001400353EC: mov     r8, [rbp+2480h+lpMem]; lpMem
 * 00000001400353F0: xor     edx, edx; dwFlags
 * 00000001400353F2: mov     rcx, rax; hHeap
 * 00000001400353F5: call    cs:__imp_HeapFree
 * 00000001400353FB: xor     eax, eax
 * 00000001400353FD: mov     [rdi+28h], rax
 * 0000000140035401: call    cs:__imp_GetProcessHeap
 * 0000000140035407: mov     r8, rdi; lpMem
 * 000000014003540A: xor     edx, edx; dwFlags
 * 000000014003540C: mov     rcx, rax; hHeap
 * 000000014003540F: call    cs:__imp_HeapFree
 * 0000000140035415: mov     rcx, [rbp+2480h+var_24B0]
 * 0000000140035419: mov     [rbp+2480h+var_24B0], rcx
 * 000000014003541D: jmp     short loc_140035429
 * 000000014003541F: mov     r12d, 0C0000095h
 * 0000000140035425: mov     rcx, [rbp+2480h+var_24B0]
 * 0000000140035429: xor     eax, eax
 * 000000014003542B: or      r12d, 10000000h
 * 0000000140035432: mov     [rbp+2480h+var_2468], r12d
 * 0000000140035436: jl      loc_140035BEE
 * 000000014003543C: mov     [rbp+2480h+var_1FB0], rax
 * 0000000140035443: mov     rdi, rax
 * 0000000140035446: mov     [rbp+2480h+var_1FA8], rax
 * 000000014003544D: test    rcx, rcx
 * 0000000140035450: jnz     short loc_14003545D
 * 0000000140035452: mov     r12d, 0D000000Dh
 * 0000000140035458: jmp     loc_140035BEA
 * 000000014003545D: mov     rax, [rcx+8]
 * 0000000140035461: mov     [rbp+2480h+lpMem], rax
 * 0000000140035465: test    rax, rax
 * 0000000140035468: jz      short loc_140035452
 * 000000014003546A: xor     eax, eax
 * 000000014003546C: cmp     [rcx], eax
 * 000000014003546E: jnz     short loc_14003547B
 * 0000000140035470: mov     r12d, 0D000000Dh
 * 0000000140035476: jmp     loc_14003508C
 * 000000014003547B: mov     r12d, [rcx]
 * 000000014003547E: test    r12, r12
 * 0000000140035481: jz      loc_140035A36
 * 0000000140035487: add     r12, 0FFFFFFFFFFFFFFF8h
 * 000000014003548B: mov     [rbp+2480h+var_2500], r12
 * 000000014003548F: call    cs:__imp_GetProcessHeap
 * 0000000140035495: mov     r8, r12; dwBytes
 * 0000000140035498: xor     edx, edx; dwFlags
 * 000000014003549A: mov     rcx, rax; hHeap
 * 000000014003549D: call    cs:__imp_HeapAlloc
 * 00000001400354A3: mov     r9, rax
 * 00000001400354A6: mov     [rbp+2480h+var_24A8], rax
 * 00000001400354AA: xor     eax, eax
 * 00000001400354AC: test    r9, r9
 * 00000001400354AF: jz      loc_140035A2F
 * 00000001400354B5: mov     r10, [rbp+2480h+lpMem]
 * 00000001400354B9: mov     r8, r12
 * 00000001400354BC: mov     byte ptr [rsp+2580h+var_2520], al
 * 00000001400354C0: mov     rcx, r9
 * 00000001400354C3: mov     [rbp+2480h+var_F68], r15
 * 00000001400354CA: mov     dl, al
 * 00000001400354CC: mov     [rbp+2480h+dwBytes], rcx
 * 00000001400354D0: mov     [rbp+2480h+var_23A4], eax
 * 00000001400354D6: and     r8d, 7
 * 00000001400354DA: jz      loc_1400355EA
 * 00000001400354E0: or      [rbp+2480h+var_23A0], 0FFFFFFFFh
 * 00000001400354E7: xor     r11d, r11d
 * 00000001400354EA: mov     dword ptr [rbp+2480h+var_2478], eax
 * 00000001400354ED: mov     edi, r11d
 * 00000001400354F0: mov     dword ptr [rbp+2480h+var_2438], r11d
 * 00000001400354F4: test    r8d, r8d
 * 00000001400354F7: jz      short loc_14003553F
 * 00000001400354F9: lea     edi, [rax+38h]
 * 00000001400354FC: mov     edx, eax
 * 00000001400354FE: mov     r12d, eax
 * 0000000140035501: movzx   eax, byte ptr [r10]
 * 0000000140035505: inc     r10
 * 0000000140035508: cmp     r11d, esi
 * 000000014003550B: jge     short loc_140035517
 * 000000014003550D: lea     ecx, [rdi-20h]
 * 0000000140035510: shl     eax, cl
 * 0000000140035512: or      r12d, eax
 * 0000000140035515: jmp     short loc_14003551D
 * 0000000140035517: mov     ecx, edi
 * 0000000140035519: shl     eax, cl
 * 000000014003551B: or      edx, eax
 * 000000014003551D: add     r11d, r13d
 * 0000000140035520: sub     edi, ebx
 * 0000000140035522: cmp     r11d, r8d
 * 0000000140035525: jl      short loc_140035501
 * 0000000140035527: mov     dword ptr [rbp+2480h+var_2438], r12d
 * 000000014003552B: mov     rcx, r9
 * 000000014003552E: mov     edi, dword ptr [rbp+2480h+var_2438]
 * 0000000140035531: mov     r12, [rbp+2480h+var_2500]
 * 0000000140035535: mov     dword ptr [rbp+2480h+var_2478], edx
 * 0000000140035538: mov     dl, byte ptr [rsp+2580h+var_2520]
 * 000000014003553C: mov     eax, dword ptr [rbp+2480h+var_2478]
 * 000000014003553F: mov     r11d, edi
 * 0000000140035542: mov     edi, eax
 * 0000000140035544: xor     edi, 699A899Ch
 * 000000014003554A: xor     r11d, 92F65A5h
 * 0000000140035551: xor     eax, eax
 * 0000000140035553: mov     [rbp+2480h+var_23A4], r11d
 * 000000014003555A: mov     [rbp+2480h+var_23A0], edi
 * 0000000140035560: test    r8d, r8d
 * 0000000140035563: jz      short loc_1400355A7
 * 0000000140035565: lea     r9, [rcx+1]
 * 0000000140035569: mov     [rbp+2480h+dwBytes], r9
 * 000000014003556D: cmp     eax, esi
 * 000000014003556F: jge     short loc_14003557A
 * 0000000140035571: rol     r11d, 8
 * 0000000140035575: mov     r9d, r11d
 * 0000000140035578: jmp     short loc_140035580
 * 000000014003557A: rol     edi, 8
 * 000000014003557D: mov     r9d, edi
 * 0000000140035580: mov     [rcx], r9b
 * 0000000140035583: add     eax, r13d
 * 0000000140035586: mov     r9, [rbp+2480h+dwBytes]
 * 000000014003558A: mov     rcx, r9
 * 000000014003558D: cmp     eax, r8d
 * 0000000140035590: jl      short loc_140035565
 * 0000000140035592: mov     r11d, [rbp+2480h+var_23A4]
 * 0000000140035599: mov     edi, [rbp+2480h+var_23A0]
 * 000000014003559F: mov     r9, [rbp+2480h+var_24A8]
 * 00000001400355A3: mov     [rbp+2480h+dwBytes], rcx
 * 00000001400355A7: cmp     r8d, esi
 * 00000001400355AA: jbe     short loc_1400355C0
 * 00000001400355AC: mov     ecx, ebx
 * 00000001400355AE: sub     ecx, r8d
 * 00000001400355B1: shl     ecx, 3
 * 00000001400355B4: shr     edi, cl
 * 00000001400355B6: shl     edi, cl
 * 00000001400355B8: mov     [rbp+2480h+var_23A0], edi
 * 00000001400355BE: jmp     short loc_1400355E4
 * 00000001400355C0: xor     eax, eax
 * 00000001400355C2: mov     [rbp+2480h+var_23A0], eax
 * 00000001400355C8: mov     edi, eax
 * 00000001400355CA: cmp     r8d, esi
 * 00000001400355CD: jnb     short loc_1400355FC
 * 00000001400355CF: mov     ecx, esi
 * 00000001400355D1: sub     ecx, r8d
 * 00000001400355D4: shl     ecx, 3
 * 00000001400355D7: shr     r11d, cl
 * 00000001400355DA: shl     r11d, cl
 * 00000001400355DD: mov     [rbp+2480h+var_23A4], r11d
 * 00000001400355E4: mov     rcx, [rbp+2480h+dwBytes]
 * 00000001400355E8: jmp     short loc_1400355FC
 * 00000001400355EA: or      dword ptr [rbp+2480h+var_2478], 0FFFFFFFFh
 * 00000001400355EE: mov     edi, eax
 * 00000001400355F0: mov     dword ptr [rbp+2480h+var_2438], eax
 * 00000001400355F3: mov     r11d, eax
 * 00000001400355F6: mov     [rbp+2480h+var_23A0], eax
 * 00000001400355FC: mov     rax, r12
 * 00000001400355FF: shr     rax, 3
 * 0000000140035603: mov     [rbp+2480h+dwBytes], rax
 * 0000000140035607: test    rax, rax
 * 000000014003560A: jz      loc_1400359A8
 * 0000000140035610: mov     r8d, dword ptr [rbp+2480h+var_F68+4]
 * 0000000140035617: add     rcx, 7
 * 000000014003561B: mov     r14, [rbp+2480h+dwBytes]
 * 000000014003561F: mov     edx, dword ptr [rbp+2480h+var_2478]
 * 0000000140035622: mov     r12d, dword ptr [rbp+2480h+var_2438]
 * 0000000140035626: movzx   eax, r8w
 * 000000014003562A: mov     [rbp+2480h+var_2468], eax
 * 000000014003562D: movzx   eax, word ptr [rbp+2480h+var_F68+2]
 * 0000000140035634: mov     dword ptr [rbp+2480h+var_2488], eax
 * 0000000140035637: movzx   eax, r15w
 * 000000014003563B: mov     [rsp+2580h+var_2508], rcx
 * 0000000140035640: lea     rcx, [r10+2]
 * 0000000140035644: mov     dword ptr [rbp+2480h+var_24E8], eax
 * 0000000140035647: movzx   eax, byte ptr [rcx-1]
 * 000000014003564B: xor     r8d, r15d
 * 000000014003564E: movzx   r10d, byte ptr [rcx-2]
 * 0000000140035653: movzx   r9d, byte ptr [rcx+2]
 * 0000000140035658: shl     r10d, 8
 * 000000014003565C: or      r10d, eax
 * 000000014003565F: shl     r9d, 8
 * 0000000140035663: movzx   eax, byte ptr [rcx]
 * 0000000140035666: shl     r10d, 8
 * 000000014003566A: or      r10d, eax
 * 000000014003566D: movzx   eax, byte ptr [rcx+1]
 * 0000000140035671: shl     r10d, 8
 * 0000000140035675: or      r10d, eax
 * 0000000140035678: movzx   eax, byte ptr [rcx+3]
 * 000000014003567C: or      r9d, eax
 * 000000014003567F: xor     r11d, r10d
 * 0000000140035682: movzx   eax, byte ptr [rcx+4]
 * 0000000140035686: shl     r9d, 8
 * 000000014003568A: or      r9d, eax
 * 000000014003568D: movzx   eax, byte ptr [rcx+5]
 * 0000000140035691: add     rcx, rbx
 * 0000000140035694: shl     r9d, 8
 * 0000000140035698: mov     [rbp+2480h+dwBytes], rcx
 * 000000014003569C: or      r9d, eax
 * 000000014003569F: xor     edi, r9d
 * 00000001400356A2: xor     r8d, edi
 * 00000001400356A5: mov     edi, dword ptr [rbp+2480h+var_F68+4]
 * 00000001400356AB: xor     r8d, r11d
 * 00000001400356AE: mov     ecx, r8d
 * 00000001400356B1: mov     eax, r8d
 * 00000001400356B4: sub     ecx, r15d
 * 00000001400356B7: rol     eax, 0Ah
 * 00000001400356BA: rol     ecx, 5
 * 00000001400356BD: imul    ecx, [rbp+2480h+var_2468]
 * 00000001400356C1: add     ecx, eax
 * 00000001400356C3: movzx   eax, word ptr [rbp+2480h+var_F68+2]
 * 00000001400356CA: xor     r11d, ecx
 * 00000001400356CD: lea     ecx, [r11+rdi]
 * 00000001400356D1: ror     ecx, 9
 * 00000001400356D4: imul    ecx, eax
 * 00000001400356D7: mov     eax, r11d
 * 00000001400356DA: rol     eax, 2
 * 00000001400356DD: sub     ecx, eax
 * 00000001400356DF: xor     r8d, ecx
 * 00000001400356E2: mov     ecx, r8d
 * 00000001400356E5: mov     eax, r8d
 * 00000001400356E8: sub     ecx, [rbp+2480h+var_2468]
 * 00000001400356EB: imul    ecx, dword ptr [rbp+2480h+var_24E8]
 * 00000001400356EF: shr     eax, 0Dh
 * 00000001400356F2: sub     ecx, eax
 * 00000001400356F4: movzx   eax, word ptr [rbp+2480h+var_F68+6]
 * 00000001400356FB: xor     r11d, ecx
 * 00000001400356FE: movzx   ecx, word ptr [rbp+2480h+var_F68+2]
 * 0000000140035705: xor     ecx, r11d
 * 0000000140035708: rol     ecx, 6
 * 000000014003570B: imul    ecx, eax
 * 000000014003570E: mov     eax, r11d
 * 0000000140035711: rol     eax, 2
 * 0000000140035714: sub     ecx, eax
 * 0000000140035716: mov     eax, edi
 * 0000000140035718: xor     r8d, ecx
 * 000000014003571B: mov     ecx, r8d
 * 000000014003571E: xor     ecx, r15d
 * 0000000140035721: sub     eax, ecx
 * 0000000140035723: xor     r11d, eax
 * 0000000140035726: mov     eax, [rbp+2480h+var_2468]
 * 0000000140035729: xor     eax, r11d
 * 000000014003572C: mov     ecx, r11d
 * 000000014003572F: imul    eax, dword ptr [rbp+2480h+var_2488]
 * 0000000140035733: ror     ecx, 6
 * 0000000140035736: xor     ecx, eax
 * 0000000140035738: xor     r8d, ecx
 * 000000014003573B: mov     eax, r8d
 * 000000014003573E: rol     eax, 2
 * 0000000140035741: lea     ecx, [r8+rdi]
 * 0000000140035745: ror     ecx, 0Fh
 * 0000000140035748: imul    ecx, dword ptr [rbp+2480h+var_24E8]
 * 000000014003574C: add     ecx, eax
 * 000000014003574E: xor     r11d, ecx
 * 0000000140035751: mov     ecx, r11d
 * 0000000140035754: sub     ecx, r15d
 * 0000000140035757: ror     ecx, 0Eh
 * 000000014003575A: movzx   eax, word ptr [rbp+2480h+var_F68+6]
 * 0000000140035761: imul    ecx, eax
 * 0000000140035764: mov     eax, r11d
 * 0000000140035767: rol     eax, 8
 * 000000014003576A: sub     ecx, eax
 * 000000014003576C: xor     r8d, ecx
 * 000000014003576F: mov     ecx, r15d
 * 0000000140035772: xor     ecx, r8d
 * 0000000140035775: mov     eax, r8d
 * 0000000140035778: ror     ecx, 0Ch
 * 000000014003577B: imul    ecx, [rbp+2480h+var_2468]
 * 000000014003577F: ror     eax, 0Ah
 * 0000000140035782: xor     ecx, eax
 * 0000000140035784: movzx   eax, word ptr [rbp+2480h+var_F68+2]
 * 000000014003578B: xor     r11d, ecx
 * 000000014003578E: movzx   ecx, word ptr [rbp+2480h+var_F68+6]
 * 0000000140035795: xor     ecx, r11d
 * 0000000140035798: imul    ecx, eax
 * 000000014003579B: mov     eax, r11d
 * 000000014003579E: shr     eax, 0Ah
 * 00000001400357A1: xor     ecx, eax
 * 00000001400357A3: xor     r8d, ecx
 * 00000001400357A6: movzx   ecx, word ptr [rbp+2480h+var_F68+6]
 * 00000001400357AD: mov     eax, r8d
 * 00000001400357B0: not     eax
 * 00000001400357B2: ror     eax, 5
 * 00000001400357B5: add     eax, dword ptr [rbp+2480h+var_24E8]
 * 00000001400357B8: imul    eax, ecx
 * 00000001400357BB: xor     r11d, eax
 * 00000001400357BE: mov     eax, r11d
 * 00000001400357C1: sub     eax, ecx
 * 00000001400357C3: xor     eax, r15d
 * 00000001400357C6: xor     r8d, eax
 * 00000001400357C9: xor     ecx, r8d
 * 00000001400357CC: mov     eax, r8d
 * 00000001400357CF: rol     ecx, 2
 * 00000001400357D2: imul    ecx, [rbp+2480h+var_2468]
 * 00000001400357D6: shr     eax, 2
 * 00000001400357D9: add     ecx, eax
 * 00000001400357DB: xor     r11d, ecx
 * 00000001400357DE: mov     ecx, r11d
 * 00000001400357E1: mov     eax, r11d
 * 00000001400357E4: sub     ecx, edi
 * 00000001400357E6: rol     eax, 7
 * 00000001400357E9: movzx   edi, word ptr [rbp+2480h+var_F68+2]
 * 00000001400357F0: ror     ecx, 6
 * 00000001400357F3: imul    ecx, edi
 * 00000001400357F6: add     ecx, eax
 * 00000001400357F8: mov     eax, [rbp+2480h+var_2468]
 * 00000001400357FB: xor     r8d, ecx
 * 00000001400357FE: xor     eax, r8d
 * 0000000140035801: mov     ecx, r8d
 * 0000000140035804: imul    eax, dword ptr [rbp+2480h+var_24E8]
 * 0000000140035808: ror     ecx, 9
 * 000000014003580B: add     ecx, eax
 * 000000014003580D: movzx   eax, word ptr [rbp+2480h+var_F68+6]
 * 0000000140035814: xor     r11d, ecx
 * 0000000140035817: mov     ecx, edi
 * 0000000140035819: xor     ecx, r11d
 * 000000014003581C: mov     edi, r15d
 * 000000014003581F: rol     ecx, 5
 * 0000000140035822: imul    ecx, eax
 * 0000000140035825: mov     eax, r11d
 * 0000000140035828: rol     eax, 7
 * 000000014003582B: add     ecx, eax
 * 000000014003582D: xor     r8d, ecx
 * 0000000140035830: movzx   ecx, word ptr [rbp+2480h+var_F68+2]
 * 0000000140035837: xor     edi, r8d
 * 000000014003583A: xor     edi, r11d
 * 000000014003583D: mov     r11d, dword ptr [rbp+2480h+var_F68+4]
 * 0000000140035844: xor     edi, r11d
 * 0000000140035847: mov     eax, edi
 * 0000000140035849: ror     eax, 3
 * 000000014003584C: sub     eax, ecx
 * 000000014003584E: imul    eax, [rbp+2480h+var_2468]
 * 0000000140035852: xor     r8d, eax
 * 0000000140035855: mov     ecx, r8d
 * 0000000140035858: sub     ecx, r11d
 * 000000014003585B: ror     ecx, 1
 * 000000014003585D: imul    ecx, dword ptr [rbp+2480h+var_24E8]
 * 0000000140035861: mov     eax, r8d
 * 0000000140035864: ror     eax, 6
 * 0000000140035867: sub     ecx, eax
 * 0000000140035869: movzx   eax, word ptr [rbp+2480h+var_F68+6]
 * 0000000140035870: xor     edi, ecx
 * 0000000140035872: lea     ecx, [r15+rdi]
 * 0000000140035876: rol     ecx, 3
 * 0000000140035879: imul    ecx, eax
 * 000000014003587C: mov     eax, edi
 * 000000014003587E: rol     eax, 0Eh
 * 0000000140035881: add     ecx, eax
 * 0000000140035883: xor     r8d, ecx
 * 0000000140035886: mov     eax, r8d
 * 0000000140035889: ror     eax, 0Eh
 * 000000014003588C: lea     ecx, [r15+r8]
 * 0000000140035890: rol     ecx, 0Fh
 * 0000000140035893: imul    ecx, [rbp+2480h+var_2468]
 * 0000000140035897: sub     ecx, eax
 * 0000000140035899: movzx   eax, word ptr [rbp+2480h+var_F68+2]
 * 00000001400358A0: xor     edi, ecx
 * 00000001400358A2: mov     ecx, dword ptr [rbp+2480h+var_24E8]
 * 00000001400358A5: xor     ecx, edi
 * 00000001400358A7: imul    ecx, eax
 * 00000001400358AA: mov     eax, edi
 * 00000001400358AC: shr     eax, 3
 * 00000001400358AF: xor     ecx, eax
 * 00000001400358B1: xor     r8d, ecx
 * 00000001400358B4: mov     ecx, r8d
 * 00000001400358B7: mov     eax, r8d
 * 00000001400358BA: xor     ecx, r11d
 * 00000001400358BD: rol     eax, 2
 * 00000001400358C0: rol     ecx, 4
 * 00000001400358C3: xor     r8d, edx
 * 00000001400358C6: imul    ecx, dword ptr [rbp+2480h+var_24E8]
 * 00000001400358CA: mov     edx, r9d
 * 00000001400358CD: mov     [rbp+2480h+var_23A0], r8d
 * 00000001400358D4: mov     r8d, dword ptr [rbp+2480h+var_F68+4]
 * 00000001400358DB: xor     ecx, eax
 * 00000001400358DD: xor     ecx, r12d
 * 00000001400358E0: mov     r12d, r10d
 * 00000001400358E3: xor     edi, ecx
 * 00000001400358E5: mov     rcx, [rsp+2580h+var_2508]
 * 00000001400358EA: mov     [rbp+2480h+var_23A4], edi
 * 00000001400358F0: mov     [rcx-4], dil
 * 00000001400358F4: mov     al, byte ptr [rbp+2480h+var_23A0]
 * 00000001400358FA: ror     [rbp+2480h+var_23A4], 8
 * 0000000140035901: mov     [rcx], al
 * 0000000140035903: ror     [rbp+2480h+var_23A0], 8
 * 000000014003590A: mov     al, byte ptr [rbp+2480h+var_23A4]
 * 0000000140035910: mov     [rcx-5], al
 * 0000000140035913: mov     al, byte ptr [rbp+2480h+var_23A0]
 * 0000000140035919: ror     [rbp+2480h+var_23A4], 8
 * 0000000140035920: mov     [rcx-1], al
 * 0000000140035923: ror     [rbp+2480h+var_23A0], 8
 * 000000014003592A: mov     al, byte ptr [rbp+2480h+var_23A4]
 * 0000000140035930: mov     [rcx-6], al
 * 0000000140035933: ror     [rbp+2480h+var_23A4], 8
 * 000000014003593A: mov     al, byte ptr [rbp+2480h+var_23A0]
 * 0000000140035940: mov     [rcx-2], al
 * 0000000140035943: ror     [rbp+2480h+var_23A0], 8
 * 000000014003594A: mov     al, byte ptr [rbp+2480h+var_23A4]
 * 0000000140035950: mov     [rcx-7], al
 * 0000000140035953: mov     al, byte ptr [rbp+2480h+var_23A0]
 * 0000000140035959: mov     [rcx-3], al
 * 000000014003595C: add     rcx, rbx
 * 000000014003595F: mov     r11d, [rbp+2480h+var_23A4]
 * 0000000140035966: mov     edi, [rbp+2480h+var_23A0]
 * 000000014003596C: ror     r11d, 8
 * 0000000140035970: ror     edi, 8
 * 0000000140035973: mov     [rsp+2580h+var_2508], rcx
 * 0000000140035978: mov     rcx, [rbp+2480h+dwBytes]
 * 000000014003597C: mov     [rbp+2480h+var_23A4], r11d
 * 0000000140035983: mov     [rbp+2480h+var_23A0], edi
 * 0000000140035989: sub     r14, r13
 * 000000014003598C: jnz     loc_140035647
 * 0000000140035992: mov     dl, byte ptr [rsp+2580h+var_2520]
 * 0000000140035996: mov     r14, 0C81ECB17B1B54A58h
 * 00000001400359A0: mov     r12, [rbp+2480h+var_2500]
 * 00000001400359A4: mov     r9, [rbp+2480h+var_24A8]
 * 00000001400359A8: xor     eax, eax
 * 00000001400359AA: test    r12, r12
 * 00000001400359AD: jz      short loc_1400359BB
 * 00000001400359AF: xor     dl, [rax+r9]
 * 00000001400359B3: add     rax, r13
 * 00000001400359B6: cmp     rax, r12
 * 00000001400359B9: jb      short loc_1400359AF
 * 00000001400359BB: mov     rcx, [rbp+2480h+lpMem]
 * 00000001400359BF: movzx   eax, dl
 * 00000001400359C2: cmp     rax, [r12+rcx]
 * 00000001400359C6: jz      short loc_1400359D9
 * 00000001400359C8: mov     rdi, [rbp+2480h+var_1FB0]
 * 00000001400359CF: mov     r12d, 0C004D501h
 * 00000001400359D5: xor     eax, eax
 * 00000001400359D7: jmp     short loc_1400359F2
 * 00000001400359D9: xor     eax, eax
 * 00000001400359DB: mov     [rbp+2480h+var_1FB0], r9
 * 00000001400359E2: mov     rdi, r9
 * 00000001400359E5: mov     [rbp+2480h+var_1FA8], r12
 * 00000001400359EC: mov     r9d, eax
 * 00000001400359EF: mov     r12d, eax
 * 00000001400359F2: test    r9, r9
 * 00000001400359F5: jz      short loc_140035A08
 * 00000001400359F7: mov     rcx, r9; void *
 * 00000001400359FA: call    ?MemoryFree@@YAXPEAX@Z; MemoryFree(void *)
 * 00000001400359FF: mov     rdi, [rbp+2480h+var_1FB0]
 * 0000000140035A06: xor     eax, eax
 * 0000000140035A08: test    r12d, r12d
 * 0000000140035A0B: js      short loc_140035A36
 * 0000000140035A0D: mov     ecx, dword ptr [rbp+2480h+var_1FA8]
 * 0000000140035A13: mov     r12d, 10000000h
 * 0000000140035A19: mov     [rbp+2480h+var_2470], rdi
 * 0000000140035A1D: mov     rdi, rax
 * 0000000140035A20: mov     dword ptr [rbp+2480h+var_23DC+4], ecx
 * 0000000140035A26: mov     [rbp+2480h+var_1FB0], rax
 * 0000000140035A2D: jmp     short loc_140035A42
 * 0000000140035A2F: mov     rdi, [rbp+2480h+var_1FB0]
 * 0000000140035A36: mov     ecx, dword ptr [rbp+2480h+var_23DC+4]
 * 0000000140035A3C: mov     r12d, 0D0000001h
 * 0000000140035A42: mov     [rbp+2480h+var_2468], r12d
 * 0000000140035A46: test    rdi, rdi
 * 0000000140035A49: jz      short loc_140035A6E
 * 0000000140035A4B: call    cs:__imp_GetProcessHeap
 * 0000000140035A51: mov     r8, rdi; lpMem
 * 0000000140035A54: xor     edx, edx; dwFlags
 * 0000000140035A56: mov     rcx, rax; hHeap
 * 0000000140035A59: call    cs:__imp_HeapFree
 * 0000000140035A5F: mov     ecx, dword ptr [rbp+2480h+var_23DC+4]
 * 0000000140035A65: xor     eax, eax
 * 0000000140035A67: mov     [rbp+2480h+var_1FB0], rax
 * 0000000140035A6E: test    r12d, r12d
 * 0000000140035A71: js      loc_140035BEE
 * 0000000140035A77: cmp     ecx, esi
 * 0000000140035A79: jnb     short loc_140035A86
 * 0000000140035A7B: mov     r12d, 0C000003Eh
 * 0000000140035A81: jmp     loc_140035BE5
 * 0000000140035A86: mov     r11, [rbp+2480h+var_2470]
 * 0000000140035A8A: mov     r10d, [r11]
 * 0000000140035A8D: lea     rdx, [r11+4]
 * 0000000140035A91: mov     dword ptr [rbp+2480h+var_2480], r10d
 * 0000000140035A95: cmp     rdx, r11
 * 0000000140035A98: jb      loc_140035BDF
 * 0000000140035A9E: lea     eax, [rcx-4]
 * 0000000140035AA1: cmp     eax, esi
 * 0000000140035AA3: jb      short loc_140035A7B
 * 0000000140035AA5: mov     r12d, [rdx]
 * 0000000140035AA8: lea     rdi, [rdx+4]
 * 0000000140035AAC: cmp     rdi, rdx
 * 0000000140035AAF: jb      loc_140035BDF
 * 0000000140035AB5: lea     eax, [rcx-8]
 * 0000000140035AB8: cmp     eax, r12d
 * 0000000140035ABB: jb      short loc_140035A7B
 * 0000000140035ABD: lea     eax, [r12+8]
 * 0000000140035AC2: cmp     eax, ebx
 * 0000000140035AC4: jb      loc_140035BDF
 * 0000000140035ACA: mov     r9d, ecx
 * 0000000140035ACD: lea     rdx, [r12+rdi]
 * 0000000140035AD1: mov     r8d, r12d
 * 0000000140035AD4: lea     rax, [r11+r9]
 * 0000000140035AD8: cmp     rax, rdx
 * 0000000140035ADB: jb      short loc_140035A7B
 * 0000000140035ADD: mov     rax, r11
 * 0000000140035AE0: sub     rax, r12
 * 0000000140035AE3: sub     rax, rdi
 * 0000000140035AE6: add     rax, r9
 * 0000000140035AE9: cmp     rax, rbx
 * 0000000140035AEC: jnb     short loc_140035A7B
 * 0000000140035AEE: xor     r10d, r10d
 * 0000000140035AF1: xor     eax, eax
 * 0000000140035AF3: mov     [rbp+2480h+lpMem], rax
 * 0000000140035AF7: mov     r9d, r10d
 * 0000000140035AFA: mov     dword ptr [rbp+2480h+var_2478], r10d
 * 0000000140035AFE: test    rdi, rdi
 * 0000000140035B01: jz      short loc_140035B5D
 * 0000000140035B03: mov     rcx, rdi
 * 0000000140035B06: cmp     rdx, rdi
 * 0000000140035B09: jb      loc_140035BDF
 * 0000000140035B0F: jbe     short loc_140035B58
 * 0000000140035B11: lea     rax, [rcx+4]
 * 0000000140035B15: cmp     rax, rcx
 * 0000000140035B18: jb      loc_140035BDF
 * 0000000140035B1E: cmp     rax, rdx
 * 0000000140035B21: ja      short loc_140035B87
 * 0000000140035B23: mov     eax, [rcx]
 * 0000000140035B25: add     eax, esi
 * 0000000140035B27: cmp     eax, esi
 * 0000000140035B29: jb      short loc_140035B8F
 * 0000000140035B2B: mov     [rbp+2480h+var_239C], eax
 * 0000000140035B31: mov     r10d, eax
 * 0000000140035B34: add     r10, rcx
 * 0000000140035B37: cmp     r10, rcx
 * 0000000140035B3A: jb      loc_140035BDF
 * 0000000140035B40: mov     rcx, r10
 * 0000000140035B43: cmp     r10, rdx
 * 0000000140035B46: ja      short loc_140035B87
 * 0000000140035B48: add     r9d, r13d
 * 0000000140035B4B: mov     dword ptr [rbp+2480h+var_2478], r9d
 * 0000000140035B4F: cmp     rcx, rdx
 * 0000000140035B52: jb      short loc_140035B11
 * 0000000140035B54: mov     rax, [rbp+2480h+lpMem]
 * 0000000140035B58: cmp     rcx, rdx
 * 0000000140035B5B: jnz     short loc_140035B87
 * 0000000140035B5D: test    r12d, r12d
 * 0000000140035B60: jz      short loc_140035B9A
 * 0000000140035B62: call    cs:__imp_GetProcessHeap
 * 0000000140035B68: mov     r8, r12; dwBytes
 * 0000000140035B6B: mov     edx, ebx; dwFlags
 * 0000000140035B6D: mov     rcx, rax; hHeap
 * 0000000140035B70: call    cs:__imp_HeapAlloc
 * 0000000140035B76: mov     [rbp+2480h+lpMem], rax
 * 0000000140035B7A: test    rax, rax
 * 0000000140035B7D: jnz     short loc_140035B97
 * 0000000140035B7F: mov     r12d, 0C0000017h
 * 0000000140035B85: jmp     short loc_140035BCA
 * 0000000140035B87: mov     r12d, 0C000000Dh
 * 0000000140035B8D: jmp     short loc_140035BE5
 * 0000000140035B8F: mov     r12d, 0C0000095h
 * 0000000140035B95: jmp     short loc_140035BCA
 * 0000000140035B97: mov     r8, r12; Size
 * 0000000140035B9A: test    rdi, rdi
 * 0000000140035B9D: jz      short loc_140035BAE
 * 0000000140035B9F: mov     rdx, rdi; Src
 * 0000000140035BA2: mov     rcx, rax; void *
 * 0000000140035BA5: call    memcpy_0
 * 0000000140035BAA: mov     rax, [rbp+2480h+lpMem]
 * 0000000140035BAE: mov     [rbp+2480h+var_19E0], rax
 * 0000000140035BB5: mov     eax, dword ptr [rbp+2480h+var_2478]
 * 0000000140035BB8: mov     dword ptr [rbp+2480h+var_19E8], eax
 * 0000000140035BBE: mov     dword ptr [rbp+2480h+var_19E8+4], r12d
 * 0000000140035BC5: xor     eax, eax
 * 0000000140035BC7: mov     r12d, eax
 * 0000000140035BCA: test    r12d, r12d
 * 0000000140035BCD: js      short loc_140035BE5
 * 0000000140035BCF: mov     eax, dword ptr [rbp+2480h+var_2480]
 * 0000000140035BD2: cmp     eax, dword ptr [rbp+2480h+var_19E8]
 * 0000000140035BD8: jz      short loc_140035BE5
 * 0000000140035BDA: jmp     loc_140035A7B
 * 0000000140035BDF: mov     r12d, 0C0000095h
 * 0000000140035BE5: bts     r12d, 1Ch
 * 0000000140035BEA: mov     [rbp+2480h+var_2468], r12d
 * 0000000140035BEE: xor     eax, eax
 * 0000000140035BF0: mov     rdi, [rbp+2480h+var_24F8]
 * 0000000140035BF4: test    rdi, rdi
 * 0000000140035BF7: jz      short loc_140035C0F
 * 0000000140035BF9: call    cs:__imp_GetProcessHeap
 * 0000000140035BFF: mov     r8, rdi; lpMem
 * 0000000140035C02: xor     edx, edx; dwFlags
 * 0000000140035C04: mov     rcx, rax; hHeap
 * 0000000140035C07: call    cs:__imp_HeapFree
 * 0000000140035C0D: xor     eax, eax
 * 0000000140035C0F: mov     rbx, [rbp+2480h+var_2020]
 * 0000000140035C16: test    rbx, rbx
 * 0000000140035C19: jz      loc_140035CA5
 * 0000000140035C1F: mov     rdi, [rbx+8]
 * 0000000140035C23: test    rdi, rdi
 * 0000000140035C26: jz      short loc_140035C42
 * 0000000140035C28: call    cs:__imp_GetProcessHeap
 * 0000000140035C2E: mov     r8, rdi; lpMem
 * 0000000140035C31: xor     edx, edx; dwFlags
 * 0000000140035C33: mov     rcx, rax; hHeap
 * 0000000140035C36: call    cs:__imp_HeapFree
 * 0000000140035C3C: xor     eax, eax
 * 0000000140035C3E: mov     [rbx+8], rax
 * 0000000140035C42: mov     rdi, [rbx+18h]
 * 0000000140035C46: test    rdi, rdi
 * 0000000140035C49: jz      short loc_140035C65
 * 0000000140035C4B: call    cs:__imp_GetProcessHeap
 * 0000000140035C51: mov     r8, rdi; lpMem
 * 0000000140035C54: xor     edx, edx; dwFlags
 * 0000000140035C56: mov     rcx, rax; hHeap
 * 0000000140035C59: call    cs:__imp_HeapFree
 * 0000000140035C5F: xor     eax, eax
 * 0000000140035C61: mov     [rbx+18h], rax
 * 0000000140035C65: mov     rdi, [rbx+28h]
 * 0000000140035C69: test    rdi, rdi
 * 0000000140035C6C: jz      short loc_140035C88
 * 0000000140035C6E: call    cs:__imp_GetProcessHeap
 * 0000000140035C74: mov     r8, rdi; lpMem
 * 0000000140035C77: xor     edx, edx; dwFlags
 * 0000000140035C79: mov     rcx, rax; hHeap
 * 0000000140035C7C: call    cs:__imp_HeapFree
 * 0000000140035C82: xor     eax, eax
 * 0000000140035C84: mov     [rbx+28h], rax
 * 0000000140035C88: call    cs:__imp_GetProcessHeap
 * 0000000140035C8E: mov     r8, rbx; lpMem
 * 0000000140035C91: xor     edx, edx; dwFlags
 * 0000000140035C93: mov     rcx, rax; hHeap
 * 0000000140035C96: call    cs:__imp_HeapFree
 * 0000000140035C9C: xor     eax, eax
 * 0000000140035C9E: mov     [rbp+2480h+var_2020], rax
 * 0000000140035CA5: mov     rdi, [rbp+2480h+var_24C0]
 * 0000000140035CA9: test    rdi, rdi
 * 0000000140035CAC: jz      short loc_140035CC4
 * 0000000140035CAE: call    cs:__imp_GetProcessHeap
 * 0000000140035CB4: mov     r8, rdi; lpMem
 * 0000000140035CB7: xor     edx, edx; dwFlags
 * 0000000140035CB9: mov     rcx, rax; hHeap
 * 0000000140035CBC: call    cs:__imp_HeapFree
 * 0000000140035CC2: xor     eax, eax
 * 0000000140035CC4: mov     rdi, [rbp+2480h+var_24B8]
 * 0000000140035CC8: test    rdi, rdi
 * 0000000140035CCB: jz      short loc_140035CE3
 * 0000000140035CCD: call    cs:__imp_GetProcessHeap
 * 0000000140035CD3: mov     r8, rdi; lpMem
 * 0000000140035CD6: xor     edx, edx; dwFlags
 * 0000000140035CD8: mov     rcx, rax; hHeap
 * 0000000140035CDB: call    cs:__imp_HeapFree
 * 0000000140035CE1: xor     eax, eax
 * 0000000140035CE3: mov     rbx, [rbp+2480h+var_24B0]
 * 0000000140035CE7: test    rbx, rbx
 * 0000000140035CEA: jz      short loc_140035D6B
 * 0000000140035CEC: mov     rdi, [rbx+8]
 * 0000000140035CF0: test    rdi, rdi
 * 0000000140035CF3: jz      short loc_140035D0F
 * 0000000140035CF5: call    cs:__imp_GetProcessHeap
 * 0000000140035CFB: mov     r8, rdi; lpMem
 * 0000000140035CFE: xor     edx, edx; dwFlags
 * 0000000140035D00: mov     rcx, rax; hHeap
 * 0000000140035D03: call    cs:__imp_HeapFree
 * 0000000140035D09: xor     eax, eax
 * 0000000140035D0B: mov     [rbx+8], rax
 * 0000000140035D0F: mov     rdi, [rbx+18h]
 * 0000000140035D13: test    rdi, rdi
 * 0000000140035D16: jz      short loc_140035D32
 * 0000000140035D18: call    cs:__imp_GetProcessHeap
 * 0000000140035D1E: mov     r8, rdi; lpMem
 * 0000000140035D21: xor     edx, edx; dwFlags
 * 0000000140035D23: mov     rcx, rax; hHeap
 * 0000000140035D26: call    cs:__imp_HeapFree
 * 0000000140035D2C: xor     eax, eax
 * 0000000140035D2E: mov     [rbx+18h], rax
 * 0000000140035D32: mov     rdi, [rbx+28h]
 * 0000000140035D36: test    rdi, rdi
 * 0000000140035D39: jz      short loc_140035D55
 * 0000000140035D3B: call    cs:__imp_GetProcessHeap
 * 0000000140035D41: mov     r8, rdi; lpMem
 * 0000000140035D44: xor     edx, edx; dwFlags
 * 0000000140035D46: mov     rcx, rax; hHeap
 * 0000000140035D49: call    cs:__imp_HeapFree
 * 0000000140035D4F: xor     eax, eax
 * 0000000140035D51: mov     [rbx+28h], rax
 * 0000000140035D55: call    cs:__imp_GetProcessHeap
 * 0000000140035D5B: mov     r8, rbx; lpMem
 * 0000000140035D5E: xor     edx, edx; dwFlags
 * 0000000140035D60: mov     rcx, rax; hHeap
 * 0000000140035D63: call    cs:__imp_HeapFree
 * 0000000140035D69: xor     eax, eax
 * 0000000140035D6B: mov     rdi, [rbp+2480h+var_2470]
 * 0000000140035D6F: test    rdi, rdi
 * 0000000140035D72: jz      short loc_140035D8A
 * 0000000140035D74: call    cs:__imp_GetProcessHeap
 * 0000000140035D7A: mov     r8, rdi; lpMem
 * 0000000140035D7D: xor     edx, edx; dwFlags
 * 0000000140035D7F: mov     rcx, rax; hHeap
 * 0000000140035D82: call    cs:__imp_HeapFree
 * 0000000140035D88: xor     eax, eax
 * 0000000140035D8A: test    r12d, r12d
 * 0000000140035D8D: js      loc_1400361F5
 * 0000000140035D93: cmp     dword ptr [rbp+2480h+var_19E8], r13d
 * 0000000140035D9A: jnb     short loc_140035DA7
 * 0000000140035D9C: mov     r12d, 0C004D501h
 * 0000000140035DA2: jmp     loc_14003369F
 * 0000000140035DA7: cmp     [rbp+2480h+var_19E0], rax
 * 0000000140035DAE: jnz     short loc_140035DBF
 * 0000000140035DB0: mov     r12d, 0C000000Dh
 * 0000000140035DB6: mov     [rbp+2480h+var_2468], r12d
 * 0000000140035DBA: jmp     loc_140035E3F
 * 0000000140035DBF: cmp     dword ptr [rbp+2480h+var_19E8], eax
 * 0000000140035DC5: jbe     short loc_140035DB0
 * 0000000140035DC7: mov     rdi, [rbp+2480h+var_19E0]
 * 0000000140035DCE: mov     ecx, [rdi]
 * 0000000140035DD0: lea     rax, [rdi+4]
 * 0000000140035DD4: cmp     rax, rdi
 * 0000000140035DD7: jb      short loc_140035DE3
 * 0000000140035DD9: xor     edx, edx
 * 0000000140035DDB: mov     r12d, edx
 * 0000000140035DDE: mov     [rbp+2480h+var_2468], edx
 * 0000000140035DE1: jmp     short loc_140035DF3
 * 0000000140035DE3: mov     r12d, 0C0000095h
 * 0000000140035DE9: or      rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140035DED: mov     [rbp+2480h+var_2468], r12d
 * 0000000140035DF1: xor     edx, edx
 * 0000000140035DF3: mov     [rbp+2480h+var_1FA0], rax
 * 0000000140035DFA: test    r12d, r12d
 * 0000000140035DFD: js      short loc_140035E1B
 * 0000000140035DFF: test    ecx, ecx
 * 0000000140035E01: mov     [rbp+2480h+var_2398], ecx
 * 0000000140035E07: cmovz   rax, rdx
 * 0000000140035E0B: mov     [rbp+2480h+var_1FA0], rax
 * 0000000140035E12: mov     [rbp+2480h+var_1F98], rax
 * 0000000140035E19: jmp     short loc_140035E28
 * 0000000140035E1B: mov     ecx, [rbp+2480h+var_2398]
 * 0000000140035E21: mov     rax, [rbp+2480h+var_1F98]
 * 0000000140035E28: test    r12d, r12d
 * 0000000140035E2B: js      short loc_140035E3D
 * 0000000140035E2D: cmp     ecx, esi
 * 0000000140035E2F: jnz     loc_1400338B7
 * 0000000140035E35: mov     eax, [rax]
 * 0000000140035E37: mov     [rbp+2480h+var_20B4], eax
 * 0000000140035E3D: xor     eax, eax
 * 0000000140035E3F: test    r12d, r12d
 * 0000000140035E42: js      loc_1400361F5
 * 0000000140035E48: mov     r12d, [rbp+2480h+var_20B4]
 * 0000000140035E4F: mov     r10d, 8007007Ah
 * 0000000140035E55: cmp     r12d, 0D0000023h
 * 0000000140035E5C: cmovz   r12d, r10d
 * 0000000140035E60: mov     [rbp+2480h+var_2468], r12d
 * 0000000140035E64: mov     [rbp+2480h+var_20B4], r12d
 * 0000000140035E6B: cmp     r12d, r10d
 * 0000000140035E6E: jz      short loc_140035E79
 * 0000000140035E70: test    r12d, r12d
 * 0000000140035E73: js      loc_1400361F5
 * 0000000140035E79: cmp     dword ptr [rbp+2480h+var_19E8], 6
 * 0000000140035E80: jnz     loc_140035D9C
 * 0000000140035E86: cmp     [rbp+2480h+var_19E0], rax
 * 0000000140035E8D: jnz     short loc_140035E9E
 * 0000000140035E8F: mov     r12d, 0C000000Dh
 * 0000000140035E95: mov     [rbp+2480h+var_2468], r12d
 * 0000000140035E99: jmp     loc_140035F7A
 * 0000000140035E9E: mov     rcx, [rbp+2480h+var_19E0]
 * 0000000140035EA5: mov     edi, eax
 * 0000000140035EA7: mov     [rbp+2480h+var_1F90], rcx
 * 0000000140035EAE: mov     r9d, [rcx]
 * 0000000140035EB1: lea     r8, [rbp+2480h+var_1F90]
 * 0000000140035EB8: mov     rdx, rsi
 * 0000000140035EBB: call    RtlULongLongAdd
 * 0000000140035EC0: mov     [rbp+2480h+var_2468], eax
 * 0000000140035EC3: mov     r12d, eax
 * 0000000140035EC6: test    eax, eax
 * 0000000140035EC8: js      loc_140035F53
 * 0000000140035ECE: mov     rcx, [rbp+2480h+var_1F90]
 * 0000000140035ED5: lea     r8, [rbp+2480h+var_1F90]
 * 0000000140035EDC: mov     edx, r9d
 * 0000000140035EDF: call    RtlULongLongAdd
 * 0000000140035EE4: mov     [rbp+2480h+var_2468], eax
 * 0000000140035EE7: mov     r12d, eax
 * 0000000140035EEA: test    eax, eax
 * 0000000140035EEC: js      short loc_140035F53
 * 0000000140035EEE: add     edi, r13d
 * 0000000140035EF1: cmp     edi, r13d
 * 0000000140035EF4: jnb     short loc_140035EFF
 * 0000000140035EF6: mov     rcx, [rbp+2480h+var_1F90]
 * 0000000140035EFD: jmp     short loc_140035EAE
 * 0000000140035EFF: mov     rax, [rbp+2480h+var_1F90]
 * 0000000140035F06: mov     edx, [rax]
 * 0000000140035F08: lea     rcx, [rax+4]
 * 0000000140035F0C: cmp     rcx, rax
 * 0000000140035F0F: jb      short loc_140035F1B
 * 0000000140035F11: xor     eax, eax
 * 0000000140035F13: mov     r12d, eax
 * 0000000140035F16: mov     [rbp+2480h+var_2468], eax
 * 0000000140035F19: jmp     short loc_140035F2B
 * 0000000140035F1B: mov     r12d, 0C0000095h
 * 0000000140035F21: or      rcx, 0FFFFFFFFFFFFFFFFh
 * 0000000140035F25: mov     [rbp+2480h+var_2468], r12d
 * 0000000140035F29: xor     eax, eax
 * 0000000140035F2B: mov     [rbp+2480h+var_1F90], rcx
 * 0000000140035F32: test    r12d, r12d
 * 0000000140035F35: js      short loc_140035F53
 * 0000000140035F37: test    edx, edx
 * 0000000140035F39: mov     [rbp+2480h+var_2394], edx
 * 0000000140035F3F: cmovz   rcx, rax
 * 0000000140035F43: mov     [rbp+2480h+var_1F90], rcx
 * 0000000140035F4A: mov     [rbp+2480h+var_1F88], rcx
 * 0000000140035F51: jmp     short loc_140035F60
 * 0000000140035F53: mov     edx, [rbp+2480h+var_2394]
 * 0000000140035F59: mov     rcx, [rbp+2480h+var_1F88]
 * 0000000140035F60: test    r12d, r12d
 * 0000000140035F63: js      short loc_140035F78
 * 0000000140035F65: cmp     edx, 8
 * 0000000140035F68: jnz     loc_1400338B7
 * 0000000140035F6E: mov     rax, [rcx]
 * 0000000140035F71: mov     [rbp+2480h+var_1F80], rax
 * 0000000140035F78: xor     eax, eax
 * 0000000140035F7A: test    r12d, r12d
 * 0000000140035F7D: js      loc_1400361F5
 * 0000000140035F83: cmp     [rbp+2480h+var_19E0], rax
 * 0000000140035F8A: jnz     short loc_140035F9D
 * 0000000140035F8C: mov     r12d, 0C000000Dh
 * 0000000140035F92: mov     edi, 0C0000095h
 * 0000000140035F97: mov     [rbp+2480h+var_2468], r12d
 * 0000000140035F9B: jmp     short loc_14003600F
 * 0000000140035F9D: mov     rax, [rbp+2480h+var_19E0]
 * 0000000140035FA4: xor     ecx, ecx
 * 0000000140035FA6: mov     edx, ecx
 * 0000000140035FA8: lea     rcx, [rax+4]
 * 0000000140035FAC: cmp     rcx, rax
 * 0000000140035FAF: jb      short loc_140036002
 * 0000000140035FB1: mov     eax, [rax]
 * 0000000140035FB3: add     rax, rcx
 * 0000000140035FB6: cmp     rax, rcx
 * 0000000140035FB9: jb      short loc_140036002
 * 0000000140035FBB: add     edx, r13d
 * 0000000140035FBE: cmp     edx, 2
 * 0000000140035FC1: jb      short loc_140035FA8
 * 0000000140035FC3: mov     ecx, [rax]
 * 0000000140035FC5: lea     rdx, [rax+4]
 * 0000000140035FC9: cmp     rdx, rax
 * 0000000140035FCC: jb      short loc_140036002
 * 0000000140035FCE: xor     eax, eax
 * 0000000140035FD0: mov     [rbp+2480h+var_2390], ecx
 * 0000000140035FD6: xor     edi, edi
 * 0000000140035FD8: test    ecx, ecx
 * 0000000140035FDA: cmovnz  rax, rdx
 * 0000000140035FDE: mov     [rbp+2480h+var_1F78], rax
 * 0000000140035FE5: mov     [rbp+2480h+var_2468], edi
 * 0000000140035FE8: mov     r12d, edi
 * 0000000140035FEB: cmp     ecx, esi
 * 0000000140035FED: jnz     loc_1400338B7
 * 0000000140035FF3: mov     eax, [rax]
 * 0000000140035FF5: mov     edi, 0C0000095h
 * 0000000140035FFA: mov     [rbp+2480h+var_238C], eax
 * 0000000140036000: jmp     short loc_14003600D
 * 0000000140036002: mov     edi, 0C0000095h
 * 0000000140036007: mov     r12d, edi
 * 000000014003600A: mov     [rbp+2480h+var_2468], edi
 * 000000014003600D: xor     eax, eax
 * 000000014003600F: test    r12d, r12d
 * 0000000140036012: js      loc_1400361F5
 * 0000000140036018: cmp     [rbp+2480h+var_19E0], rax
 * 000000014003601F: jnz     short loc_14003602C
 * 0000000140036021: mov     r12d, 0C000000Dh
 * 0000000140036027: jmp     loc_14003369F
 * 000000014003602C: mov     rax, [rbp+2480h+var_19E0]
 * 0000000140036033: xor     ecx, ecx
 * 0000000140036035: mov     edx, ecx
 * 0000000140036037: lea     rcx, [rax+4]
 * 000000014003603B: cmp     rcx, rax
 * 000000014003603E: jb      loc_1400361EF
 * 0000000140036044: mov     eax, [rax]
 * 0000000140036046: add     rax, rcx
 * 0000000140036049: cmp     rax, rcx
 * 000000014003604C: jb      loc_1400361EF
 * 0000000140036052: add     edx, r13d
 * 0000000140036055: cmp     edx, 3
 * 0000000140036058: jb      short loc_140036037
 * 000000014003605A: mov     r8d, [rax]; Size
 * 000000014003605D: lea     rcx, [rax+4]
 * 0000000140036061: cmp     rcx, rax
 * 0000000140036064: jb      loc_1400361EF
 * 000000014003606A: xor     eax, eax
 * 000000014003606C: mov     [rbp+2480h+var_2388], r8d
 * 0000000140036073: test    r8d, r8d
 * 0000000140036076: mov     r9d, eax
 * 0000000140036079: cmovnz  r9, rcx
 * 000000014003607D: mov     [rbp+2480h+var_1F70], r9
 * 0000000140036084: mov     rax, [rbp+2480h+var_19E0]
 * 000000014003608B: xor     ecx, ecx
 * 000000014003608D: mov     edx, ecx
 * 000000014003608F: lea     rcx, [rax+4]
 * 0000000140036093: cmp     rcx, rax
 * 0000000140036096: jb      short loc_1400360E5
 * 0000000140036098: mov     eax, [rax]
 * 000000014003609A: add     rax, rcx
 * 000000014003609D: cmp     rax, rcx
 * 00000001400360A0: jb      short loc_1400360E5
 * 00000001400360A2: add     edx, r13d
 * 00000001400360A5: cmp     edx, esi
 * 00000001400360A7: jb      short loc_14003608F
 * 00000001400360A9: mov     ecx, [rax]
 * 00000001400360AB: lea     rdx, [rax+4]
 * 00000001400360AF: cmp     rdx, rax
 * 00000001400360B2: jb      short loc_1400360E5
 * 00000001400360B4: xor     eax, eax
 * 00000001400360B6: mov     [rbp+2480h+var_2384], ecx
 * 00000001400360BC: xor     r11d, r11d
 * 00000001400360BF: test    ecx, ecx
 * 00000001400360C1: cmovnz  rax, rdx
 * 00000001400360C5: mov     [rbp+2480h+var_1F68], rax
 * 00000001400360CC: mov     [rbp+2480h+var_2468], r11d
 * 00000001400360D0: mov     r12d, r11d
 * 00000001400360D3: cmp     ecx, esi
 * 00000001400360D5: jnz     loc_1400338B7
 * 00000001400360DB: mov     eax, [rax]
 * 00000001400360DD: mov     [rbp+2480h+var_2380], eax
 * 00000001400360E3: jmp     short loc_1400360EB
 * 00000001400360E5: mov     r12d, edi
 * 00000001400360E8: mov     [rbp+2480h+var_2468], edi
 * 00000001400360EB: test    r12d, r12d
 * 00000001400360EE: js      loc_1400361F5
 * 00000001400360F4: mov     rax, [rbp+2480h+var_19E0]
 * 00000001400360FB: xor     ecx, ecx
 * 00000001400360FD: mov     edx, ecx
 * 00000001400360FF: lea     rcx, [rax+4]
 * 0000000140036103: cmp     rcx, rax
 * 0000000140036106: jb      short loc_140036154
 * 0000000140036108: mov     eax, [rax]
 * 000000014003610A: add     rax, rcx
 * 000000014003610D: cmp     rax, rcx
 * 0000000140036110: jb      short loc_140036154
 * 0000000140036112: add     edx, r13d
 * 0000000140036115: cmp     edx, 5
 * 0000000140036118: jb      short loc_1400360FF
 * 000000014003611A: mov     ecx, [rax]
 * 000000014003611C: lea     rdx, [rax+4]
 * 0000000140036120: cmp     rdx, rax
 * 0000000140036123: jb      short loc_140036154
 * 0000000140036125: xor     eax, eax
 * 0000000140036127: mov     [rbp+2480h+var_237C], ecx
 * 000000014003612D: xor     edi, edi
 * 000000014003612F: test    ecx, ecx
 * 0000000140036131: cmovnz  rax, rdx
 * 0000000140036135: mov     [rbp+2480h+var_1F60], rax
 * 000000014003613C: mov     [rbp+2480h+var_2468], edi
 * 000000014003613F: mov     r12d, edi
 * 0000000140036142: cmp     ecx, esi
 * 0000000140036144: jnz     loc_1400338B7
 * 000000014003614A: mov     eax, [rax]
 * 000000014003614C: mov     [rbp+2480h+var_20B8], eax
 * 0000000140036152: jmp     short loc_14003615A
 * 0000000140036154: mov     r12d, edi
 * 0000000140036157: mov     [rbp+2480h+var_2468], edi
 * 000000014003615A: test    r12d, r12d
 * 000000014003615D: js      loc_1400361F5
 * 0000000140036163: mov     rax, [rbp+2480h+var_1F80]
 * 000000014003616A: cmp     [rbp+2480h+var_2040], rax
 * 0000000140036171: jnz     loc_140035D9C
 * 0000000140036177: mov     eax, [rbp+2480h+var_20B8]
 * 000000014003617D: mov     ecx, [rbp+2480h+var_2380]
 * 0000000140036183: mov     [rbp+2480h+var_21A0], eax
 * 0000000140036189: mov     eax, [rbp+2480h+var_238C]
 * 000000014003618F: mov     [rbp+2480h+var_227C], eax
 * 0000000140036195: mov     [rbp+2480h+var_221C], ecx
 * 000000014003619B: cmp     ecx, esi
 * 000000014003619D: jbe     short loc_1400361A8
 * 000000014003619F: mov     r12d, r10d
 * 00000001400361A2: mov     [rbp+2480h+var_2468], r10d
 * 00000001400361A6: jmp     short loc_1400361F5
 * 00000001400361A8: cmp     r8d, esi
 * 00000001400361AB: ja      short loc_14003619F
 * 00000001400361AD: mov     rcx, [rbp+2480h+var_24A0]; void *
 * 00000001400361B1: mov     rdx, r9; Src
 * 00000001400361B4: call    memcpy_0
 * 00000001400361B9: xor     eax, eax
 * 00000001400361BB: test    r12d, r12d
 * 00000001400361BE: js      short loc_1400361F7
 * 00000001400361C0: mov     eax, [rbp+2480h+var_20B4]
 * 00000001400361C6: test    eax, eax
 * 00000001400361C8: cmovnz  r12d, eax
 * 00000001400361CC: jmp     loc_14003369F
 * 00000001400361D1: or      [rbp+2480h+var_2028], 0FFFFFFFFFFFFFFFFh
 * 00000001400361D9: mov     r12d, 0C0000095h
 * 00000001400361DF: jmp     loc_14003369F
 * 00000001400361E4: mov     r12d, 0C0000095h
 * 00000001400361EA: jmp     loc_140033638
 * 00000001400361EF: mov     r12d, edi
 * 00000001400361F2: mov     [rbp+2480h+var_2468], edi
 * 00000001400361F5: xor     eax, eax
 * 00000001400361F7: mov     rdi, [rbp+2480h+var_19F4+4]
 * 00000001400361FE: mov     dword ptr [rbp+2480h+var_19F4], eax
 * 0000000140036204: mov     [rbp+2480h+var_19F8], eax
 * 000000014003620A: test    rdi, rdi
 * 000000014003620D: jz      short loc_14003622C
 * 000000014003620F: call    cs:__imp_GetProcessHeap
 * 0000000140036215: mov     r8, rdi; lpMem
 * 0000000140036218: xor     edx, edx; dwFlags
 * 000000014003621A: mov     rcx, rax; hHeap
 * 000000014003621D: call    cs:__imp_HeapFree
 * 0000000140036223: xor     eax, eax
 * 0000000140036225: mov     [rbp+2480h+var_19F4+4], rax
 * 000000014003622C: mov     rdi, [rbp+2480h+var_19E0]
 * 0000000140036233: mov     dword ptr [rbp+2480h+var_19E8+4], eax
 * 0000000140036239: mov     dword ptr [rbp+2480h+var_19E8], eax
 * 000000014003623F: test    rdi, rdi
 * 0000000140036242: jz      short loc_140036261
 * 0000000140036244: call    cs:__imp_GetProcessHeap
 * 000000014003624A: mov     r8, rdi; lpMem
 * 000000014003624D: xor     edx, edx; dwFlags
 * 000000014003624F: mov     rcx, rax; hHeap
 * 0000000140036252: call    cs:__imp_HeapFree
 * 0000000140036258: xor     eax, eax
 * 000000014003625A: mov     [rbp+2480h+var_19E0], rax
 * 0000000140036261: mov     rdi, [rsp+2580h+var_2518]
 * 0000000140036266: test    rdi, rdi
 * 0000000140036269: jz      short loc_14003627F
 * 000000014003626B: call    cs:__imp_GetProcessHeap
 * 0000000140036271: mov     r8, rdi; lpMem
 * 0000000140036274: xor     edx, edx; dwFlags
 * 0000000140036276: mov     rcx, rax; hHeap
 * 0000000140036279: call    cs:__imp_HeapFree
 * 000000014003627F: mov     rdi, [rsp+2580h+var_2510]
 * 0000000140036284: test    rdi, rdi
 * 0000000140036287: jz      short loc_14003629D
 * 0000000140036289: call    cs:__imp_GetProcessHeap
 * 000000014003628F: mov     r8, rdi; lpMem
 * 0000000140036292: xor     edx, edx; dwFlags
 * 0000000140036294: mov     rcx, rax; hHeap
 * 0000000140036297: call    cs:__imp_HeapFree
 * 000000014003629D: test    r12d, r12d
 * 00000001400362A0: js      loc_14003D014
 * 00000001400362A6: mov     eax, [rbp+2480h+var_21A0]
 * 00000001400362AC: xor     ebx, ebx
 * 00000001400362AE: test    eax, eax
 * 00000001400362B0: jz      loc_14003CFEC
 * 00000001400362B6: mov     edi, 104h
 * 00000001400362BB: mov     [rbp+2480h+var_1F58], rbx
 * 00000001400362C2: mov     r8d, edi; nSize
 * 00000001400362C5: mov     cs:?g_WarbirdNotificationInformation@@3T_NOTIFICATION_INFORMATION@@A, eax; _NOTIFICATION_INFORMATION g_WarbirdNotificationInformation
 * 00000001400362CB: lea     rdx, [rbp+2480h+Filename]; lpFilename
 * 00000001400362D2: lea     rcx, __ImageBase; hModule
 * 00000001400362D9: call    cs:__imp_GetModuleFileNameW
 * 00000001400362DF: test    eax, eax
 * 00000001400362E1: jz      loc_14003A95A
 * 00000001400362E7: cmp     eax, edi
 * 00000001400362E9: jnz     short loc_1400362FA
 * 00000001400362EB: call    cs:__imp_GetLastError
 * 00000001400362F1: cmp     eax, 7Ah ; 'z'
 * 00000001400362F4: jz      loc_14003A95A
 * 00000001400362FA: mov     rax, cs:off_1400BC0F8
 * 0000000140036301: xor     edx, edx
 * 0000000140036303: xor     ecx, ecx
 * 0000000140036305: mov     r8d, 403h
 * 000000014003630B: call    cs:__guard_dispatch_icall_fptr
 * 0000000140036311: mov     [rbp+2480h+lpMem], rax
 * 0000000140036315: test    rax, rax
 * 0000000140036318: jnz     short loc_140036325
 * 000000014003631A: call    cs:__imp_GetLastError
 * 0000000140036320: jmp     loc_14003A95A
 * 0000000140036325: mov     rax, cs:off_1400BC098
 * 000000014003632C: call    cs:__guard_dispatch_icall_fptr
 * 0000000140036332: mov     edi, cs:?g_WarbirdNotificationInformation@@3T_NOTIFICATION_INFORMATION@@A; _NOTIFICATION_INFORMATION g_WarbirdNotificationInformation
 * 0000000140036338: lea     rcx, [rbp+2480h+var_FF0]; void *
 * 000000014003633F: xor     edx, edx; Val
 * 0000000140036341: mov     cs:?g_WarbirdPaintInitTime@@3_KA, rax; unsigned __int64 g_WarbirdPaintInitTime
 * 0000000140036348: mov     dword ptr [rbp+2480h+var_2480], edi
 * 000000014003634B: lea     r8d, [rdx+70h]; Size
 * 000000014003634F: call    memset_0
 * 0000000140036354: xor     eax, eax
 * 0000000140036356: mov     [rbp+2480h+var_2378], r13d
 * 000000014003635D: xor     edx, edx; Val
 * 000000014003635F: mov     [rbp+2480h+var_19D8], rax
 * 0000000140036366: lea     rcx, [rbp+2480h+var_DC0]; void *
 * 000000014003636D: mov     [rbp+2480h+var_19D0], rax
 * 0000000140036374: mov     [rbp+2480h+var_2500], rax
 * 0000000140036378: lea     r8d, [rax+2Ch]; Size
 * 000000014003637C: mov     [rbp+2480h+var_24A8], rax
 * 0000000140036380: call    memset_0
 * 0000000140036385: xor     eax, eax
 * 0000000140036387: mov     [rbp+2480h+dwBytes], rax
 * 000000014003638B: xor     eax, eax
 * 000000014003638D: lock cmpxchg cs:g_WarbirdSecureFunctionsLock, r13d
 * 0000000140036396: jnz     short loc_14003638B
 * 0000000140036398: mov     eax, cs:g_WarbirdSecureFunctionsRefCount
 * 000000014003639E: test    eax, eax
 * 00000001400363A0: jnz     loc_1400369D6
 * 00000001400363A6: xor     eax, eax
 * 00000001400363A8: mov     ecx, 338h
 * 00000001400363AD: mov     dword ptr [rbp+2480h+var_2478], eax
 * 00000001400363B0: mov     dword ptr [rbp+2480h+var_2438], eax
 * 00000001400363B3: mov     dword ptr [rbp+2480h+var_2488], eax
 * 00000001400363B6: mov     [rbp+2480h+var_1F50], rax
 * 00000001400363BD: mov     [rbp+2480h+var_1F48], rax
 * 00000001400363C4: call    WlSecureDesktop_midl_user_allocate
 * 00000001400363C9: xor     r8d, r8d
 * 00000001400363CC: mov     [rsp+2580h+var_2508], rax
 * 00000001400363D1: test    rax, rax
 * 00000001400363D4: jz      loc_140036943
 * 00000001400363DA: or      [rbp+2480h+var_24D8], 0FFFFFFFFh
 * 00000001400363DE: lea     r12, [rax+7]
 * 00000001400363E2: mov     edx, r8d
 * 00000001400363E5: mov     [rbp+2480h+var_2370], r8d
 * 00000001400363EC: mov     [rbp+2480h+var_2374], edx
 * 00000001400363F2: lea     r15, unk_14009E9D2
 * 00000001400363F9: mov     ecx, r8d
 * 00000001400363FC: lea     edi, [r8+67h]
 * 0000000140036400: mov     r14d, r8d
 * 0000000140036403: movzx   eax, byte ptr [r15-1]
 * 0000000140036408: movzx   ebx, byte ptr [r15-2]
 * 000000014003640D: movzx   r11d, byte ptr [r15+2]
 * 0000000140036412: shl     ebx, 8
 * 0000000140036415: or      ebx, eax
 * 0000000140036417: shl     r11d, 8
 * 000000014003641B: movzx   eax, byte ptr [r15]
 * 000000014003641F: lea     r15, [r15+8]
 * 0000000140036423: shl     ebx, 8
 * 0000000140036426: or      ebx, eax
 * 0000000140036428: movzx   eax, byte ptr [r15-7]
 * 000000014003642D: shl     ebx, 8
 * 0000000140036430: or      ebx, eax
 * 0000000140036432: movzx   eax, byte ptr [r15-5]
 * 0000000140036437: or      r11d, eax
 * 000000014003643A: xor     r14d, ebx
 * 000000014003643D: movzx   eax, byte ptr [r15-4]
 * 0000000140036442: shl     r11d, 8
 * 0000000140036446: or      r11d, eax
 * 0000000140036449: movzx   eax, byte ptr [r15-3]
 * 000000014003644E: shl     r11d, 8
 * 0000000140036452: or      r11d, eax
 * 0000000140036455: mov     r10d, r11d
 * 0000000140036458: xor     r10d, edx
 * 000000014003645B: xor     r10d, r14d
 * 000000014003645E: xor     r10d, 0AC987321h
 * 0000000140036465: lea     eax, [r10+54969FA2h]
 * 000000014003646C: rol     eax, 5
 * 000000014003646F: imul    edx, eax, 137Fh
 * 0000000140036475: mov     eax, r10d
 * 0000000140036478: rol     eax, 0Ah
 * 000000014003647B: add     edx, eax
 * 000000014003647D: xor     r14d, edx
 * 0000000140036480: lea     eax, [r14+7F1137Fh]
 * 0000000140036487: ror     eax, 9
 * 000000014003648A: imul    edx, eax, 0AB69h
 * 0000000140036490: mov     eax, r14d
 * 0000000140036493: rol     eax, 2
 * 0000000140036496: sub     edx, eax
 * 0000000140036498: xor     r10d, edx
 * 000000014003649B: imul    edx, r10d, 605Eh
 * 00000001400364A2: mov     eax, r10d
 * 00000001400364A5: shr     eax, 0Dh
 * 00000001400364A8: sub     edx, eax
 * 00000001400364AA: sub     edx, 756C8A2h
 * 00000001400364B0: xor     r14d, edx
 * 00000001400364B3: mov     eax, r14d
 * 00000001400364B6: xor     eax, 0AB69h
 * 00000001400364BB: rol     eax, 6
 * 00000001400364BE: imul    edx, eax, 7F1h
 * 00000001400364C4: mov     eax, r14d
 * 00000001400364C7: rol     eax, 2
 * 00000001400364CA: sub     edx, eax
 * 00000001400364CC: mov     eax, 7F1137Fh
 * 00000001400364D1: xor     r10d, edx
 * 00000001400364D4: mov     edx, r10d
 * 00000001400364D7: xor     edx, 0AB69605Eh
 * 00000001400364DD: sub     eax, edx
 * 00000001400364DF: xor     r14d, eax
 * 00000001400364E2: mov     eax, r14d
 * 00000001400364E5: mov     r8d, r14d
 * 00000001400364E8: xor     eax, 137Fh
 * 00000001400364ED: ror     r8d, 6
 * 00000001400364F1: imul    edx, eax, 0AB69h
 * 00000001400364F7: xor     r8d, edx
 * 00000001400364FA: xor     r10d, r8d
 * 00000001400364FD: lea     eax, [r10+7F1137Fh]
 * 0000000140036504: ror     eax, 0Fh
 * 0000000140036507: imul    edx, eax, 605Eh
 * 000000014003650D: mov     eax, r10d
 * 0000000140036510: rol     eax, 2
 * 0000000140036513: add     edx, eax
 * 0000000140036515: xor     r14d, edx
 * 0000000140036518: lea     eax, [r14+54969FA2h]
 * 000000014003651F: ror     eax, 0Eh
 * 0000000140036522: imul    edx, eax, 7F1h
 * 0000000140036528: mov     eax, r14d
 * 000000014003652B: rol     eax, 8
 * 000000014003652E: sub     edx, eax
 * 0000000140036530: xor     r10d, edx
 * 0000000140036533: mov     eax, r10d
 * 0000000140036536: mov     r8d, 0AB69605Eh
 * 000000014003653C: xor     eax, r8d
 * 000000014003653F: ror     eax, 0Ch
 * 0000000140036542: imul    edx, eax, 137Fh
 * 0000000140036548: mov     eax, r10d
 * 000000014003654B: ror     eax, 0Ah
 * 000000014003654E: xor     edx, eax
 * 0000000140036550: xor     r14d, edx
 * 0000000140036553: mov     eax, r14d
 * 0000000140036556: xor     eax, 7F1h
 * 000000014003655B: imul    edx, eax, 0AB69h
 * 0000000140036561: mov     eax, r14d
 * 0000000140036564: shr     eax, 0Ah
 * 0000000140036567: xor     edx, eax
 * 0000000140036569: xor     r10d, edx
 * 000000014003656C: mov     eax, r10d
 * 000000014003656F: not     eax
 * 0000000140036571: ror     eax, 5
 * 0000000140036574: add     eax, 605Eh
 * 0000000140036579: imul    eax, 7F1h
 * 000000014003657F: xor     r14d, eax
 * 0000000140036582: lea     r9d, [r14-7F1h]
 * 0000000140036589: xor     r9d, r10d
 * 000000014003658C: xor     r9d, r8d
 * 000000014003658F: mov     eax, r9d
 * 0000000140036592: xor     eax, 7F1h
 * 0000000140036597: rol     eax, 2
 * 000000014003659A: imul    edx, eax, 137Fh
 * 00000001400365A0: mov     eax, r9d
 * 00000001400365A3: shr     eax, 2
 * 00000001400365A6: add     edx, eax
 * 00000001400365A8: xor     r14d, edx
 * 00000001400365AB: lea     eax, [r14-7F1137Fh]
 * 00000001400365B2: ror     eax, 6
 * 00000001400365B5: imul    edx, eax, 0AB69h
 * 00000001400365BB: mov     eax, r14d
 * 00000001400365BE: rol     eax, 7
 * 00000001400365C1: add     edx, eax
 * 00000001400365C3: xor     r9d, edx
 * 00000001400365C6: mov     eax, r9d
 * 00000001400365C9: mov     r8d, r9d
 * 00000001400365CC: xor     eax, 137Fh
 * 00000001400365D1: ror     r8d, 9
 * 00000001400365D5: imul    edx, eax, 605Eh
 * 00000001400365DB: add     r8d, edx
 * 00000001400365DE: xor     r14d, r8d
 * 00000001400365E1: mov     eax, r14d
 * 00000001400365E4: xor     eax, 0AB69h
 * 00000001400365E9: rol     eax, 5
 * 00000001400365EC: imul    edx, eax, 7F1h
 * 00000001400365F2: mov     eax, r14d
 * 00000001400365F5: rol     eax, 7
 * 00000001400365F8: add     edx, eax
 * 00000001400365FA: xor     r9d, edx
 * 00000001400365FD: mov     r8d, r9d
 * 0000000140036600: xor     r8d, r14d
 * 0000000140036603: xor     r8d, 0AC987321h
 * 000000014003660A: mov     eax, r8d
 * 000000014003660D: ror     eax, 3
 * 0000000140036610: imul    edx, eax, 137Fh
 * 0000000140036616: sub     edx, 0D0DD417h
 * 000000014003661C: xor     r9d, edx
 * 000000014003661F: lea     eax, [r9-7F1137Fh]
 * 0000000140036626: ror     eax, 1
 * 0000000140036628: imul    edx, eax, 605Eh
 * 000000014003662E: mov     eax, r9d
 * 0000000140036631: ror     eax, 6
 * 0000000140036634: sub     edx, eax
 * 0000000140036636: xor     r8d, edx
 * 0000000140036639: lea     eax, [r8-54969FA2h]
 * 0000000140036640: rol     eax, 3
 * 0000000140036643: imul    edx, eax, 7F1h
 * 0000000140036649: mov     eax, r8d
 * 000000014003664C: rol     eax, 0Eh
 * 000000014003664F: add     edx, eax
 * 0000000140036651: xor     r9d, edx
 * 0000000140036654: lea     eax, [r9-54969FA2h]
 * 000000014003665B: rol     eax, 0Fh
 * 000000014003665E: imul    edx, eax, 137Fh
 * 0000000140036664: mov     eax, r9d
 * 0000000140036667: ror     eax, 0Eh
 * 000000014003666A: sub     edx, eax
 * 000000014003666C: xor     r8d, edx
 * 000000014003666F: mov     eax, r8d
 * 0000000140036672: xor     eax, 605Eh
 * 0000000140036677: imul    edx, eax, 0AB69h
 * 000000014003667D: mov     eax, r8d
 * 0000000140036680: shr     eax, 3
 * 0000000140036683: xor     edx, eax
 * 0000000140036685: xor     r9d, edx
 * 0000000140036688: mov     eax, r9d
 * 000000014003668B: xor     eax, 7F1137Fh
 * 0000000140036690: rol     eax, 4
 * 0000000140036693: imul    edx, eax, 605Eh
 * 0000000140036699: mov     eax, r9d
 * 000000014003669C: xor     r9d, [rbp+2480h+var_24D8]
 * 00000001400366A0: mov     [rbp+2480h+var_2374], r9d
 * 00000001400366A7: rol     eax, 2
 * 00000001400366AA: mov     [rbp+2480h+var_24D8], r11d
 * 00000001400366AE: xor     edx, eax
 * 00000001400366B0: xor     edx, ecx
 * 00000001400366B2: mov     ecx, ebx
 * 00000001400366B4: xor     r8d, edx
 * 00000001400366B7: mov     [rbp+2480h+var_2370], r8d
 * 00000001400366BE: mov     [r12-4], r8b
 * 00000001400366C3: mov     al, byte ptr [rbp+2480h+var_2374]
 * 00000001400366C9: ror     [rbp+2480h+var_2370], 8
 * 00000001400366D0: mov     [r12], al
 * 00000001400366D4: lea     r12, [r12+8]
 * 00000001400366D9: ror     [rbp+2480h+var_2374], 8
 * 00000001400366E0: mov     al, byte ptr [rbp+2480h+var_2370]
 * 00000001400366E6: mov     [r12-0Dh], al
 * 00000001400366EB: mov     al, byte ptr [rbp+2480h+var_2374]
 * 00000001400366F1: ror     [rbp+2480h+var_2370], 8
 * 00000001400366F8: mov     [r12-9], al
 * 00000001400366FD: ror     [rbp+2480h+var_2374], 8
 * 0000000140036704: mov     al, byte ptr [rbp+2480h+var_2370]
 * 000000014003670A: mov     [r12-0Eh], al
 * 000000014003670F: ror     [rbp+2480h+var_2370], 8
 * 0000000140036716: mov     al, byte ptr [rbp+2480h+var_2374]
 * 000000014003671C: mov     [r12-0Ah], al
 * 0000000140036721: ror     [rbp+2480h+var_2374], 8
 * 0000000140036728: mov     al, byte ptr [rbp+2480h+var_2370]
 * 000000014003672E: mov     [r12-0Fh], al
 * 0000000140036733: mov     al, byte ptr [rbp+2480h+var_2374]
 * 0000000140036739: mov     [r12-0Bh], al
 * 000000014003673E: mov     r14d, [rbp+2480h+var_2370]
 * 0000000140036745: mov     edx, [rbp+2480h+var_2374]
 * 000000014003674B: ror     r14d, 8
 * 000000014003674F: ror     edx, 8
 * 0000000140036752: mov     [rbp+2480h+var_2370], r14d
 * 0000000140036759: mov     [rbp+2480h+var_2374], edx
 * 000000014003675F: sub     rdi, r13
 * 0000000140036762: jnz     loc_140036403
 * 0000000140036768: mov     edi, dword ptr [rbp+2480h+var_2480]
 * 000000014003676B: xor     eax, eax
 * 000000014003676D: mov     r12d, [rbp+2480h+var_2468]
 * 0000000140036771: mov     cl, al
 * 0000000140036773: mov     rdx, [rsp+2580h+var_2508]
 * 0000000140036778: mov     r14, 0C81ECB17B1B54A58h
 * 0000000140036782: mov     r15, 7F1137FAB69605Eh
 * 000000014003678C: mov     r8d, 338h
 * 0000000140036792: xor     cl, [rax+rdx]
 * 0000000140036795: add     rax, r13
 * 0000000140036798: cmp     rax, r8
 * 000000014003679B: jb      short loc_140036792
 * 000000014003679D: movzx   eax, cl
 * 00000001400367A0: cmp     rax, cs:qword_14009ED08
 * 00000001400367A7: jz      short loc_1400367B0
 * 00000001400367A9: mov     ebx, 0C004D501h
 * 00000001400367AE: jmp     short loc_1400367C4
 * 00000001400367B0: xor     eax, eax
 * 00000001400367B2: mov     [rbp+2480h+var_1F50], rdx
 * 00000001400367B9: mov     edx, eax
 * 00000001400367BB: mov     [rbp+2480h+var_1F48], r8
 * 00000001400367C2: mov     ebx, eax
 * 00000001400367C4: test    rdx, rdx
 * 00000001400367C7: jz      short loc_1400367D1
 * 00000001400367C9: mov     rcx, rdx; void *
 * 00000001400367CC: call    ?MemoryFree@@YAXPEAX@Z; MemoryFree(void *)
 * 00000001400367D1: test    ebx, ebx
 * 00000001400367D3: js      loc_140036943
 * 00000001400367D9: mov     rax, [rbp+2480h+var_1F48]
 * 00000001400367E0: xor     ecx, ecx
 * 00000001400367E2: mov     rbx, [rbp+2480h+var_1F50]
 * 00000001400367E9: xor     edx, edx; Val
 * 00000001400367EB: lea     r8d, [rcx+60h]; Size
 * 00000001400367EF: mov     [rax+rbx-1], cl
 * 00000001400367F3: lea     rcx, ?g_arModuleInfo@WARBIRD@@3PAU_MODULE_INFO@1@A; void *
 * 00000001400367FA: call    memset_0
 * 00000001400367FF: xor     eax, eax
 * 0000000140036801: cmp     [rbx], al
 * 0000000140036803: jz      loc_14003693C
 * 0000000140036809: or      rax, 0FFFFFFFFFFFFFFFFh
 * 000000014003680D: mov     rdx, rbx; lpModuleName
 * 0000000140036810: xor     ecx, ecx
 * 0000000140036812: inc     rax
 * 0000000140036815: cmp     [rbx+rax*2], cx
 * 0000000140036819: jnz     short loc_140036812
 * 000000014003681B: lea     rbx, [rbx+rax*2]
 * 000000014003681F: mov     eax, dword ptr [rbp+2480h+var_2488]
 * 0000000140036822: add     rbx, 2
 * 0000000140036826: lea     rcx, [rax+rax*2]
 * 000000014003682A: lea     rax, ?g_arModuleInfo@WARBIRD@@3PAU_MODULE_INFO@1@A; WARBIRD::_MODULE_INFO near * WARBIRD::g_arModuleInfo
 * 0000000140036831: lea     r8, [rax+rcx*8]; phModule
 * 0000000140036835: xor     ecx, ecx; dwFlags
 * 0000000140036837: mov     [rsp+2580h+var_2508], r8
 * 000000014003683C: call    cs:__imp_GetModuleHandleExW
 * 0000000140036842: xor     ecx, ecx
 * 0000000140036844: test    eax, eax
 * 0000000140036846: jz      loc_140036943
 * 000000014003684C: mov     r8, [rsp+2580h+var_2508]
 * 0000000140036851: xor     eax, eax
 * 0000000140036853: mov     dword ptr [rbp+2480h+var_2438], eax
 * 0000000140036856: mov     edx, 5A4Dh
 * 000000014003685B: mov     rax, [r8]
 * 000000014003685E: cmp     [rax], dx
 * 0000000140036861: jz      short loc_14003686D
 * 0000000140036863: mov     ecx, 0C000007Bh
 * 0000000140036868: mov     dword ptr [rbp+2480h+var_2438], ecx
 * 000000014003686B: jmp     short loc_1400368BC
 * 000000014003686D: movsxd  rdx, dword ptr [rax+3Ch]
 * 0000000140036871: cmp     edx, 10000000h
 * 0000000140036877: jnb     short loc_140036863
 * 0000000140036879: add     rdx, [r8]
 * 000000014003687C: cmp     rdx, [r8]
 * 000000014003687F: jb      short loc_140036863
 * 0000000140036881: cmp     dword ptr [rdx], 4550h
 * 0000000140036887: jnz     short loc_140036863
 * 0000000140036889: movzx   eax, word ptr [rdx+18h]
 * 000000014003688D: mov     r9d, 10Bh
 * 0000000140036893: sub     ax, r9w
 * 0000000140036897: mov     r9d, 0FEFFh
 * 000000014003689D: test    r9w, ax
 * 00000001400368A1: jz      short loc_1400368AA
 * 00000001400368A3: mov     ecx, 0C000000Dh
 * 00000001400368A8: jmp     short loc_140036868
 * 00000001400368AA: mov     rax, [rdx+88h]
 * 00000001400368B1: mov     [r8+0Ch], rax
 * 00000001400368B5: mov     eax, [rdx+50h]
 * 00000001400368B8: mov     [r8+8], eax
 * 00000001400368BC: mov     eax, [rbx]
 * 00000001400368BE: xor     r10d, r10d
 * 00000001400368C1: add     rbx, rsi
 * 00000001400368C4: mov     dword ptr [rbp+2480h+var_24E8], eax
 * 00000001400368C7: mov     edx, r10d
 * 00000001400368CA: mov     [rbp+2480h+var_24D8], edx
 * 00000001400368CD: test    eax, eax
 * 00000001400368CF: jz      short loc_14003692C
 * 00000001400368D1: mov     r9, rbx
 * 00000001400368D4: or      rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400368D8: inc     rax
 * 00000001400368DB: cmp     [rbx+rax], r10b
 * 00000001400368DF: jnz     short loc_1400368D8
 * 00000001400368E1: inc     rax
 * 00000001400368E4: add     rbx, rax
 * 00000001400368E7: test    ecx, ecx
 * 00000001400368E9: js      short loc_14003691A
 * 00000001400368EB: mov     rcx, [r8]; hModule
 * 00000001400368EE: mov     rdx, r9; lpProcName
 * 00000001400368F1: call    cs:__imp_GetProcAddress
 * 00000001400368F7: xor     r10d, r10d
 * 00000001400368FA: test    rax, rax
 * 00000001400368FD: jz      short loc_14003693C
 * 00000001400368FF: mov     ecx, dword ptr [rbp+2480h+var_2478]
 * 0000000140036902: lea     rdx, ?g_FuncAddress@WARBIRD@@3PAPEAXA; void * near * WARBIRD::g_FuncAddress
 * 0000000140036909: mov     r8, [rsp+2580h+var_2508]
 * 000000014003690E: mov     [rdx+rcx*8], rax
 * 0000000140036912: mov     ecx, dword ptr [rbp+2480h+var_2438]
 * 0000000140036915: mov     edx, [rbp+2480h+var_24D8]
 * 0000000140036918: jmp     short loc_14003691D
 * 000000014003691A: xor     r10d, r10d
 * 000000014003691D: add     dword ptr [rbp+2480h+var_2478], r13d
 * 0000000140036921: add     edx, r13d
 * 0000000140036924: mov     [rbp+2480h+var_24D8], edx
 * 0000000140036927: cmp     edx, dword ptr [rbp+2480h+var_24E8]
 * 000000014003692A: jb      short loc_1400368D1
 * 000000014003692C: add     dword ptr [rbp+2480h+var_2488], r13d
 * 0000000140036930: xor     eax, eax
 * 0000000140036932: cmp     [rbx], al
 * 0000000140036934: jnz     loc_140036809
 * 000000014003693A: jmp     short loc_14003693E
 * 000000014003693C: xor     eax, eax
 * 000000014003693E: mov     ebx, dword ptr [rbp+2480h+var_2438]
 * 0000000140036941: jmp     short loc_14003694A
 * 0000000140036943: xor     eax, eax
 * 0000000140036945: mov     ebx, 0C000007Ah
 * 000000014003694A: cmp     [rbp+2480h+var_1F50], rax
 * 0000000140036951: jz      short loc_14003696B
 * 0000000140036953: call    cs:__imp_GetProcessHeap
 * 0000000140036959: mov     r8, [rbp+2480h+var_1F50]; lpMem
 * 0000000140036960: xor     edx, edx; dwFlags
 * 0000000140036962: mov     rcx, rax; hHeap
 * 0000000140036965: call    cs:__imp_HeapFree
 * 000000014003696B: test    ebx, ebx
 * 000000014003696D: jns     short loc_1400369D0
 * 000000014003696F: mov     rax, rsi
 * 0000000140036972: lea     rbx, ?g_arModuleInfo@WARBIRD@@3PAU_MODULE_INFO@1@A; WARBIRD::_MODULE_INFO near * WARBIRD::g_arModuleInfo
 * 0000000140036979: mov     [rsp+2580h+var_2508], rax
 * 000000014003697E: xor     edx, edx
 * 0000000140036980: mov     rcx, [rbx]; hLibModule
 * 0000000140036983: test    rcx, rcx
 * 0000000140036986: jz      short loc_140036995
 * 0000000140036988: call    cs:__imp_FreeLibrary
 * 000000014003698E: mov     rax, [rsp+2580h+var_2508]
 * 0000000140036993: xor     edx, edx
 * 0000000140036995: add     rbx, 18h
 * 0000000140036999: sub     rax, r13
 * 000000014003699C: mov     [rsp+2580h+var_2508], rax
 * 00000001400369A1: jnz     short loc_140036980
 * 00000001400369A3: xor     edx, edx; Val
 * 00000001400369A5: lea     rcx, ?g_arModuleInfo@WARBIRD@@3PAU_MODULE_INFO@1@A; void *
 * 00000001400369AC: lea     r8d, [rdx+60h]; Size
 * 00000001400369B0: call    memset_0
 * 00000001400369B5: mov     r8d, 170h; Size
 * 00000001400369BB: lea     rdx, off_1400958C0; Src
 * 00000001400369C2: lea     rcx, ?g_FuncAddress@WARBIRD@@3PAPEAXA; void *
 * 00000001400369C9: call    memcpy_0
 * 00000001400369CE: jmp     short loc_1400369DF
 * 00000001400369D0: mov     eax, cs:g_WarbirdSecureFunctionsRefCount
 * 00000001400369D6: add     eax, r13d
 * 00000001400369D9: mov     cs:g_WarbirdSecureFunctionsRefCount, eax
 * 00000001400369DF: xor     ecx, ecx
 * 00000001400369E1: xor     eax, eax
 * 00000001400369E3: xchg    eax, cs:g_WarbirdSecureFunctionsLock
 * 00000001400369E9: xor     eax, eax
 * 00000001400369EB: mov     [rbp+2480h+var_5C0], ecx
 * 00000001400369F1: mov     dword ptr [rbp+2480h+var_2478], eax
 * 00000001400369F4: mov     dword ptr [rbp+2480h+var_2438], eax
 * 00000001400369F7: mov     [rbp+2480h+var_1F40], rax
 * 00000001400369FE: mov     [rbp+2480h+var_18F8], rax
 * 0000000140036A05: mov     [rbp+2480h+var_18F0], rax
 * 0000000140036A0C: mov     [rbp+2480h+var_18E8], rax
 * 0000000140036A13: mov     [rbp+2480h+var_1A98], rax
 * 0000000140036A1A: mov     [rbp+2480h+var_1A90], rax
 * 0000000140036A21: mov     [rbp+2480h+var_5BC], cx
 * 0000000140036A28: xor     eax, eax
 * 0000000140036A2A: lock cmpxchg cs:g_WarbirdSecureFunctionsLock, r13d
 * 0000000140036A33: jnz     short loc_140036A28
 * 0000000140036A35: mov     eax, cs:g_WarbirdSecureFunctionsRefCount
 * 0000000140036A3B: test    eax, eax
 * 0000000140036A3D: jnz     loc_14003705F
 * 0000000140036A43: xor     eax, eax
 * 0000000140036A45: mov     ecx, 338h
 * 0000000140036A4A: mov     dword ptr [rbp+2480h+var_2488], eax
 * 0000000140036A4D: mov     dword ptr [rbp+2480h+var_24E8], eax
 * 0000000140036A50: mov     [rbp+2480h+var_24D8], eax
 * 0000000140036A53: mov     [rbp+2480h+var_1F38], rax
 * 0000000140036A5A: mov     [rbp+2480h+var_1F30], rax
 * 0000000140036A61: call    WlSecureDesktop_midl_user_allocate
 * 0000000140036A66: xor     r8d, r8d
 * 0000000140036A69: mov     [rsp+2580h+var_2508], rax
 * 0000000140036A6E: test    rax, rax
 * 0000000140036A71: jz      loc_140036FCC
 * 0000000140036A77: mov     edx, r8d
 * 0000000140036A7A: lea     r12, [rax+7]
 * 0000000140036A7E: mov     ebx, r8d
 * 0000000140036A81: mov     [rbp+2480h+var_236C], edx
 * 0000000140036A87: mov     [rbp+2480h+var_2368], ebx
 * 0000000140036A8D: lea     r14, unk_14009E9D2
 * 0000000140036A94: mov     r15d, r8d
 * 0000000140036A97: lea     edi, [r8+67h]
 * 0000000140036A9B: or      ecx, 0FFFFFFFFh
 * 0000000140036A9E: movzx   eax, byte ptr [r14-1]
 * 0000000140036AA3: movzx   r11d, byte ptr [r14-2]
 * 0000000140036AA8: movzx   r10d, byte ptr [r14+2]
 * 0000000140036AAD: shl     r11d, 8
 * 0000000140036AB1: or      r11d, eax
 * 0000000140036AB4: shl     r10d, 8
 * 0000000140036AB8: movzx   eax, byte ptr [r14]
 * 0000000140036ABC: lea     r14, [r14+8]
 * 0000000140036AC0: shl     r11d, 8
 * 0000000140036AC4: or      r11d, eax
 * 0000000140036AC7: movzx   eax, byte ptr [r14-7]
 * 0000000140036ACC: shl     r11d, 8
 * 0000000140036AD0: or      r11d, eax
 * 0000000140036AD3: movzx   eax, byte ptr [r14-5]
 * 0000000140036AD8: or      r10d, eax
 * 0000000140036ADB: xor     ebx, r11d
 * 0000000140036ADE: movzx   eax, byte ptr [r14-4]
 * 0000000140036AE3: mov     r9d, ebx
 * 0000000140036AE6: shl     r10d, 8
 * 0000000140036AEA: or      r10d, eax
 * 0000000140036AED: movzx   eax, byte ptr [r14-3]
 * 0000000140036AF2: shl     r10d, 8
 * 0000000140036AF6: or      r10d, eax
 * 0000000140036AF9: xor     r9d, r10d
 * 0000000140036AFC: xor     r9d, edx
 * 0000000140036AFF: xor     r9d, 0AC987321h
 * 0000000140036B06: lea     eax, [r9+54969FA2h]
 * 0000000140036B0D: rol     eax, 5
 * 0000000140036B10: imul    edx, eax, 137Fh
 * 0000000140036B16: mov     eax, r9d
 * 0000000140036B19: rol     eax, 0Ah
 * 0000000140036B1C: add     edx, eax
 * 0000000140036B1E: xor     ebx, edx
 * 0000000140036B20: lea     eax, [rbx+7F1137Fh]
 * 0000000140036B26: ror     eax, 9
 * 0000000140036B29: imul    edx, eax, 0AB69h
 * 0000000140036B2F: mov     eax, ebx
 * 0000000140036B31: rol     eax, 2
 * 0000000140036B34: sub     edx, eax
 * 0000000140036B36: xor     r9d, edx
 * 0000000140036B39: imul    edx, r9d, 605Eh
 * 0000000140036B40: mov     eax, r9d
 * 0000000140036B43: shr     eax, 0Dh
 * 0000000140036B46: sub     edx, eax
 * 0000000140036B48: sub     edx, 756C8A2h
 * 0000000140036B4E: xor     ebx, edx
 * 0000000140036B50: mov     eax, ebx
 * 0000000140036B52: xor     eax, 0AB69h
 * 0000000140036B57: rol     eax, 6
 * 0000000140036B5A: imul    edx, eax, 7F1h
 * 0000000140036B60: mov     eax, ebx
 * 0000000140036B62: rol     eax, 2
 * 0000000140036B65: sub     edx, eax
 * 0000000140036B67: mov     eax, 7F1137Fh
 * 0000000140036B6C: xor     r9d, edx
 * 0000000140036B6F: mov     edx, r9d
 * 0000000140036B72: xor     edx, 0AB69605Eh
 * 0000000140036B78: sub     eax, edx
 * 0000000140036B7A: xor     ebx, eax
 * 0000000140036B7C: mov     eax, ebx
 * 0000000140036B7E: mov     r8d, ebx
 * 0000000140036B81: xor     eax, 137Fh
 * 0000000140036B86: ror     r8d, 6
 * 0000000140036B8A: imul    edx, eax, 0AB69h
 * 0000000140036B90: xor     r8d, edx
 * 0000000140036B93: xor     r9d, r8d
 * 0000000140036B96: lea     eax, [r9+7F1137Fh]
 * 0000000140036B9D: ror     eax, 0Fh
 * 0000000140036BA0: imul    edx, eax, 605Eh
 * 0000000140036BA6: mov     eax, r9d
 * 0000000140036BA9: rol     eax, 2
 * 0000000140036BAC: add     edx, eax
 * 0000000140036BAE: xor     ebx, edx
 * 0000000140036BB0: lea     eax, [rbx+54969FA2h]
 * 0000000140036BB6: ror     eax, 0Eh
 * 0000000140036BB9: imul    edx, eax, 7F1h
 * 0000000140036BBF: mov     eax, ebx
 * 0000000140036BC1: rol     eax, 8
 * 0000000140036BC4: sub     edx, eax
 * 0000000140036BC6: xor     r9d, edx
 * 0000000140036BC9: mov     eax, r9d
 * 0000000140036BCC: mov     r8d, 0AB69605Eh
 * 0000000140036BD2: xor     eax, r8d
 * 0000000140036BD5: ror     eax, 0Ch
 * 0000000140036BD8: imul    edx, eax, 137Fh
 * 0000000140036BDE: mov     eax, r9d
 * 0000000140036BE1: ror     eax, 0Ah
 * 0000000140036BE4: xor     edx, eax
 * 0000000140036BE6: xor     ebx, edx
 * 0000000140036BE8: mov     eax, ebx
 * 0000000140036BEA: xor     eax, 7F1h
 * 0000000140036BEF: imul    edx, eax, 0AB69h
 * 0000000140036BF5: mov     eax, ebx
 * 0000000140036BF7: shr     eax, 0Ah
 * 0000000140036BFA: xor     edx, eax
 * 0000000140036BFC: xor     edx, r9d
 * 0000000140036BFF: mov     eax, edx
 * 0000000140036C01: not     eax
 * 0000000140036C03: ror     eax, 5
 * 0000000140036C06: add     eax, 605Eh
 * 0000000140036C0B: imul    eax, 7F1h
 * 0000000140036C11: xor     ebx, eax
 * 0000000140036C13: lea     r9d, [rbx-7F1h]
 * 0000000140036C1A: xor     r9d, edx
 * 0000000140036C1D: xor     r9d, r8d
 * 0000000140036C20: mov     eax, r9d
 * 0000000140036C23: xor     eax, 7F1h
 * 0000000140036C28: rol     eax, 2
 * 0000000140036C2B: imul    edx, eax, 137Fh
 * 0000000140036C31: mov     eax, r9d
 * 0000000140036C34: shr     eax, 2
 * 0000000140036C37: add     edx, eax
 * 0000000140036C39: xor     ebx, edx
 * 0000000140036C3B: lea     eax, [rbx-7F1137Fh]
 * 0000000140036C41: ror     eax, 6
 * 0000000140036C44: imul    edx, eax, 0AB69h
 * 0000000140036C4A: mov     eax, ebx
 * 0000000140036C4C: rol     eax, 7
 * 0000000140036C4F: add     edx, eax
 * 0000000140036C51: xor     r9d, edx
 * 0000000140036C54: mov     eax, r9d
 * 0000000140036C57: mov     r8d, r9d
 * 0000000140036C5A: xor     eax, 137Fh
 * 0000000140036C5F: ror     r8d, 9
 * 0000000140036C63: imul    edx, eax, 605Eh
 * 0000000140036C69: add     r8d, edx
 * 0000000140036C6C: xor     ebx, r8d
 * 0000000140036C6F: mov     eax, ebx
 * 0000000140036C71: xor     eax, 0AB69h
 * 0000000140036C76: rol     eax, 5
 * 0000000140036C79: imul    edx, eax, 7F1h
 * 0000000140036C7F: mov     eax, ebx
 * 0000000140036C81: rol     eax, 7
 * 0000000140036C84: add     edx, eax
 * 0000000140036C86: xor     r9d, edx
 * 0000000140036C89: mov     r8d, r9d
 * 0000000140036C8C: xor     r8d, ebx
 * 0000000140036C8F: xor     r8d, 0AC987321h
 * 0000000140036C96: mov     eax, r8d
 * 0000000140036C99: ror     eax, 3
 * 0000000140036C9C: imul    edx, eax, 137Fh
 * 0000000140036CA2: sub     edx, 0D0DD417h
 * 0000000140036CA8: xor     r9d, edx
 * 0000000140036CAB: lea     eax, [r9-7F1137Fh]
 * 0000000140036CB2: ror     eax, 1
 * 0000000140036CB4: imul    edx, eax, 605Eh
 * 0000000140036CBA: mov     eax, r9d
 * 0000000140036CBD: ror     eax, 6
 * 0000000140036CC0: sub     edx, eax
 * 0000000140036CC2: xor     r8d, edx
 * 0000000140036CC5: lea     eax, [r8-54969FA2h]
 * 0000000140036CCC: rol     eax, 3
 * 0000000140036CCF: imul    edx, eax, 7F1h
 * 0000000140036CD5: mov     eax, r8d
 * 0000000140036CD8: rol     eax, 0Eh
 * 0000000140036CDB: add     edx, eax
 * 0000000140036CDD: xor     r9d, edx
 * 0000000140036CE0: lea     eax, [r9-54969FA2h]
 * 0000000140036CE7: rol     eax, 0Fh
 * 0000000140036CEA: imul    edx, eax, 137Fh
 * 0000000140036CF0: mov     eax, r9d
 * 0000000140036CF3: ror     eax, 0Eh
 * 0000000140036CF6: sub     edx, eax
 * 0000000140036CF8: xor     r8d, edx
 * 0000000140036CFB: mov     eax, r8d
 * 0000000140036CFE: xor     eax, 605Eh
 * 0000000140036D03: imul    edx, eax, 0AB69h
 * 0000000140036D09: mov     eax, r8d
 * 0000000140036D0C: shr     eax, 3
 * 0000000140036D0F: xor     edx, eax
 * 0000000140036D11: xor     r9d, edx
 * 0000000140036D14: mov     eax, r9d
 * 0000000140036D17: xor     eax, 7F1137Fh
 * 0000000140036D1C: rol     eax, 4
 * 0000000140036D1F: imul    edx, eax, 605Eh
 * 0000000140036D25: mov     eax, r9d
 * 0000000140036D28: rol     eax, 2
 * 0000000140036D2B: xor     r9d, ecx
 * 0000000140036D2E: mov     [rbp+2480h+var_236C], r9d
 * 0000000140036D35: mov     ecx, r10d
 * 0000000140036D38: xor     edx, eax
 * 0000000140036D3A: xor     edx, r15d
 * 0000000140036D3D: mov     r15d, r11d
 * 0000000140036D40: xor     r8d, edx
 * 0000000140036D43: mov     [rbp+2480h+var_2368], r8d
 * 0000000140036D4A: mov     [r12-4], r8b
 * 0000000140036D4F: mov     al, byte ptr [rbp+2480h+var_236C]
 * 0000000140036D55: ror     [rbp+2480h+var_2368], 8
 * 0000000140036D5C: mov     [r12], al
 * 0000000140036D60: lea     r12, [r12+8]
 * 0000000140036D65: ror     [rbp+2480h+var_236C], 8
 * 0000000140036D6C: mov     al, byte ptr [rbp+2480h+var_2368]
 * 0000000140036D72: mov     [r12-0Dh], al
 * 0000000140036D77: mov     al, byte ptr [rbp+2480h+var_236C]
 * 0000000140036D7D: ror     [rbp+2480h+var_2368], 8
 * 0000000140036D84: mov     [r12-9], al
 * 0000000140036D89: ror     [rbp+2480h+var_236C], 8
 * 0000000140036D90: mov     al, byte ptr [rbp+2480h+var_2368]
 * 0000000140036D96: mov     [r12-0Eh], al
 * 0000000140036D9B: ror     [rbp+2480h+var_2368], 8
 * 0000000140036DA2: mov     al, byte ptr [rbp+2480h+var_236C]
 * 0000000140036DA8: mov     [r12-0Ah], al
 * 0000000140036DAD: ror     [rbp+2480h+var_236C], 8
 * 0000000140036DB4: mov     al, byte ptr [rbp+2480h+var_2368]
 * 0000000140036DBA: mov     [r12-0Fh], al
 * 0000000140036DBF: mov     al, byte ptr [rbp+2480h+var_236C]
 * 0000000140036DC5: mov     [r12-0Bh], al
 * 0000000140036DCA: mov     ebx, [rbp+2480h+var_2368]
 * 0000000140036DD0: mov     edx, [rbp+2480h+var_236C]
 * 0000000140036DD6: ror     ebx, 8
 * 0000000140036DD9: ror     edx, 8
 * 0000000140036DDC: mov     [rbp+2480h+var_2368], ebx
 * 0000000140036DE2: mov     [rbp+2480h+var_236C], edx
 * 0000000140036DE8: sub     rdi, r13
 * 0000000140036DEB: jnz     loc_140036A9E
 * 0000000140036DF1: mov     edi, dword ptr [rbp+2480h+var_2480]
 * 0000000140036DF4: xor     eax, eax
 * 0000000140036DF6: mov     r12d, [rbp+2480h+var_2468]
 * 0000000140036DFA: mov     cl, al
 * 0000000140036DFC: mov     rdx, [rsp+2580h+var_2508]
 * 0000000140036E01: mov     r14, 0C81ECB17B1B54A58h
 * 0000000140036E0B: mov     r15, 7F1137FAB69605Eh
 * 0000000140036E15: mov     r8d, 338h
 * 0000000140036E1B: xor     cl, [rax+rdx]
 * 0000000140036E1E: add     rax, r13
 * 0000000140036E21: cmp     rax, r8
 * 0000000140036E24: jb      short loc_140036E1B
 * 0000000140036E26: movzx   eax, cl
 * 0000000140036E29: cmp     rax, cs:qword_14009ED08
 * 0000000140036E30: jz      short loc_140036E39
 * 0000000140036E32: mov     ebx, 0C004D501h
 * 0000000140036E37: jmp     short loc_140036E4D
 * 0000000140036E39: xor     eax, eax
 * 0000000140036E3B: mov     [rbp+2480h+var_1F38], rdx
 * 0000000140036E42: mov     edx, eax
 * 0000000140036E44: mov     [rbp+2480h+var_1F30], r8
 * 0000000140036E4B: mov     ebx, eax
 * 0000000140036E4D: test    rdx, rdx
 * 0000000140036E50: jz      short loc_140036E5A
 * 0000000140036E52: mov     rcx, rdx; void *
 * 0000000140036E55: call    ?MemoryFree@@YAXPEAX@Z; MemoryFree(void *)
 * 0000000140036E5A: test    ebx, ebx
 * 0000000140036E5C: js      loc_140036FCC
 * 0000000140036E62: mov     rax, [rbp+2480h+var_1F30]
 * 0000000140036E69: xor     ecx, ecx
 * 0000000140036E6B: mov     rbx, [rbp+2480h+var_1F38]
 * 0000000140036E72: xor     edx, edx; Val
 * 0000000140036E74: lea     r8d, [rcx+60h]; Size
 * 0000000140036E78: mov     [rax+rbx-1], cl
 * 0000000140036E7C: lea     rcx, ?g_arModuleInfo@WARBIRD@@3PAU_MODULE_INFO@1@A; void *
 * 0000000140036E83: call    memset_0
 * 0000000140036E88: xor     eax, eax
 * 0000000140036E8A: cmp     [rbx], al
 * 0000000140036E8C: jz      loc_140036FC5
 * 0000000140036E92: or      rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140036E96: mov     rdx, rbx; lpModuleName
 * 0000000140036E99: xor     ecx, ecx
 * 0000000140036E9B: inc     rax
 * 0000000140036E9E: cmp     [rbx+rax*2], cx
 * 0000000140036EA2: jnz     short loc_140036E9B
 * 0000000140036EA4: lea     rbx, [rbx+rax*2]
 * 0000000140036EA8: mov     eax, [rbp+2480h+var_24D8]
 * 0000000140036EAB: add     rbx, 2
 * 0000000140036EAF: lea     rcx, [rax+rax*2]
 * 0000000140036EB3: lea     rax, ?g_arModuleInfo@WARBIRD@@3PAU_MODULE_INFO@1@A; WARBIRD::_MODULE_INFO near * WARBIRD::g_arModuleInfo
 * 0000000140036EBA: lea     r8, [rax+rcx*8]; phModule
 * 0000000140036EBE: xor     ecx, ecx; dwFlags
 * 0000000140036EC0: mov     [rsp+2580h+var_2508], r8
 * 0000000140036EC5: call    cs:__imp_GetModuleHandleExW
 * 0000000140036ECB: xor     ecx, ecx
 * 0000000140036ECD: test    eax, eax
 * 0000000140036ECF: jz      loc_140036FCC
 * 0000000140036ED5: mov     r8, [rsp+2580h+var_2508]
 * 0000000140036EDA: xor     eax, eax
 * 0000000140036EDC: mov     dword ptr [rbp+2480h+var_24E8], eax
 * 0000000140036EDF: mov     edx, 5A4Dh
 * 0000000140036EE4: mov     rax, [r8]
 * 0000000140036EE7: cmp     [rax], dx
 * 0000000140036EEA: jz      short loc_140036EF6
 * 0000000140036EEC: mov     ecx, 0C000007Bh
 * 0000000140036EF1: mov     dword ptr [rbp+2480h+var_24E8], ecx
 * 0000000140036EF4: jmp     short loc_140036F45
 * 0000000140036EF6: movsxd  rdx, dword ptr [rax+3Ch]
 * 0000000140036EFA: cmp     edx, 10000000h
 * 0000000140036F00: jnb     short loc_140036EEC
 * 0000000140036F02: add     rdx, [r8]
 * 0000000140036F05: cmp     rdx, [r8]
 * 0000000140036F08: jb      short loc_140036EEC
 * 0000000140036F0A: cmp     dword ptr [rdx], 4550h
 * 0000000140036F10: jnz     short loc_140036EEC
 * 0000000140036F12: movzx   eax, word ptr [rdx+18h]
 * 0000000140036F16: mov     r9d, 10Bh
 * 0000000140036F1C: sub     ax, r9w
 * 0000000140036F20: mov     r9d, 0FEFFh
 * 0000000140036F26: test    r9w, ax
 * 0000000140036F2A: jz      short loc_140036F33
 * 0000000140036F2C: mov     ecx, 0C000000Dh
 * 0000000140036F31: jmp     short loc_140036EF1
 * 0000000140036F33: mov     rax, [rdx+88h]
 * 0000000140036F3A: mov     [r8+0Ch], rax
 * 0000000140036F3E: mov     eax, [rdx+50h]
 * 0000000140036F41: mov     [r8+8], eax
 * 0000000140036F45: mov     eax, [rbx]
 * 0000000140036F47: xor     r10d, r10d
 * 0000000140036F4A: add     rbx, rsi
 * 0000000140036F4D: mov     dword ptr [rbp+2480h+var_2480], eax
 * 0000000140036F50: mov     edx, r10d
 * 0000000140036F53: mov     [rbp+2480h+var_24C8], edx
 * 0000000140036F56: test    eax, eax
 * 0000000140036F58: jz      short loc_140036FB5
 * 0000000140036F5A: mov     r9, rbx
 * 0000000140036F5D: or      rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140036F61: inc     rax
 * 0000000140036F64: cmp     [rbx+rax], r10b
 * 0000000140036F68: jnz     short loc_140036F61
 * 0000000140036F6A: inc     rax
 * 0000000140036F6D: add     rbx, rax
 * 0000000140036F70: test    ecx, ecx
 * 0000000140036F72: js      short loc_140036FA3
 * 0000000140036F74: mov     rcx, [r8]; hModule
 * 0000000140036F77: mov     rdx, r9; lpProcName
 * 0000000140036F7A: call    cs:__imp_GetProcAddress
 * 0000000140036F80: xor     r10d, r10d
 * 0000000140036F83: test    rax, rax
 * 0000000140036F86: jz      short loc_140036FC5
 * 0000000140036F88: mov     ecx, dword ptr [rbp+2480h+var_2488]
 * 0000000140036F8B: lea     rdx, ?g_FuncAddress@WARBIRD@@3PAPEAXA; void * near * WARBIRD::g_FuncAddress
 * 0000000140036F92: mov     r8, [rsp+2580h+var_2508]
 * 0000000140036F97: mov     [rdx+rcx*8], rax
 * 0000000140036F9B: mov     ecx, dword ptr [rbp+2480h+var_24E8]
 * 0000000140036F9E: mov     edx, [rbp+2480h+var_24C8]
 * 0000000140036FA1: jmp     short loc_140036FA6
 * 0000000140036FA3: xor     r10d, r10d
 * 0000000140036FA6: add     dword ptr [rbp+2480h+var_2488], r13d
 * 0000000140036FAA: add     edx, r13d
 * 0000000140036FAD: mov     [rbp+2480h+var_24C8], edx
 * 0000000140036FB0: cmp     edx, dword ptr [rbp+2480h+var_2480]
 * 0000000140036FB3: jb      short loc_140036F5A
 * 0000000140036FB5: add     [rbp+2480h+var_24D8], r13d
 * 0000000140036FB9: xor     eax, eax
 * 0000000140036FBB: cmp     [rbx], al
 * 0000000140036FBD: jnz     loc_140036E92
 * 0000000140036FC3: jmp     short loc_140036FC7
 * 0000000140036FC5: xor     eax, eax
 * 0000000140036FC7: mov     ebx, dword ptr [rbp+2480h+var_24E8]
 * 0000000140036FCA: jmp     short loc_140036FD3
 * 0000000140036FCC: xor     eax, eax
 * 0000000140036FCE: mov     ebx, 0C000007Ah
 * 0000000140036FD3: cmp     [rbp+2480h+var_1F38], rax
 * 0000000140036FDA: jz      short loc_140036FF4
 * 0000000140036FDC: call    cs:__imp_GetProcessHeap
 * 0000000140036FE2: mov     r8, [rbp+2480h+var_1F38]; lpMem
 * 0000000140036FE9: xor     edx, edx; dwFlags
 * 0000000140036FEB: mov     rcx, rax; hHeap
 * 0000000140036FEE: call    cs:__imp_HeapFree
 * 0000000140036FF4: test    ebx, ebx
 * 0000000140036FF6: jns     short loc_140037059
 * 0000000140036FF8: mov     rax, rsi
 * 0000000140036FFB: lea     rbx, ?g_arModuleInfo@WARBIRD@@3PAU_MODULE_INFO@1@A; WARBIRD::_MODULE_INFO near * WARBIRD::g_arModuleInfo
 * 0000000140037002: mov     [rsp+2580h+var_2508], rax
 * 0000000140037007: xor     edx, edx
 * 0000000140037009: mov     rcx, [rbx]; hLibModule
 * 000000014003700C: test    rcx, rcx
 * 000000014003700F: jz      short loc_14003701E
 * 0000000140037011: call    cs:__imp_FreeLibrary
 * 0000000140037017: mov     rax, [rsp+2580h+var_2508]
 * 000000014003701C: xor     edx, edx
 * 000000014003701E: add     rbx, 18h
 * 0000000140037022: sub     rax, r13
 * 0000000140037025: mov     [rsp+2580h+var_2508], rax
 * 000000014003702A: jnz     short loc_140037009
 * 000000014003702C: xor     edx, edx; Val
 * 000000014003702E: lea     rcx, ?g_arModuleInfo@WARBIRD@@3PAU_MODULE_INFO@1@A; void *
 * 0000000140037035: lea     r8d, [rdx+60h]; Size
 * 0000000140037039: call    memset_0
 * 000000014003703E: mov     r8d, 170h; Size
 * 0000000140037044: lea     rdx, off_1400958C0; Src
 * 000000014003704B: lea     rcx, ?g_FuncAddress@WARBIRD@@3PAPEAXA; void *
 * 0000000140037052: call    memcpy_0
 * 0000000140037057: jmp     short loc_140037068
 * 0000000140037059: mov     eax, cs:g_WarbirdSecureFunctionsRefCount
 * 000000014003705F: add     eax, r13d
 * 0000000140037062: mov     cs:g_WarbirdSecureFunctionsRefCount, eax
 * 0000000140037068: xor     edx, edx; Val
 * 000000014003706A: lea     rcx, [rbp+2480h+var_FF0]; void *
 * 0000000140037071: xor     eax, eax
 * 0000000140037073: xchg    eax, cs:g_WarbirdSecureFunctionsLock
 * 0000000140037079: lea     r8d, [rdx+70h]; Size
 * 000000014003707D: call    memset_0
 * 0000000140037082: xor     eax, eax
 * 0000000140037084: mov     ecx, 0Fh
 * 0000000140037089: mov     [rbp+2480h+var_19D8], rax
 * 0000000140037090: xor     edx, edx
 * 0000000140037092: mov     eax, edi
 * 0000000140037094: mov     r8d, 403h
 * 000000014003709A: and     eax, ecx
 * 000000014003709C: mov     dword ptr [rbp+2480h+var_2480], eax
 * 000000014003709F: mov     eax, edi
 * 00000001400370A1: shr     eax, 4
 * 00000001400370A4: and     ax, cx
 * 00000001400370A7: mov     word ptr [rbp+2480h+var_5C0], ax
 * 00000001400370AE: mov     eax, edi
 * 00000001400370B0: shr     eax, 8
 * 00000001400370B3: and     ax, cx
 * 00000001400370B6: shr     edi, 0Ch
 * 00000001400370B9: and     di, cx
 * 00000001400370BC: mov     word ptr [rbp+2480h+var_5C0+2], ax
 * 00000001400370C3: mov     rax, cs:off_1400BC0F8
 * 00000001400370CA: xor     ecx, ecx
 * 00000001400370CC: mov     [rbp+2480h+var_5BC], di
 * 00000001400370D3: call    cs:__guard_dispatch_icall_fptr
 * 00000001400370D9: mov     [rsp+2580h+var_2508], rax
 * 00000001400370DE: mov     dword ptr [rbp+2480h+var_2488], 0FFFFFFh
 * 00000001400370E5: test    rax, rax
 * 00000001400370E8: jnz     short loc_140037111
 * 00000001400370EA: call    cs:__imp_GetLastError
 * 00000001400370F0: mov     edi, eax
 * 00000001400370F2: test    eax, eax
 * 00000001400370F4: jle     short loc_140037101
 * 00000001400370F6: movzx   edi, di
 * 00000001400370F9: or      edi, 80070000h
 * 00000001400370FF: test    edi, edi
 * 0000000140037101: js      loc_1400385FA
 * 0000000140037107: mov     edi, 80004005h
 * 000000014003710C: jmp     loc_1400385FA
 * 0000000140037111: xor     eax, eax
 * 0000000140037113: lea     r9, [rbp+2480h+var_2364]
 * 000000014003711A: mov     esi, eax
 * 000000014003711C: mov     [rbp+2480h+var_1F28], rax
 * 0000000140037123: mov     [rbp+2480h+var_1F20], rax
 * 000000014003712A: lea     rdx, [rbp+2480h+var_2360]
 * 0000000140037131: mov     [rbp+2480h+var_1F18], rax
 * 0000000140037138: mov     ebx, eax
 * 000000014003713A: lea     ecx, [rax+8]
 * 000000014003713D: mov     [rbp+2480h+var_1F10], rax
 * 0000000140037144: mov     [rbp+2480h+var_1F08], rax
 * 000000014003714B: xor     r8d, r8d
 * 000000014003714E: mov     [rbp+2480h+var_20C8], rax
 * 0000000140037155: mov     dword ptr [rbp+2480h+var_24E8], eax
 * 0000000140037158: mov     [rbp+2480h+var_2364], eax
 * 000000014003715E: mov     rax, cs:off_1400BC0A0
 * 0000000140037165: call    cs:__guard_dispatch_icall_fptr
 * 000000014003716B: test    eax, eax
 * 000000014003716D: jnz     short loc_14003719B
 * 000000014003716F: call    cs:__imp_GetLastError
 * 0000000140037175: mov     dword ptr [rbp+2480h+var_24E8], eax
 * 0000000140037178: test    eax, eax
 * 000000014003717A: jle     short loc_140037189
 * 000000014003717C: movzx   eax, ax
 * 000000014003717F: or      eax, 80070000h
 * 0000000140037184: mov     dword ptr [rbp+2480h+var_24E8], eax
 * 0000000140037187: test    eax, eax
 * 0000000140037189: js      loc_1400372E4
 * 000000014003718F: mov     dword ptr [rbp+2480h+var_24E8], 80004005h
 * 0000000140037196: jmp     loc_1400372E4
 * 000000014003719B: mov     ecx, [rbp+2480h+var_2364]
 * 00000001400371A1: add     rcx, rcx
 * 00000001400371A4: call    WlSecureDesktop_midl_user_allocate
 * 00000001400371A9: mov     rdx, rax
 * 00000001400371AC: lea     rcx, [rbp+2480h+var_1F08]
 * 00000001400371B3: call    ?Attach@?$SP@GV?$SP_MEM@G@@@@QEAAXPEAG@Z; SP<ushort,SP_MEM<ushort>>::Attach(ushort *)
 * 00000001400371B8: mov     rcx, [rbp+2480h+var_1F08]
 * 00000001400371BF: call    ?IsNull@?$SP@EV?$SP_HLOCAL@E@@@@SA_NPEAE@Z; SP<uchar,SP_HLOCAL<uchar>>::IsNull(uchar *)
 * 00000001400371C4: test    al, al
 * 00000001400371C6: jnz     loc_1400372DD
 * 00000001400371CC: test    rcx, rcx
 * 00000001400371CF: jz      loc_1400372DD
 * 00000001400371D5: mov     ecx, [rbp+2480h+var_2360]
 * 00000001400371DB: inc     ecx
 * 00000001400371DD: shl     rcx, 2
 * 00000001400371E1: call    WlSecureDesktop_midl_user_allocate
 * 00000001400371E6: mov     rdx, rax
 * 00000001400371E9: lea     rcx, [rbp+2480h+var_20C8]
 * 00000001400371F0: call    ?Attach@?$SP@GV?$SP_MEM@G@@@@QEAAXPEAG@Z; SP<ushort,SP_MEM<ushort>>::Attach(ushort *)
 * 00000001400371F5: mov     rdi, [rbp+2480h+var_20C8]
 * 00000001400371FC: mov     rcx, rdi
 * 00000001400371FF: call    ?IsNull@?$SP@EV?$SP_HLOCAL@E@@@@SA_NPEAE@Z; SP<uchar,SP_HLOCAL<uchar>>::IsNull(uchar *)
 * 0000000140037204: test    al, al
 * 0000000140037206: jnz     loc_1400372DD
 * 000000014003720C: test    rdi, rdi
 * 000000014003720F: jz      loc_1400372DD
 * 0000000140037215: mov     r8, [rbp+2480h+var_1F08]
 * 000000014003721C: lea     r9, [rbp+2480h+var_2364]
 * 0000000140037223: mov     rax, cs:off_1400BC0A0
 * 000000014003722A: lea     rdx, [rbp+2480h+var_2360]
 * 0000000140037231: mov     ecx, 8
 * 0000000140037236: call    cs:__guard_dispatch_icall_fptr
 * 000000014003723C: xor     ecx, ecx
 * 000000014003723E: test    eax, eax
 * 0000000140037240: jz      loc_14003716F
 * 0000000140037246: mov     rax, rdi
 * 0000000140037249: cmp     [rbp+2480h+var_2360], ecx
 * 000000014003724F: jbe     short loc_1400372B7
 * 0000000140037251: mov     rsi, [rbp+2480h+var_1F08]
 * 0000000140037258: mov     r12, rdi
 * 000000014003725B: mov     r15d, ecx
 * 000000014003725E: mov     rax, cs:off_1400BC0B0
 * 0000000140037265: xor     edx, edx
 * 0000000140037267: mov     rcx, rsi
 * 000000014003726A: call    cs:__guard_dispatch_icall_fptr
 * 0000000140037270: mov     [r12], eax
 * 0000000140037274: or      rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140037278: xor     ecx, ecx
 * 000000014003727A: inc     rax
 * 000000014003727D: cmp     [rsi+rax*2], cx
 * 0000000140037281: jnz     short loc_14003727A
 * 0000000140037283: lea     rsi, [rsi+rax*2]
 * 0000000140037287: add     r12, 4
 * 000000014003728B: add     rsi, 2
 * 000000014003728F: add     r15d, r13d
 * 0000000140037292: cmp     r15d, [rbp+2480h+var_2360]
 * 0000000140037299: jb      short loc_14003725E
 * 000000014003729B: mov     [rbp+2480h+var_20C8], r12
 * 00000001400372A2: mov     r15, 7F1137FAB69605Eh
 * 00000001400372AC: mov     r12d, [rbp+2480h+var_2468]
 * 00000001400372B0: mov     rax, [rbp+2480h+var_20C8]
 * 00000001400372B7: mov     dword ptr [rax], 409h
 * 00000001400372BD: mov     rsi, rdi
 * 00000001400372C0: xor     eax, eax
 * 00000001400372C2: mov     [rbp+2480h+var_1F28], rdi
 * 00000001400372C9: mov     [rbp+2480h+var_20C8], rax
 * 00000001400372D0: mov     eax, [rbp+2480h+var_2360]
 * 00000001400372D6: inc     eax
 * 00000001400372D8: mov     [rbp+2480h+var_24D8], eax
 * 00000001400372DB: jmp     short loc_1400372E4
 * 00000001400372DD: mov     dword ptr [rbp+2480h+var_24E8], 8007000Eh
 * 00000001400372E4: lea     rcx, [rbp+2480h+var_20C8]
 * 00000001400372EB: call    ?Reset@?$SP@PEAGV?$SP_MEM@PEAG@@@@QEAAXXZ; SP<ushort *,SP_MEM<ushort *>>::Reset(void)
 * 00000001400372F0: lea     rcx, [rbp+2480h+var_1F08]
 * 00000001400372F7: call    ?Reset@?$SP@PEAGV?$SP_MEM@PEAG@@@@QEAAXXZ; SP<ushort *,SP_MEM<ushort *>>::Reset(void)
 * 00000001400372FC: xor     eax, eax
 * 00000001400372FE: cmp     dword ptr [rbp+2480h+var_24E8], eax
 * 0000000140037301: jl      loc_140037A78
 * 0000000140037307: xor     ecx, ecx
 * 0000000140037309: mov     [rbp+2480h+var_24C8], eax
 * 000000014003730C: lea     rdi, ?uLanguageArray@?1??GetAllPreferredStrings@?$CUxDisplayStringsT@VCEmptyType@@@@SAJPEAGIPEAPEAPEAGPEAHPEAU_LANG_FONT_NAMES@@@Z@4QBKB; ulong const near * const `CUxDisplayStringsT<CEmptyType>::GetAllPreferredStrings(ushort *,uint,ushort * * *,int *,_LANG_FONT_NAMES *)'::`2'::uLanguageArray
 * 0000000140037313: mov     r10d, ecx
 * 0000000140037316: cmp     [rbp+2480h+var_24D8], ecx
 * 0000000140037319: jbe     short loc_140037363
 * 000000014003731B: mov     rcx, rsi
 * 000000014003731E: call    ?IsNull@?$SP@EV?$SP_HLOCAL@E@@@@SA_NPEAE@Z; SP<uchar,SP_HLOCAL<uchar>>::IsNull(uchar *)
 * 0000000140037323: mov     r11b, al
 * 0000000140037326: xor     eax, eax
 * 0000000140037328: mov     r9d, eax
 * 000000014003732B: mov     edx, eax
 * 000000014003732D: mov     r8, rdi
 * 0000000140037330: test    r11b, r11b
 * 0000000140037333: mov     rcx, rsi
 * 0000000140037336: cmovnz  rcx, rax
 * 000000014003733A: mov     eax, [r8]
 * 000000014003733D: cmp     [rcx+r9], eax
 * 0000000140037341: jz      loc_14003784A
 * 0000000140037347: add     edx, r13d
 * 000000014003734A: add     r8, 4
 * 000000014003734E: mov     rax, rbx
 * 0000000140037351: cmp     edx, 26h ; '&'
 * 0000000140037354: jb      short loc_140037330
 * 0000000140037356: add     r10d, r13d
 * 0000000140037359: add     r9, 4
 * 000000014003735D: cmp     r10d, [rbp+2480h+var_24D8]
 * 0000000140037361: jb      short loc_14003732B
 * 0000000140037363: mov     esi, eax
 * 0000000140037365: lea     rdx, [rbp+2480h+var_5B0]
 * 000000014003736C: xor     eax, eax
 * 000000014003736E: xor     r9d, r9d
 * 0000000140037371: mov     [rbp+2480h+var_24D8], eax
 * 0000000140037374: mov     ecx, [rdi+rsi*4]
 * 0000000140037377: lea     r8d, [rax+55h]
 * 000000014003737B: mov     rax, cs:off_1400BC0A8
 * 0000000140037382: call    cs:__guard_dispatch_icall_fptr
 * 0000000140037388: test    eax, eax
 * 000000014003738A: jz      short loc_1400373C4
 * 000000014003738C: mov     rax, cs:off_1400BC090
 * 0000000140037393: lea     r8, [rbp+2480h+var_E80]
 * 000000014003739A: mov     r9d, 10h
 * 00000001400373A0: lea     rcx, [rbp+2480h+var_5B0]
 * 00000001400373A7: lea     edx, [r9+48h]
 * 00000001400373AB: call    cs:__guard_dispatch_icall_fptr
 * 00000001400373B1: test    eax, eax
 * 00000001400373B3: jle     short loc_1400373C4
 * 00000001400373B5: mov     eax, [rbp+2480h+var_E74]
 * 00000001400373BB: shr     eax, 1Bh
 * 00000001400373BE: and     eax, r13d
 * 00000001400373C1: mov     [rbp+2480h+var_24D8], eax
 * 00000001400373C4: lea     rax, ?wszFontArray@?1??GetFontsForLCIDIndex@?$CUxDisplayStringsT@VCEmptyType@@@@CAJIPEAU_LANG_FONT_NAMES@@@Z@4QBGB; "Segoe UI Light"
 * 00000001400373CB: mov     ecx, 13h
 * 00000001400373D0: lea     rdi, [rbp+2480h+var_700]
 * 00000001400373D7: xor     r8d, r8d
 * 00000001400373DA: mov     [rdi], rax
 * 00000001400373DD: or      rdx, 0FFFFFFFFFFFFFFFFh
 * 00000001400373E1: inc     rdx
 * 00000001400373E4: cmp     [rax+rdx*2], r8w
 * 00000001400373E9: jnz     short loc_1400373E1
 * 00000001400373EB: lea     rax, [rax+rdx*2]
 * 00000001400373EF: add     rdi, 8
 * 00000001400373F3: add     rax, 2
 * 00000001400373F7: sub     rcx, r13
 * 00000001400373FA: jnz     short loc_1400373DA
 * 00000001400373FC: lea     rcx, [rsi+rsi*2]
 * 0000000140037400: lea     rdx, __ImageBase
 * 0000000140037407: movzx   eax, byte ptr [rcx+rdx+0A2680h]
 * 000000014003740F: mov     rax, [rbp+rax*8+2480h+var_700]
 * 0000000140037417: mov     [rbp+2480h+var_24F0], rax
 * 000000014003741B: mov     [rbp+2480h+var_18F8], rax
 * 0000000140037422: movzx   eax, byte ptr [rcx+rdx+0A2681h]
 * 000000014003742A: mov     rax, [rbp+rax*8+2480h+var_700]
 * 0000000140037432: mov     [rbp+2480h+var_24A0], rax
 * 0000000140037436: mov     [rbp+2480h+var_18F0], rax
 * 000000014003743D: movzx   eax, byte ptr [rcx+rdx+0A2682h]
 * 0000000140037445: mov     rdi, [rbp+rax*8+2480h+var_700]
 * 000000014003744D: mov     [rsp+2580h+var_2518], rdi
 * 0000000140037452: mov     [rbp+2480h+var_18E8], rdi
 * 0000000140037459: xor     eax, eax
 * 000000014003745B: mov     ecx, 1C90h
 * 0000000140037460: mov     dword ptr [rbp+2480h+var_24E8], eax
 * 0000000140037463: call    WlSecureDesktop_midl_user_allocate
 * 0000000140037468: mov     r11, rax
 * 000000014003746B: xor     eax, eax
 * 000000014003746D: test    r11, r11
 * 0000000140037470: jz      loc_140037A48
 * 0000000140037476: mov     r15d, eax
 * 0000000140037479: mov     [rbp+2480h+var_235C], eax
 * 000000014003747F: or      ebx, 0FFFFFFFFh
 * 0000000140037482: mov     [rbp+2480h+var_2454], eax
 * 0000000140037485: mov     ecx, eax
 * 0000000140037487: lea     r14, [r11+7]
 * 000000014003748B: mov     r10d, eax
 * 000000014003748E: lea     r12, unk_1400A8752
 * 0000000140037495: mov     esi, 392h
 * 000000014003749A: movzx   eax, byte ptr [r12-1]
 * 00000001400374A0: movzx   r9d, byte ptr [r12-2]
 * 00000001400374A6: movzx   r8d, byte ptr [r12+2]
 * 00000001400374AC: shl     r9d, 8
 * 00000001400374B0: or      r9d, eax
 * 00000001400374B3: shl     r8d, 8
 * 00000001400374B7: movzx   eax, byte ptr [r12]
 * 00000001400374BC: lea     r12, [r12+8]
 * 00000001400374C1: shl     r9d, 8
 * 00000001400374C5: or      r9d, eax
 * 00000001400374C8: movzx   eax, byte ptr [r12-7]
 * 00000001400374CE: shl     r9d, 8
 * 00000001400374D2: or      r9d, eax
 * 00000001400374D5: movzx   eax, byte ptr [r12-5]
 * 00000001400374DB: or      r8d, eax
 * 00000001400374DE: xor     r10d, r9d
 * 00000001400374E1: movzx   eax, byte ptr [r12-4]
 * 00000001400374E7: shl     r8d, 8
 * 00000001400374EB: or      r8d, eax
 * 00000001400374EE: movzx   eax, byte ptr [r12-3]
 * 00000001400374F4: shl     r8d, 8
 * 00000001400374F8: or      r8d, eax
 * 00000001400374FB: mov     edi, r8d
 * 00000001400374FE: xor     edi, ecx
 * 0000000140037500: xor     edi, r10d
 * 0000000140037503: xor     edi, 0AC987321h
 * 0000000140037509: lea     eax, [rdi+54969FA2h]
 * 000000014003750F: rol     eax, 5
 * 0000000140037512: imul    ecx, eax, 137Fh
 * 0000000140037518: mov     eax, edi
 * 000000014003751A: rol     eax, 0Ah
 * 000000014003751D: add     ecx, eax
 * 000000014003751F: xor     r10d, ecx
 * 0000000140037522: lea     eax, [r10+7F1137Fh]
 * 0000000140037529: ror     eax, 9
 * 000000014003752C: imul    ecx, eax, 0AB69h
 * 0000000140037532: mov     eax, r10d
 * 0000000140037535: rol     eax, 2
 * 0000000140037538: sub     ecx, eax
 * 000000014003753A: xor     edi, ecx
 * 000000014003753C: imul    ecx, edi, 605Eh
 * 0000000140037542: mov     eax, edi
 * 0000000140037544: shr     eax, 0Dh
 * 0000000140037547: sub     ecx, eax
 * 0000000140037549: sub     ecx, 756C8A2h
 * 000000014003754F: xor     r10d, ecx
 * 0000000140037552: mov     eax, r10d
 * 0000000140037555: xor     eax, 0AB69h
 * 000000014003755A: rol     eax, 6
 * 000000014003755D: imul    ecx, eax, 7F1h
 * 0000000140037563: mov     eax, r10d
 * 0000000140037566: rol     eax, 2
 * 0000000140037569: sub     ecx, eax
 * 000000014003756B: mov     eax, 7F1137Fh
 * 0000000140037570: xor     edi, ecx
 * 0000000140037572: mov     ecx, edi
 * 0000000140037574: xor     ecx, 0AB69605Eh
 * 000000014003757A: sub     eax, ecx
 * 000000014003757C: xor     r10d, eax
 * 000000014003757F: mov     eax, r10d
 * 0000000140037582: mov     edx, r10d
 * 0000000140037585: xor     eax, 137Fh
 * 000000014003758A: ror     edx, 6
 * 000000014003758D: imul    ecx, eax, 0AB69h
 * 0000000140037593: xor     edx, ecx
 * 0000000140037595: xor     edi, edx
 * 0000000140037597: lea     eax, [rdi+7F1137Fh]
 * 000000014003759D: ror     eax, 0Fh
 * 00000001400375A0: imul    ecx, eax, 605Eh
 * 00000001400375A6: mov     eax, edi
 * 00000001400375A8: rol     eax, 2
 * 00000001400375AB: add     ecx, eax
 * 00000001400375AD: xor     r10d, ecx
 * 00000001400375B0: lea     eax, [r10+54969FA2h]
 * 00000001400375B7: ror     eax, 0Eh
 * 00000001400375BA: imul    ecx, eax, 7F1h
 * 00000001400375C0: mov     eax, r10d
 * 00000001400375C3: rol     eax, 8
 * 00000001400375C6: sub     ecx, eax
 * 00000001400375C8: xor     edi, ecx
 * 00000001400375CA: mov     eax, edi
 * 00000001400375CC: mov     edx, 0AB69605Eh
 * 00000001400375D1: xor     eax, edx
 * 00000001400375D3: ror     eax, 0Ch
 * 00000001400375D6: imul    ecx, eax, 137Fh
 * 00000001400375DC: mov     eax, edi
 * 00000001400375DE: ror     eax, 0Ah
 * 00000001400375E1: xor     ecx, eax
 * 00000001400375E3: xor     r10d, ecx
 * 00000001400375E6: mov     eax, r10d
 * 00000001400375E9: xor     eax, 7F1h
 * 00000001400375EE: imul    ecx, eax, 0AB69h
 * 00000001400375F4: mov     eax, r10d
 * 00000001400375F7: shr     eax, 0Ah
 * 00000001400375FA: xor     ecx, eax
 * 00000001400375FC: xor     ecx, edi
 * 00000001400375FE: mov     eax, ecx
 * 0000000140037600: not     eax
 * 0000000140037602: ror     eax, 5
 * 0000000140037605: add     eax, 605Eh
 * 000000014003760A: imul    eax, 7F1h
 * 0000000140037610: xor     r10d, eax
 * 0000000140037613: lea     edi, [r10-7F1h]
 * 000000014003761A: xor     edi, ecx
 * 000000014003761C: xor     edi, edx
 * 000000014003761E: mov     eax, edi
 * 0000000140037620: xor     eax, 7F1h
 * 0000000140037625: rol     eax, 2
 * 0000000140037628: imul    ecx, eax, 137Fh
 * 000000014003762E: mov     eax, edi
 * 0000000140037630: shr     eax, 2
 * 0000000140037633: add     ecx, eax
 * 0000000140037635: xor     r10d, ecx
 * 0000000140037638: lea     eax, [r10-7F1137Fh]
 * 000000014003763F: ror     eax, 6
 * 0000000140037642: imul    ecx, eax, 0AB69h
 * 0000000140037648: mov     eax, r10d
 * 000000014003764B: rol     eax, 7
 * 000000014003764E: add     ecx, eax
 * 0000000140037650: xor     edi, ecx
 * 0000000140037652: mov     eax, edi
 * 0000000140037654: mov     edx, edi
 * 0000000140037656: xor     eax, 137Fh
 * 000000014003765B: ror     edx, 9
 * 000000014003765E: imul    ecx, eax, 605Eh
 * 0000000140037664: add     edx, ecx
 * 0000000140037666: xor     r10d, edx
 * 0000000140037669: mov     eax, r10d
 * 000000014003766C: xor     eax, 0AB69h
 * 0000000140037671: rol     eax, 5
 * 0000000140037674: imul    ecx, eax, 7F1h
 * 000000014003767A: mov     eax, r10d
 * 000000014003767D: rol     eax, 7
 * 0000000140037680: add     ecx, eax
 * 0000000140037682: xor     edi, ecx
 * 0000000140037684: xor     r10d, edi
 * 0000000140037687: xor     r10d, 0AC987321h
 * 000000014003768E: mov     eax, r10d
 * 0000000140037691: ror     eax, 3
 * 0000000140037694: imul    ecx, eax, 137Fh
 * 000000014003769A: sub     ecx, 0D0DD417h
 * 00000001400376A0: xor     edi, ecx
 * 00000001400376A2: lea     eax, [rdi-7F1137Fh]
 * 00000001400376A8: ror     eax, 1
 * 00000001400376AA: imul    ecx, eax, 605Eh
 * 00000001400376B0: mov     eax, edi
 * 00000001400376B2: ror     eax, 6
 * 00000001400376B5: sub     ecx, eax
 * 00000001400376B7: xor     r10d, ecx
 * 00000001400376BA: lea     eax, [r10-54969FA2h]
 * 00000001400376C1: rol     eax, 3
 * 00000001400376C4: imul    ecx, eax, 7F1h
 * 00000001400376CA: mov     eax, r10d
 * 00000001400376CD: rol     eax, 0Eh
 * 00000001400376D0: add     ecx, eax
 * 00000001400376D2: xor     edi, ecx
 * 00000001400376D4: lea     eax, [rdi-54969FA2h]
 * 00000001400376DA: rol     eax, 0Fh
 * 00000001400376DD: imul    ecx, eax, 137Fh
 * 00000001400376E3: mov     eax, edi
 * 00000001400376E5: ror     eax, 0Eh
 * 00000001400376E8: sub     ecx, eax
 * 00000001400376EA: xor     r10d, ecx
 * 00000001400376ED: mov     eax, r10d
 * 00000001400376F0: xor     eax, 605Eh
 * 00000001400376F5: imul    ecx, eax, 0AB69h
 * 00000001400376FB: mov     eax, r10d
 * 00000001400376FE: shr     eax, 3
 * 0000000140037701: xor     ecx, eax
 * 0000000140037703: xor     edi, ecx
 * 0000000140037705: mov     eax, edi
 * 0000000140037707: xor     eax, 7F1137Fh
 * 000000014003770C: rol     eax, 4
 * 000000014003770F: imul    ecx, eax, 605Eh
 * 0000000140037715: mov     eax, edi
 * 0000000140037717: rol     eax, 2
 * 000000014003771A: xor     edi, ebx
 * 000000014003771C: mov     [rbp+2480h+var_235C], edi
 * 0000000140037722: mov     ebx, r8d
 * 0000000140037725: xor     ecx, eax
 * 0000000140037727: xor     ecx, r15d
 * 000000014003772A: mov     r15d, r9d
 * 000000014003772D: xor     r10d, ecx
 * 0000000140037730: mov     [rbp+2480h+var_2454], r10d
 * 0000000140037734: mov     [r14-4], r10b
 * 0000000140037738: mov     al, byte ptr [rbp+2480h+var_235C]
 * 000000014003773E: ror     [rbp+2480h+var_2454], 8
 * 0000000140037742: mov     [r14], al
 * 0000000140037745: lea     r14, [r14+8]
 * 0000000140037749: ror     [rbp+2480h+var_235C], 8
 * 0000000140037750: mov     al, byte ptr [rbp+2480h+var_2454]
 * 0000000140037753: mov     [r14-0Dh], al
 * 0000000140037757: mov     al, byte ptr [rbp+2480h+var_235C]
 * 000000014003775D: ror     [rbp+2480h+var_2454], 8
 * 0000000140037761: mov     [r14-9], al
 * 0000000140037765: ror     [rbp+2480h+var_235C], 8
 * 000000014003776C: mov     al, byte ptr [rbp+2480h+var_2454]
 * 000000014003776F: mov     [r14-0Eh], al
 * 0000000140037773: ror     [rbp+2480h+var_2454], 8
 * 0000000140037777: mov     al, byte ptr [rbp+2480h+var_235C]
 * 000000014003777D: mov     [r14-0Ah], al
 * 0000000140037781: ror     [rbp+2480h+var_235C], 8
 * 0000000140037788: mov     al, byte ptr [rbp+2480h+var_2454]
 * 000000014003778B: mov     [r14-0Fh], al
 * 000000014003778F: mov     al, byte ptr [rbp+2480h+var_235C]
 * 0000000140037795: mov     [r14-0Bh], al
 * 0000000140037799: mov     r10d, [rbp+2480h+var_2454]
 * 000000014003779D: mov     ecx, [rbp+2480h+var_235C]
 * 00000001400377A3: ror     r10d, 8
 * 00000001400377A7: ror     ecx, 8
 * 00000001400377AA: mov     [rbp+2480h+var_2454], r10d
 * 00000001400377AE: mov     [rbp+2480h+var_235C], ecx
 * 00000001400377B4: sub     rsi, r13
 * 00000001400377B7: jnz     loc_14003749A
 * 00000001400377BD: mov     rbx, [rbp+2480h+var_1F10]
 * 00000001400377C4: xor     eax, eax
 * 00000001400377C6: mov     r12d, [rbp+2480h+var_2468]
 * 00000001400377CA: xorps   xmm1, xmm1
 * 00000001400377CD: mov     esi, dword ptr [rbp+2480h+var_24E8]
 * 00000001400377D0: mov     r14, 0C81ECB17B1B54A58h
 * 00000001400377DA: mov     r15, 7F1137FAB69605Eh
 * 00000001400377E4: mov     ecx, 1C90h
 * 00000001400377E9: movdqu  xmm0, xmmword ptr [rax+r11]
 * 00000001400377EF: add     rax, 10h
 * 00000001400377F3: pxor    xmm0, xmm1
 * 00000001400377F7: movdqa  xmm1, xmm0
 * 00000001400377FB: cmp     rax, rcx
 * 00000001400377FE: jb      short loc_1400377E9
 * 0000000140037800: psrldq  xmm0, 8
 * 0000000140037805: pxor    xmm1, xmm0
 * 0000000140037809: movdqa  xmm0, xmm1
 * 000000014003780D: psrldq  xmm0, 4
 * 0000000140037812: pxor    xmm1, xmm0
 * 0000000140037816: movdqa  xmm0, xmm1
 * 000000014003781A: psrldq  xmm0, 2
 * 000000014003781F: pxor    xmm1, xmm0
 * 0000000140037823: movdqa  xmm0, xmm1
 * 0000000140037827: psrldq  xmm0, 1
 * 000000014003782C: pxor    xmm1, xmm0
 * 0000000140037830: movd    eax, xmm1
 * 0000000140037834: movzx   eax, al
 * 0000000140037837: cmp     rax, cs:qword_1400AA3E0
 * 000000014003783E: jz      short loc_140037854
 * 0000000140037840: mov     esi, 0C004D501h
 * 0000000140037845: mov     dword ptr [rbp+2480h+var_24E8], esi
 * 0000000140037848: jmp     short loc_140037867
 * 000000014003784A: mov     eax, edx
 * 000000014003784C: mov     [rbp+2480h+var_24C8], edx
 * 000000014003784F: jmp     loc_140037363
 * 0000000140037854: xor     eax, eax
 * 0000000140037856: mov     [rbp+2480h+var_1F20], r11
 * 000000014003785D: mov     r11d, eax
 * 0000000140037860: mov     [rbp+2480h+var_1F18], rcx
 * 0000000140037867: test    r11, r11
 * 000000014003786A: jz      short loc_140037874
 * 000000014003786C: mov     rcx, r11; void *
 * 000000014003786F: call    ?MemoryFree@@YAXPEAX@Z; MemoryFree(void *)
 * 0000000140037874: test    esi, esi
 * 0000000140037876: js      loc_140037A9D
 * 000000014003787C: mov     rcx, [rbp+2480h+var_1F20]
 * 0000000140037883: call    ?IsNull@?$SP@EV?$SP_HLOCAL@E@@@@SA_NPEAE@Z; SP<uchar,SP_HLOCAL<uchar>>::IsNull(uchar *)
 * 0000000140037888: mov     r9d, [rbp+2480h+var_24C8]
 * 000000014003788C: lea     rdi, [rbp+2480h+var_7B0]
 * 0000000140037893: xor     r12d, r12d
 * 0000000140037896: test    al, al
 * 0000000140037898: cmovnz  rcx, r12
 * 000000014003789C: lea     r8d, [r12+6]
 * 00000001400378A1: mov     edx, r12d
 * 00000001400378A4: cmp     r9d, edx
 * 00000001400378A7: jnz     short loc_1400378AC
 * 00000001400378A9: mov     [rdi], rcx
 * 00000001400378AC: or      rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400378B0: inc     rax
 * 00000001400378B3: cmp     [rcx+rax], r12b
 * 00000001400378B7: jnz     short loc_1400378B0
 * 00000001400378B9: inc     rcx
 * 00000001400378BC: add     edx, r13d
 * 00000001400378BF: add     rcx, rax
 * 00000001400378C2: cmp     edx, 26h ; '&'
 * 00000001400378C5: jb      short loc_1400378A4
 * 00000001400378C7: add     rdi, 8
 * 00000001400378CB: sub     r8, r13
 * 00000001400378CE: jnz     short loc_1400378A1
 * 00000001400378D0: lea     ecx, [r8+18h]
 * 00000001400378D4: call    WlSecureDesktop_midl_user_allocate
 * 00000001400378D9: mov     rdx, rax
 * 00000001400378DC: lea     rcx, [rbp+2480h+var_1F10]
 * 00000001400378E3: call    ?Attach@?$SP@GV?$SP_MEM@G@@@@QEAAXPEAG@Z; SP<ushort,SP_MEM<ushort>>::Attach(ushort *)
 * 00000001400378E8: mov     rbx, [rbp+2480h+var_1F10]
 * 00000001400378EF: mov     rcx, rbx
 * 00000001400378F2: call    ?IsNull@?$SP@EV?$SP_HLOCAL@E@@@@SA_NPEAE@Z; SP<uchar,SP_HLOCAL<uchar>>::IsNull(uchar *)
 * 00000001400378F7: mov     r12d, [rbp+2480h+var_2468]
 * 00000001400378FB: test    al, al
 * 00000001400378FD: jnz     loc_140037A48
 * 0000000140037903: xor     eax, eax
 * 0000000140037905: test    rbx, rbx
 * 0000000140037908: jz      loc_140037A48
 * 000000014003790E: mov     [rbx], rax
 * 0000000140037911: lea     rcx, [rbp+2480h+var_5C0]
 * 0000000140037918: mov     [rbx+8], rax
 * 000000014003791C: mov     edi, eax
 * 000000014003791E: mov     [rbx+10h], rax
 * 0000000140037922: mov     edx, eax
 * 0000000140037924: mov     [rbp+2480h+var_24F8], rcx
 * 0000000140037928: mov     [rbp+2480h+var_24C8], eax
 * 000000014003792B: mov     [rsp+2580h+var_2510], rax
 * 0000000140037930: jmp     short loc_140037934
 * 0000000140037932: xor     eax, eax
 * 0000000140037934: movzx   r8d, word ptr [rcx]
 * 0000000140037938: lea     rcx, ?wStringIds@?1??GetAllPreferredStrings@?$CUxDisplayStringsT@VCEmptyType@@@@SAJPEAGIPEAPEAPEAGPEAHPEAU_LANG_FONT_NAMES@@@Z@4QBGB; ushort const near * const `CUxDisplayStringsT<CEmptyType>::GetAllPreferredStrings(ushort *,uint,ushort * * *,int *,_LANG_FONT_NAMES *)'::`2'::wStringIds
 * 000000014003793F: cmp     r8w, [rcx]
 * 0000000140037943: jz      short loc_140037959
 * 0000000140037945: add     eax, r13d
 * 0000000140037948: add     rcx, 2
 * 000000014003794C: cmp     eax, 6
 * 000000014003794F: jb      short loc_14003793F
 * 0000000140037951: xor     r8d, r8d
 * 0000000140037954: jmp     loc_140037A05
 * 0000000140037959: mov     eax, eax
 * 000000014003795B: mov     rdi, [rbp+rax*8+2480h+var_7B0]
 * 0000000140037963: or      rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140037967: xor     ecx, ecx
 * 0000000140037969: inc     rax
 * 000000014003796C: cmp     [rdi+rax], cl
 * 000000014003796F: jnz     short loc_140037969
 * 0000000140037971: mov     [rsp+2580h+var_2558], ecx
 * 0000000140037975: lea     r9d, [rax+r13]
 * 0000000140037979: mov     rax, cs:off_1400BC0C0
 * 0000000140037980: mov     r8, rdi
 * 0000000140037983: mov     [rsp+2580h+var_2560], rcx
 * 0000000140037988: xor     edx, edx
 * 000000014003798A: mov     ecx, 0FDE9h
 * 000000014003798F: call    cs:__guard_dispatch_icall_fptr
 * 0000000140037995: mov     [rbp+2480h+var_2498], eax
 * 0000000140037998: test    eax, eax
 * 000000014003799A: jz      loc_140037A4F
 * 00000001400379A0: movsxd  rcx, eax
 * 00000001400379A3: add     rcx, rcx
 * 00000001400379A6: call    WlSecureDesktop_midl_user_allocate
 * 00000001400379AB: mov     rcx, [rsp+2580h+var_2510]
 * 00000001400379B0: xor     edx, edx
 * 00000001400379B2: mov     [rbx+rcx], rax
 * 00000001400379B6: test    rax, rax
 * 00000001400379B9: jz      loc_140037A48
 * 00000001400379BF: or      rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400379C3: inc     rax
 * 00000001400379C6: cmp     [rdi+rax], dl
 * 00000001400379C9: jnz     short loc_1400379C3
 * 00000001400379CB: mov     edx, [rbp+2480h+var_2498]
 * 00000001400379CE: lea     r9d, [rax+r13]
 * 00000001400379D2: mov     rcx, [rbx+rcx]
 * 00000001400379D6: mov     r8, rdi
 * 00000001400379D9: mov     rax, cs:off_1400BC0C0
 * 00000001400379E0: mov     [rsp+2580h+var_2558], edx
 * 00000001400379E4: xor     edx, edx
 * 00000001400379E6: mov     [rsp+2580h+var_2560], rcx
 * 00000001400379EB: mov     ecx, 0FDE9h
 * 00000001400379F0: call    cs:__guard_dispatch_icall_fptr
 * 00000001400379F6: xor     r8d, r8d
 * 00000001400379F9: test    eax, eax
 * 00000001400379FB: jz      short loc_140037A4F
 * 00000001400379FD: mov     rdx, [rsp+2580h+var_2510]
 * 0000000140037A02: mov     edi, [rbp+2480h+var_24C8]
 * 0000000140037A05: mov     rcx, [rbp+2480h+var_24F8]
 * 0000000140037A09: add     edi, r13d
 * 0000000140037A0C: add     rcx, 2
 * 0000000140037A10: mov     [rbp+2480h+var_24C8], edi
 * 0000000140037A13: add     rdx, 8
 * 0000000140037A17: mov     [rbp+2480h+var_24F8], rcx
 * 0000000140037A1B: mov     [rsp+2580h+var_2510], rdx
 * 0000000140037A20: cmp     edi, 3
 * 0000000140037A23: jb      loc_140037932
 * 0000000140037A29: mov     rax, rbx
 * 0000000140037A2C: mov     rbx, r8
 * 0000000140037A2F: mov     [rbp+2480h+var_1F40], rax
 * 0000000140037A36: mov     eax, [rbp+2480h+var_24D8]
 * 0000000140037A39: mov     [rbp+2480h+var_FF0], eax
 * 0000000140037A3F: mov     [rbp+2480h+var_1F10], rbx
 * 0000000140037A46: jmp     short loc_140037A9D
 * 0000000140037A48: mov     esi, 8007000Eh
 * 0000000140037A4D: jmp     short loc_140037A73
 * 0000000140037A4F: call    cs:__imp_GetLastError
 * 0000000140037A55: mov     dword ptr [rbp+2480h+var_24E8], eax
 * 0000000140037A58: mov     esi, eax
 * 0000000140037A5A: test    eax, eax
 * 0000000140037A5C: jle     short loc_140037A6C
 * 0000000140037A5E: movzx   esi, si
 * 0000000140037A61: or      esi, 80070000h
 * 0000000140037A67: mov     dword ptr [rbp+2480h+var_24E8], esi
 * 0000000140037A6A: test    esi, esi
 * 0000000140037A6C: js      short loc_140037A9D
 * 0000000140037A6E: mov     esi, 80004005h
 * 0000000140037A73: mov     dword ptr [rbp+2480h+var_24E8], esi
 * 0000000140037A76: jmp     short loc_140037A9D
 * 0000000140037A78: mov     rax, [rbp+2480h+var_18E8]
 * 0000000140037A7F: mov     esi, dword ptr [rbp+2480h+var_24E8]
 * 0000000140037A82: mov     [rsp+2580h+var_2518], rax
 * 0000000140037A87: mov     rax, [rbp+2480h+var_18F0]
 * 0000000140037A8E: mov     [rbp+2480h+var_24A0], rax
 * 0000000140037A92: mov     rax, [rbp+2480h+var_18F8]
 * 0000000140037A99: mov     [rbp+2480h+var_24F0], rax
 * 0000000140037A9D: mov     rcx, rbx
 * 0000000140037AA0: call    ?IsNull@?$SP@EV?$SP_HLOCAL@E@@@@SA_NPEAE@Z; SP<uchar,SP_HLOCAL<uchar>>::IsNull(uchar *)
 * 0000000140037AA5: xor     ecx, ecx
 * 0000000140037AA7: test    al, al
 * 0000000140037AA9: jnz     short loc_140037B01
 * 0000000140037AAB: xor     eax, eax
 * 0000000140037AAD: test    rbx, rbx
 * 0000000140037AB0: jz      short loc_140037B01
 * 0000000140037AB2: mov     r12d, eax
 * 0000000140037AB5: lea     eax, [rcx+3]
 * 0000000140037AB8: mov     [rsp+2580h+var_2510], rax
 * 0000000140037ABD: mov     rdi, [rbx+r12]
 * 0000000140037AC1: test    rdi, rdi
 * 0000000140037AC4: jz      short loc_140037AEF
 * 0000000140037AC6: or      rcx, 0FFFFFFFFFFFFFFFFh
 * 0000000140037ACA: xor     eax, eax
 * 0000000140037ACC: inc     rcx
 * 0000000140037ACF: cmp     [rdi+rcx*2], ax
 * 0000000140037AD3: jnz     short loc_140037ACC
 * 0000000140037AD5: lea     rcx, ds:2[rcx*2]
 * 0000000140037ADD: rep stosb
 * 0000000140037ADF: mov     rcx, [rbx+r12]; void *
 * 0000000140037AE3: call    ?MemoryFree@@YAXPEAX@Z; MemoryFree(void *)
 * 0000000140037AE8: mov     rax, [rsp+2580h+var_2510]
 * 0000000140037AED: xor     ecx, ecx
 * 0000000140037AEF: add     r12, 8
 * 0000000140037AF3: sub     rax, r13
 * 0000000140037AF6: mov     [rsp+2580h+var_2510], rax
 * 0000000140037AFB: jnz     short loc_140037ABD
 * 0000000140037AFD: mov     r12d, [rbp+2480h+var_2468]
 * 0000000140037B01: mov     rcx, [rbp+2480h+var_1F20]
 * 0000000140037B08: call    ?IsNull@?$SP@EV?$SP_HLOCAL@E@@@@SA_NPEAE@Z; SP<uchar,SP_HLOCAL<uchar>>::IsNull(uchar *)
 * 0000000140037B0D: test    al, al
 * 0000000140037B0F: jnz     short loc_140037B24
 * 0000000140037B11: xor     eax, eax
 * 0000000140037B13: test    rcx, rcx
 * 0000000140037B16: jz      short loc_140037B24
 * 0000000140037B18: mov     rdi, rcx
 * 0000000140037B1B: mov     rcx, [rbp+2480h+var_1F18]
 * 0000000140037B22: rep stosb
 * 0000000140037B24: lea     rcx, [rbp+2480h+var_1F10]
 * 0000000140037B2B: call    ?Reset@?$SP@PEAGV?$SP_MEM@PEAG@@@@QEAAXXZ; SP<ushort *,SP_MEM<ushort *>>::Reset(void)
 * 0000000140037B30: lea     rcx, [rbp+2480h+var_1F20]
 * 0000000140037B37: call    ?Reset@?$SP@PEAGV?$SP_MEM@PEAG@@@@QEAAXXZ; SP<ushort *,SP_MEM<ushort *>>::Reset(void)
 * 0000000140037B3C: lea     rcx, [rbp+2480h+var_1F28]
 * 0000000140037B43: call    ?Reset@?$SP@PEAGV?$SP_MEM@PEAG@@@@QEAAXXZ; SP<ushort *,SP_MEM<ushort *>>::Reset(void)
 * 0000000140037B48: test    esi, esi
 * 0000000140037B4A: js      loc_1400385DE
 * 0000000140037B50: mov     rcx, [rbp+2480h+var_1F40]
 * 0000000140037B57: call    ?IsNull@?$SP@EV?$SP_HLOCAL@E@@@@SA_NPEAE@Z; SP<uchar,SP_HLOCAL<uchar>>::IsNull(uchar *)
 * 0000000140037B5C: xor     edi, edi
 * 0000000140037B5E: lea     r8, [rbp+2480h+var_19B8]
 * 0000000140037B65: test    al, al
 * 0000000140037B67: mov     rdx, rcx
 * 0000000140037B6A: mov     eax, edi
 * 0000000140037B6C: cmovnz  rdx, rdi
 * 0000000140037B70: mov     rdx, [rdx]
 * 0000000140037B73: mov     [rbp+2480h+var_FE8], rdx
 * 0000000140037B7A: mov     rdx, rcx
 * 0000000140037B7D: cmovnz  rcx, rax
 * 0000000140037B81: cmovnz  rdx, rdi
 * 0000000140037B85: xor     r9d, r9d
 * 0000000140037B88: mov     rdx, [rdx+8]
 * 0000000140037B8C: mov     [rbp+2480h+var_FE0], rdx
 * 0000000140037B93: xor     edx, edx
 * 0000000140037B95: mov     rax, [rcx+10h]
 * 0000000140037B99: lea     ecx, [rdi+42h]
 * 0000000140037B9C: mov     [rbp+2480h+var_FD8], rax
 * 0000000140037BA3: xor     eax, eax
 * 0000000140037BA5: mov     [rbp+2480h+var_19B8], rax
 * 0000000140037BAC: mov     esi, eax
 * 0000000140037BAE: mov     [rbp+2480h+var_19B0], rax
 * 0000000140037BB5: mov     dword ptr [rbp+2480h+var_24E8], eax
 * 0000000140037BB8: mov     rax, cs:off_1400BC168
 * 0000000140037BBF: mov     dword ptr [rbp+2480h+var_19B8], 10h
 * 0000000140037BC9: call    cs:__guard_dispatch_icall_fptr
 * 0000000140037BCF: test    eax, eax
 * 0000000140037BD1: jnz     short loc_140037BFC
 * 0000000140037BD3: call    cs:__imp_GetLastError
 * 0000000140037BD9: mov     dword ptr [rbp+2480h+var_24E8], eax
 * 0000000140037BDC: mov     esi, eax
 * 0000000140037BDE: test    eax, eax
 * 0000000140037BE0: jle     short loc_140037BF0
 * 0000000140037BE2: movzx   esi, si
 * 0000000140037BE5: or      esi, 80070000h
 * 0000000140037BEB: mov     dword ptr [rbp+2480h+var_24E8], esi
 * 0000000140037BEE: test    esi, esi
 * 0000000140037BF0: js      short loc_140037C05
 * 0000000140037BF2: mov     esi, 80004005h
 * 0000000140037BF7: mov     dword ptr [rbp+2480h+var_24E8], esi
 * 0000000140037BFA: jmp     short loc_140037C05
 * 0000000140037BFC: mov     edi, dword ptr [rbp+2480h+var_19B8+4]
 * 0000000140037C02: and     edi, r13d
 * 0000000140037C05: mov     [rbp+2480h+var_FEC], edi
 * 0000000140037C0B: test    esi, esi
 * 0000000140037C0D: js      loc_1400385DE
 * 0000000140037C13: mov     ecx, dword ptr [rbp+2480h+var_2480]
 * 0000000140037C16: mov     eax, 2Ah ; '*'
 * 0000000140037C1B: mov     [rbp+2480h+var_24D8], eax
 * 0000000140037C1E: sub     ecx, r13d
 * 0000000140037C21: jz      short loc_140037C43
 * 0000000140037C23: sub     ecx, r13d
 * 0000000140037C26: jz      short loc_140037C3A
 * 0000000140037C28: cmp     ecx, r13d
 * 0000000140037C2B: jnz     short loc_140037C4D
 * 0000000140037C2D: mov     ebx, 0E1h
 * 0000000140037C32: mov     dword ptr [rbp+2480h+var_2478], ebx
 * 0000000140037C35: mov     dword ptr [rbp+2480h+var_2438], ebx
 * 0000000140037C38: jmp     short loc_140037C4D
 * 0000000140037C3A: mov     dword ptr [rbp+2480h+var_2478], 0Fh
 * 0000000140037C41: jmp     short loc_140037C46
 * 0000000140037C43: mov     dword ptr [rbp+2480h+var_2478], eax
 * 0000000140037C46: mov     dword ptr [rbp+2480h+var_2438], 0Bh
 * 0000000140037C4D: mov     ebx, 60h ; '`'
 * 0000000140037C52: lea     rcx, [rbp+2480h+var_9A0]; void *
 * 0000000140037C59: xor     edx, edx; Val
 * 0000000140037C5B: mov     [rbp+2480h+var_24C8], ebx
 * 0000000140037C5E: mov     edi, ebx
 * 0000000140037C60: lea     esi, [rbx+7Ch]
 * 0000000140037C63: mov     r8d, esi; Size
 * 0000000140037C66: call    memset_0
 * 0000000140037C6B: mov     rax, cs:off_1400BC0E0
 * 0000000140037C72: lea     r8, [rbp+2480h+var_9A0]
 * 0000000140037C79: or      edx, 0FFFFFFFFh
 * 0000000140037C7C: mov     [rbp+2480h+var_95C], si
 * 0000000140037C83: xor     ecx, ecx
 * 0000000140037C85: call    cs:__guard_dispatch_icall_fptr
 * 0000000140037C8B: test    eax, eax
 * 0000000140037C8D: jz      short loc_140037CC4
 * 0000000140037C8F: movzx   edi, [rbp+2480h+var_8FA]
 * 0000000140037C96: xor     eax, eax
 * 0000000140037C98: mov     dword ptr [rbp+2480h+var_1A98+4], eax
 * 0000000140037C9E: cmp     edi, ebx
 * 0000000140037CA0: mov     dword ptr [rbp+2480h+var_1A98], eax
 * 0000000140037CA6: mov     eax, [rbp+2480h+var_8F4]
 * 0000000140037CAC: cmovb   edi, ebx
 * 0000000140037CAF: mov     dword ptr [rbp+2480h+var_1A90], eax
 * 0000000140037CB5: mov     eax, [rbp+2480h+var_8F0]
 * 0000000140037CBB: mov     [rbp+2480h+var_24C8], edi
 * 0000000140037CBE: mov     dword ptr [rbp+2480h+var_1A90+4], eax
 * 0000000140037CC4: cmp     dword ptr [rbp+2480h+var_2480], r13d
 * 0000000140037CC8: lea     rcx, [rbp+2480h+var_BE0]; void *
 * 0000000140037CCF: mov     rbx, [rsp+2580h+var_2518]
 * 0000000140037CD4: cmovz   rbx, [rbp+2480h+var_24F0]
 * 0000000140037CD9: xor     edx, edx; Val
 * 0000000140037CDB: lea     r8d, [rdx+5Ch]; Size
 * 0000000140037CDF: call    memset_0
 * 0000000140037CE4: xor     eax, eax
 * 0000000140037CE6: xor     edx, edx
 * 0000000140037CE8: mov     esi, eax
 * 0000000140037CEA: mov     dword ptr [rbp+2480h+var_24E8], eax
 * 0000000140037CED: mov     rax, cs:off_1400BC0F8
 * 0000000140037CF4: xor     ecx, ecx
 * 0000000140037CF6: mov     r8d, 403h
 * 0000000140037CFC: call    cs:__guard_dispatch_icall_fptr
 * 0000000140037D02: mov     [rsp+2580h+var_2510], rax
 * 0000000140037D07: test    rax, rax
 * 0000000140037D0A: jnz     short loc_140037D39
 * 0000000140037D0C: call    cs:__imp_GetLastError
 * 0000000140037D12: mov     dword ptr [rbp+2480h+var_24E8], eax
 * 0000000140037D15: mov     esi, eax
 * 0000000140037D17: test    eax, eax
 * 0000000140037D19: jle     short loc_140037D29
 * 0000000140037D1B: movzx   esi, si
 * 0000000140037D1E: or      esi, 80070000h
 * 0000000140037D24: mov     dword ptr [rbp+2480h+var_24E8], esi
 * 0000000140037D27: test    esi, esi
 * 0000000140037D29: js      loc_140037DDB
 * 0000000140037D2F: mov     edi, 80004005h
 * 0000000140037D34: jmp     loc_1400385E1
 * 0000000140037D39: mov     ecx, dword ptr [rbp+2480h+var_2478]
 * 0000000140037D3C: mov     r8d, 48h ; 'H'
 * 0000000140037D42: mov     rax, cs:off_1400BC0B8
 * 0000000140037D49: mov     edx, edi
 * 0000000140037D4B: call    cs:__guard_dispatch_icall_fptr
 * 0000000140037D51: mov     r8, rbx; unsigned __int16 *
 * 0000000140037D54: mov     [rbp+2480h+var_BD0], 190h
 * 0000000140037D5E: neg     eax
 * 0000000140037D60: mov     [rbp+2480h+var_BC6], 5
 * 0000000140037D67: mov     edx, 20h ; ' '; unsigned __int64
 * 0000000140037D6C: mov     [rbp+2480h+var_BE0], eax
 * 0000000140037D72: lea     rcx, [rbp+2480h+var_BC4]; unsigned __int16 *
 * 0000000140037D79: call    ?StringCchCopyW@@YAJPEAG_KPEBG@Z; StringCchCopyW(ushort *,unsigned __int64,ushort const *)
 * 0000000140037D7E: mov     rax, cs:off_1400BC020
 * 0000000140037D85: lea     rcx, [rbp+2480h+var_BE0]
 * 0000000140037D8C: call    cs:__guard_dispatch_icall_fptr
 * 0000000140037D92: test    rax, rax
 * 0000000140037D95: jnz     short loc_140037DC0
 * 0000000140037D97: call    cs:__imp_GetLastError
 * 0000000140037D9D: mov     dword ptr [rbp+2480h+var_24E8], eax
 * 0000000140037DA0: mov     esi, eax
 * 0000000140037DA2: test    eax, eax
 * 0000000140037DA4: jle     short loc_140037DB4
 * 0000000140037DA6: movzx   esi, si
 * 0000000140037DA9: or      esi, 80070000h
 * 0000000140037DAF: mov     dword ptr [rbp+2480h+var_24E8], esi
 * 0000000140037DB2: test    esi, esi
 * 0000000140037DB4: js      short loc_140037DC7
 * 0000000140037DB6: mov     esi, 80004005h
 * 0000000140037DBB: mov     dword ptr [rbp+2480h+var_24E8], esi
 * 0000000140037DBE: jmp     short loc_140037DC7
 * 0000000140037DC0: mov     [rbp+2480h+var_FD0], rax
 * 0000000140037DC7: mov     rdx, [rsp+2580h+var_2510]
 * 0000000140037DCC: xor     ecx, ecx
 * 0000000140037DCE: mov     rax, cs:off_1400BC160
 * 0000000140037DD5: call    cs:__guard_dispatch_icall_fptr
 * 0000000140037DDB: test    esi, esi
 * 0000000140037DDD: js      loc_1400385DE
 * 0000000140037DE3: mov     rax, [rsp+2580h+var_2518]
 * 0000000140037DE8: lea     rcx, [rbp+2480h+var_B80]; void *
 * 0000000140037DEF: cmp     dword ptr [rbp+2480h+var_2480], r13d
 * 0000000140037DF3: cmovz   rax, [rbp+2480h+var_24F0]
 * 0000000140037DF8: xor     edx, edx; Val
 * 0000000140037DFA: mov     [rsp+2580h+var_2518], rax
 * 0000000140037DFF: lea     r8d, [rdx+5Ch]; Size
 * 0000000140037E03: call    memset_0
 * 0000000140037E08: xor     eax, eax
 * 0000000140037E0A: xor     edx, edx
 * 0000000140037E0C: mov     esi, eax
 * 0000000140037E0E: mov     dword ptr [rbp+2480h+var_24E8], eax
 * 0000000140037E11: mov     rax, cs:off_1400BC0F8
 * 0000000140037E18: xor     ecx, ecx
 * 0000000140037E1A: mov     r8d, 403h
 * 0000000140037E20: call    cs:__guard_dispatch_icall_fptr
 * 0000000140037E26: mov     rbx, rax
 * 0000000140037E29: test    rax, rax
 * 0000000140037E2C: jnz     short loc_140037E58
 * 0000000140037E2E: call    cs:__imp_GetLastError
 * 0000000140037E34: mov     esi, eax
 * 0000000140037E36: mov     dword ptr [rbp+2480h+var_24E8], eax
 * 0000000140037E39: xor     eax, eax
 * 0000000140037E3B: test    esi, esi
 * 0000000140037E3D: jle     short loc_140037E4D
 * 0000000140037E3F: movzx   esi, si
 * 0000000140037E42: or      esi, 80070000h
 * 0000000140037E48: mov     dword ptr [rbp+2480h+var_24E8], esi
 * 0000000140037E4B: test    esi, esi
 * 0000000140037E4D: js      loc_140037EFC
 * 0000000140037E53: jmp     loc_140037D2F
 * 0000000140037E58: mov     ecx, dword ptr [rbp+2480h+var_2438]
 * 0000000140037E5B: mov     r8d, 48h ; 'H'
 * 0000000140037E61: mov     rax, cs:off_1400BC0B8
 * 0000000140037E68: mov     edx, edi
 * 0000000140037E6A: call    cs:__guard_dispatch_icall_fptr
 * 0000000140037E70: mov     r8, [rsp+2580h+var_2518]; unsigned __int16 *
 * 0000000140037E75: lea     rcx, [rbp+2480h+var_B64]; unsigned __int16 *
 * 0000000140037E7C: neg     eax
 * 0000000140037E7E: mov     [rbp+2480h+var_B70], 190h
 * 0000000140037E88: mov     edx, 20h ; ' '; unsigned __int64
 * 0000000140037E8D: mov     [rbp+2480h+var_B80], eax
 * 0000000140037E93: mov     [rbp+2480h+var_B66], 5
 * 0000000140037E9A: call    ?StringCchCopyW@@YAJPEAG_KPEBG@Z; StringCchCopyW(ushort *,unsigned __int64,ushort const *)
 * 0000000140037E9F: mov     rax, cs:off_1400BC020
 * 0000000140037EA6: lea     rcx, [rbp+2480h+var_B80]
 * 0000000140037EAD: call    cs:__guard_dispatch_icall_fptr
 * 0000000140037EB3: test    rax, rax
 * 0000000140037EB6: jnz     short loc_140037EE1
 * 0000000140037EB8: call    cs:__imp_GetLastError
 * 0000000140037EBE: mov     dword ptr [rbp+2480h+var_24E8], eax
 * 0000000140037EC1: mov     esi, eax
 * 0000000140037EC3: test    eax, eax
 * 0000000140037EC5: jle     short loc_140037ED5
 * 0000000140037EC7: movzx   esi, si
 * 0000000140037ECA: or      esi, 80070000h
 * 0000000140037ED0: mov     dword ptr [rbp+2480h+var_24E8], esi
 * 0000000140037ED3: test    esi, esi
 * 0000000140037ED5: js      short loc_140037EE8
 * 0000000140037ED7: mov     esi, 80004005h
 * 0000000140037EDC: mov     dword ptr [rbp+2480h+var_24E8], esi
 * 0000000140037EDF: jmp     short loc_140037EE8
 * 0000000140037EE1: mov     [rbp+2480h+var_FC8], rax
 * 0000000140037EE8: mov     rax, cs:off_1400BC160
 * 0000000140037EEF: mov     rdx, rbx
 * 0000000140037EF2: xor     ecx, ecx
 * 0000000140037EF4: call    cs:__guard_dispatch_icall_fptr
 * 0000000140037EFA: xor     eax, eax
 * 0000000140037EFC: test    esi, esi
 * 0000000140037EFE: js      loc_1400385DE
 * 0000000140037F04: mov     edi, dword ptr [rbp+2480h+var_2480]
 * 0000000140037F07: mov     ebx, eax
 * 0000000140037F09: mov     ecx, edi
 * 0000000140037F0B: mov     edx, eax
 * 0000000140037F0D: sub     ecx, r13d
 * 0000000140037F10: jz      short loc_140037F1C
 * 0000000140037F12: sub     ecx, r13d
 * 0000000140037F15: jz      short loc_140037F4F
 * 0000000140037F17: cmp     ecx, r13d
 * 0000000140037F1A: jnz     short loc_140037F28
 * 0000000140037F1C: mov     ebx, dword ptr [rbp+2480h+var_1A90]
 * 0000000140037F22: mov     edx, dword ptr [rbp+2480h+var_1A90+4]
 * 0000000140037F28: mov     dword ptr [rbp+2480h+var_19D0], ebx
 * 0000000140037F2E: mov     dword ptr [rbp+2480h+var_19D0+4], edx
 * 0000000140037F34: cmp     edi, r13d
 * 0000000140037F37: jz      short loc_140037F79
 * 0000000140037F39: lea     eax, [rdi-2]
 * 0000000140037F3C: cmp     eax, r13d
 * 0000000140037F3F: ja      short loc_140037F65
 * 0000000140037F41: xor     eax, eax
 * 0000000140037F43: xor     edx, edx
 * 0000000140037F45: mov     ecx, edx
 * 0000000140037F47: mov     [rbp+2480h+var_24D8], edx
 * 0000000140037F4A: mov     [rbp+2480h+var_2498], edx
 * 0000000140037F4D: jmp     short loc_140037F87
 * 0000000140037F4F: mov     eax, dword ptr [rbp+2480h+var_1A90]
 * 0000000140037F55: cdq
 * 0000000140037F56: and     edx, 3
 * 0000000140037F59: lea     ebx, [rdx+rax]
 * 0000000140037F5C: sar     ebx, 2
 * 0000000140037F5F: xor     eax, eax
 * 0000000140037F61: mov     edx, eax
 * 0000000140037F63: jmp     short loc_140037F28
 * 0000000140037F65: mov     eax, [rbp+2480h+var_2454]
 * 0000000140037F68: mov     ecx, [rbp+2480h+var_2454]
 * 0000000140037F6B: mov     [rbp+2480h+var_2498], eax
 * 0000000140037F6E: mov     eax, [rbp+2480h+var_2454]
 * 0000000140037F71: mov     [rbp+2480h+var_24D8], eax
 * 0000000140037F74: mov     eax, [rbp+2480h+var_2454]
 * 0000000140037F77: jmp     short loc_140037F87
 * 0000000140037F79: mov     eax, 96h
 * 0000000140037F7E: mov     [rbp+2480h+var_2498], 20h ; ' '
 * 0000000140037F85: xor     ecx, ecx
 * 0000000140037F87: mov     dword ptr [rbp+2480h+var_2478], eax
 * 0000000140037F8A: mov     dword ptr [rbp+2480h+var_2438], ecx
 * 0000000140037F8D: mov     rdx, [rbp+2480h+var_FD0]
 * 0000000140037F94: sub     ebx, eax
 * 0000000140037F96: mov     rdi, [rbp+2480h+var_FE8]
 * 0000000140037F9D: sub     ebx, ecx
 * 0000000140037F9F: mov     rcx, [rsp+2580h+var_2508]
 * 0000000140037FA4: xor     eax, eax
 * 0000000140037FA6: mov     esi, eax
 * 0000000140037FA8: mov     dword ptr [rbp+2480h+var_FA4+8], ebx
 * 0000000140037FAE: mov     rax, cs:off_1400BC078
 * 0000000140037FB5: mov     dword ptr [rbp+2480h+var_FB4+8], ebx
 * 0000000140037FBB: call    cs:__guard_dispatch_icall_fptr
 * 0000000140037FC1: mov     [rbp+2480h+var_24F0], rax
 * 0000000140037FC5: mov     rdx, rdi
 * 0000000140037FC8: mov     rdi, [rsp+2580h+var_2508]
 * 0000000140037FCD: lea     r9, [rbp+2480h+var_FB4]
 * 0000000140037FD4: xor     eax, eax
 * 0000000140037FD6: or      r8d, 0FFFFFFFFh
 * 0000000140037FDA: mov     qword ptr [rsp+2580h+var_2558], rax
 * 0000000140037FDF: mov     rcx, rdi
 * 0000000140037FE2: mov     rax, cs:off_1400BC0D8
 * 0000000140037FE9: mov     dword ptr [rsp+2580h+var_2560], 0C50h
 * 0000000140037FF1: call    cs:__guard_dispatch_icall_fptr
 * 0000000140037FF7: test    eax, eax
 * 0000000140037FF9: mov     eax, 80004005h
 * 0000000140037FFE: cmovz   esi, eax
 * 0000000140038001: mov     dword ptr [rbp+2480h+var_24E8], esi
 * 0000000140038004: mov     rax, [rbp+2480h+var_24F0]
 * 0000000140038008: test    rax, rax
 * 000000014003800B: jz      short loc_140038020
 * 000000014003800D: mov     rdx, rax
 * 0000000140038010: mov     rcx, rdi
 * 0000000140038013: mov     rax, cs:off_1400BC078
 * 000000014003801A: call    cs:__guard_dispatch_icall_fptr
 * 0000000140038020: xor     eax, eax
 * 0000000140038022: test    esi, esi
 * 0000000140038024: js      loc_1400385DE
 * 000000014003802A: mov     rdx, [rbp+2480h+var_FC8]
 * 0000000140038031: mov     esi, eax
 * 0000000140038033: mov     rax, cs:off_1400BC078
 * 000000014003803A: mov     rcx, [rsp+2580h+var_2508]
 * 000000014003803F: mov     rdi, [rbp+2480h+var_FE0]
 * 0000000140038046: call    cs:__guard_dispatch_icall_fptr
 * 000000014003804C: mov     [rbp+2480h+var_24F0], rax
 * 0000000140038050: mov     rdx, rdi
 * 0000000140038053: mov     rdi, [rsp+2580h+var_2508]
 * 0000000140038058: lea     r9, [rbp+2480h+var_FA4]
 * 000000014003805F: xor     eax, eax
 * 0000000140038061: or      r8d, 0FFFFFFFFh
 * 0000000140038065: mov     qword ptr [rsp+2580h+var_2558], rax
 * 000000014003806A: mov     rcx, rdi
 * 000000014003806D: mov     rax, cs:off_1400BC0D8
 * 0000000140038074: mov     dword ptr [rsp+2580h+var_2560], 0C50h
 * 000000014003807C: call    cs:__guard_dispatch_icall_fptr
 * 0000000140038082: test    eax, eax
 * 0000000140038084: mov     eax, 80004005h
 * 0000000140038089: cmovz   esi, eax
 * 000000014003808C: mov     dword ptr [rbp+2480h+var_24E8], esi
 * 000000014003808F: mov     rax, [rbp+2480h+var_24F0]
 * 0000000140038093: test    rax, rax
 * 0000000140038096: jz      short loc_1400380AB
 * 0000000140038098: mov     rdx, rax
 * 000000014003809B: mov     rcx, rdi
 * 000000014003809E: mov     rax, cs:off_1400BC078
 * 00000001400380A5: call    cs:__guard_dispatch_icall_fptr
 * 00000001400380AB: test    esi, esi
 * 00000001400380AD: js      loc_1400385DE
 * 00000001400380B3: mov     eax, dword ptr [rbp+2480h+var_2480]
 * 00000001400380B6: mov     ecx, dword ptr [rbp+2480h+var_FB4+8]
 * 00000001400380BC: add     eax, 0FFFFFFFEh
 * 00000001400380BF: cmp     eax, r13d
 * 00000001400380C2: ja      short loc_1400380CF
 * 00000001400380C4: mov     ebx, dword ptr [rbp+2480h+var_FA4+8]
 * 00000001400380CA: cmp     ecx, ebx
 * 00000001400380CC: cmovg   ebx, ecx
 * 00000001400380CF: mov     r8d, [rbp+2480h+var_24D8]
 * 00000001400380D3: xor     eax, eax
 * 00000001400380D5: cmp     [rbp+2480h+var_FF0], eax
 * 00000001400380DB: mov     rax, cs:off_1400BC150
 * 00000001400380E2: jz      short loc_140038105
 * 00000001400380E4: mov     edi, dword ptr [rbp+2480h+var_2438]
 * 00000001400380E7: mov     edx, edi
 * 00000001400380E9: sub     edx, ecx
 * 00000001400380EB: lea     rcx, [rbp+2480h+var_FB4]
 * 00000001400380F2: add     edx, ebx
 * 00000001400380F4: call    cs:__guard_dispatch_icall_fptr
 * 00000001400380FA: sub     edi, dword ptr [rbp+2480h+var_FA4+8]
 * 0000000140038100: lea     edx, [rbx+rdi]
 * 0000000140038103: jmp     short loc_140038118
 * 0000000140038105: mov     edx, dword ptr [rbp+2480h+var_2478]
 * 0000000140038108: lea     rcx, [rbp+2480h+var_FB4]
 * 000000014003810F: call    cs:__guard_dispatch_icall_fptr
 * 0000000140038115: mov     edx, dword ptr [rbp+2480h+var_2478]
 * 0000000140038118: mov     r8d, [rbp+2480h+var_2498]
 * 000000014003811C: lea     rcx, [rbp+2480h+var_FA4]
 * 0000000140038123: add     r8d, dword ptr [rbp+2480h+var_FB4+0Ch]
 * 000000014003812A: mov     rax, cs:off_1400BC150
 * 0000000140038131: call    cs:__guard_dispatch_icall_fptr
 * 0000000140038137: mov     ecx, dword ptr [rbp+2480h+var_2480]
 * 000000014003813A: lea     eax, [rcx-2]
 * 000000014003813D: cmp     eax, r13d
 * 0000000140038140: jbe     loc_1400383F5
 * 0000000140038146: cmp     ecx, r13d
 * 0000000140038149: jnz     loc_140038411
 * 000000014003814F: xor     edx, edx; Val
 * 0000000140038151: mov     [rbp+2480h+var_FB8], 0FFFFFFh
 * 000000014003815B: lea     rcx, [rbp+2480h+var_B20]; void *
 * 0000000140038162: lea     r8d, [rdx+5Ch]; Size
 * 0000000140038166: call    memset_0
 * 000000014003816B: xor     eax, eax
 * 000000014003816D: xor     edx, edx
 * 000000014003816F: mov     esi, eax
 * 0000000140038171: mov     dword ptr [rbp+2480h+var_24E8], eax
 * 0000000140038174: mov     rax, cs:off_1400BC0F8
 * 000000014003817B: xor     ecx, ecx
 * 000000014003817D: mov     r8d, 403h
 * 0000000140038183: call    cs:__guard_dispatch_icall_fptr
 * 0000000140038189: mov     rdi, rax
 * 000000014003818C: test    rax, rax
 * 000000014003818F: jnz     short loc_1400381BB
 * 0000000140038191: call    cs:__imp_GetLastError
 * 0000000140038197: mov     esi, eax
 * 0000000140038199: mov     dword ptr [rbp+2480h+var_24E8], eax
 * 000000014003819C: xor     eax, eax
 * 000000014003819E: test    esi, esi
 * 00000001400381A0: jle     short loc_1400381B0
 * 00000001400381A2: movzx   esi, si
 * 00000001400381A5: or      esi, 80070000h
 * 00000001400381AB: mov     dword ptr [rbp+2480h+var_24E8], esi
 * 00000001400381AE: test    esi, esi
 * 00000001400381B0: js      loc_140038260
 * 00000001400381B6: jmp     loc_140037D2F
 * 00000001400381BB: mov     edx, [rbp+2480h+var_24C8]
 * 00000001400381BE: mov     r8d, 48h ; 'H'
 * 00000001400381C4: mov     rax, cs:off_1400BC0B8
 * 00000001400381CB: lea     ecx, [r8-3Dh]
 * 00000001400381CF: call    cs:__guard_dispatch_icall_fptr
 * 00000001400381D5: mov     r8, [rbp+2480h+var_24A0]; unsigned __int16 *
 * 00000001400381D9: lea     rcx, [rbp+2480h+var_B04]; unsigned __int16 *
 * 00000001400381E0: neg     eax
 * 00000001400381E2: mov     [rbp+2480h+var_B10], 190h
 * 00000001400381EC: mov     edx, 20h ; ' '; unsigned __int64
 * 00000001400381F1: mov     [rbp+2480h+var_B20], eax
 * 00000001400381F7: mov     [rbp+2480h+var_B06], 5
 * 00000001400381FE: call    ?StringCchCopyW@@YAJPEAG_KPEBG@Z; StringCchCopyW(ushort *,unsigned __int64,ushort const *)
 * 0000000140038203: mov     rax, cs:off_1400BC020
 * 000000014003820A: lea     rcx, [rbp+2480h+var_B20]
 * 0000000140038211: call    cs:__guard_dispatch_icall_fptr
 * 0000000140038217: test    rax, rax
 * 000000014003821A: jnz     short loc_140038245
 * 000000014003821C: call    cs:__imp_GetLastError
 * 0000000140038222: mov     dword ptr [rbp+2480h+var_24E8], eax
 * 0000000140038225: mov     esi, eax
 * 0000000140038227: test    eax, eax
 * 0000000140038229: jle     short loc_140038239
 * 000000014003822B: movzx   esi, si
 * 000000014003822E: or      esi, 80070000h
 * 0000000140038234: mov     dword ptr [rbp+2480h+var_24E8], esi
 * 0000000140038237: test    esi, esi
 * 0000000140038239: js      short loc_14003824C
 * 000000014003823B: mov     esi, 80004005h
 * 0000000140038240: mov     dword ptr [rbp+2480h+var_24E8], esi
 * 0000000140038243: jmp     short loc_14003824C
 * 0000000140038245: mov     [rbp+2480h+var_FC0], rax
 * 000000014003824C: mov     rax, cs:off_1400BC160
 * 0000000140038253: mov     rdx, rdi
 * 0000000140038256: xor     ecx, ecx
 * 0000000140038258: call    cs:__guard_dispatch_icall_fptr
 * 000000014003825E: xor     eax, eax
 * 0000000140038260: test    esi, esi
 * 0000000140038262: js      loc_1400385DE
 * 0000000140038268: mov     rdx, [rbp+2480h+var_FC0]
 * 000000014003826F: mov     esi, eax
 * 0000000140038271: mov     rax, cs:off_1400BC078
 * 0000000140038278: mov     rcx, [rsp+2580h+var_2508]
 * 000000014003827D: mov     rdi, [rbp+2480h+var_FD8]
 * 0000000140038284: mov     [rbp+2480h+var_F8C], ebx
 * 000000014003828A: call    cs:__guard_dispatch_icall_fptr
 * 0000000140038290: mov     rdx, rdi
 * 0000000140038293: lea     r9, [rbp+2480h+var_F94]
 * 000000014003829A: mov     rdi, [rsp+2580h+var_2508]
 * 000000014003829F: mov     rbx, rax
 * 00000001400382A2: xor     eax, eax
 * 00000001400382A4: or      r8d, 0FFFFFFFFh
 * 00000001400382A8: mov     qword ptr [rsp+2580h+var_2558], rax
 * 00000001400382AD: mov     rcx, rdi
 * 00000001400382B0: mov     rax, cs:off_1400BC0D8
 * 00000001400382B7: mov     dword ptr [rsp+2580h+var_2560], 460h
 * 00000001400382BF: call    cs:__guard_dispatch_icall_fptr
 * 00000001400382C5: test    eax, eax
 * 00000001400382C7: mov     eax, 80004005h
 * 00000001400382CC: cmovz   esi, eax
 * 00000001400382CF: mov     dword ptr [rbp+2480h+var_24E8], esi
 * 00000001400382D2: test    rbx, rbx
 * 00000001400382D5: jz      short loc_1400382EA
 * 00000001400382D7: mov     rax, cs:off_1400BC078
 * 00000001400382DE: mov     rdx, rbx
 * 00000001400382E1: mov     rcx, rdi
 * 00000001400382E4: call    cs:__guard_dispatch_icall_fptr
 * 00000001400382EA: test    esi, esi
 * 00000001400382EC: js      loc_1400385DE
 * 00000001400382F2: mov     eax, [rbp+2480h+var_F8C]
 * 00000001400382F8: mov     ecx, 5Ah ; 'Z'
 * 00000001400382FD: mov     edi, [rbp+2480h+var_24C8]
 * 0000000140038300: add     eax, 18h
 * 0000000140038303: cmp     eax, ecx
 * 0000000140038305: mov     [rbp+2480h+var_F88], 20h ; ' '
 * 000000014003830F: mov     edx, edi
 * 0000000140038311: cmovl   eax, ecx
 * 0000000140038314: lea     ebx, [rcx+6]
 * 0000000140038317: mov     ecx, [rbp+2480h+var_F94]
 * 000000014003831D: mov     r8d, ebx
 * 0000000140038320: mov     [rbp+2480h+var_F8C], eax
 * 0000000140038326: mov     rax, cs:off_1400BC0B8
 * 000000014003832D: call    cs:__guard_dispatch_icall_fptr
 * 0000000140038333: mov     ecx, [rbp+2480h+var_F90]
 * 0000000140038339: mov     r8d, ebx
 * 000000014003833C: mov     [rbp+2480h+var_F94], eax
 * 0000000140038342: mov     edx, edi
 * 0000000140038344: mov     rax, cs:off_1400BC0B8
 * 000000014003834B: call    cs:__guard_dispatch_icall_fptr
 * 0000000140038351: mov     ecx, [rbp+2480h+var_F8C]
 * 0000000140038357: mov     r8d, ebx
 * 000000014003835A: mov     [rbp+2480h+var_F90], eax
 * 0000000140038360: mov     edx, edi
 * 0000000140038362: mov     rax, cs:off_1400BC0B8
 * 0000000140038369: call    cs:__guard_dispatch_icall_fptr
 * 000000014003836F: mov     ecx, [rbp+2480h+var_F88]
 * 0000000140038375: mov     r8d, ebx
 * 0000000140038378: mov     [rbp+2480h+var_F8C], eax
 * 000000014003837E: mov     edx, edi
 * 0000000140038380: mov     rax, cs:off_1400BC0B8
 * 0000000140038387: call    cs:__guard_dispatch_icall_fptr
 * 000000014003838D: mov     r8d, dword ptr [rbp+2480h+var_FA4+0Ch]
 * 0000000140038394: lea     rcx, [rbp+2480h+var_F94]
 * 000000014003839B: mov     [rbp+2480h+var_F88], eax
 * 00000001400383A1: add     r8d, 24h ; '$'
 * 00000001400383A5: xor     eax, eax
 * 00000001400383A7: cmp     [rbp+2480h+var_FF0], eax
 * 00000001400383AD: mov     rax, cs:off_1400BC150
 * 00000001400383B4: jz      short loc_1400383D4
 * 00000001400383B6: mov     edx, dword ptr [rbp+2480h+var_FB4]
 * 00000001400383BC: cmp     edx, dword ptr [rbp+2480h+var_FA4]
 * 00000001400383C2: cmovge  edx, dword ptr [rbp+2480h+var_FA4]
 * 00000001400383C9: call    cs:__guard_dispatch_icall_fptr
 * 00000001400383CF: mov     ecx, dword ptr [rbp+2480h+var_2480]
 * 00000001400383D2: jmp     short loc_140038411
 * 00000001400383D4: mov     edx, dword ptr [rbp+2480h+var_FB4+8]
 * 00000001400383DA: cmp     edx, dword ptr [rbp+2480h+var_FA4+8]
 * 00000001400383E0: cmovle  edx, dword ptr [rbp+2480h+var_FA4+8]
 * 00000001400383E7: sub     edx, [rbp+2480h+var_F8C]
 * 00000001400383ED: add     edx, [rbp+2480h+var_F94]
 * 00000001400383F3: jmp     short loc_1400383C9
 * 00000001400383F5: mov     eax, dword ptr [rbp+2480h+var_FA4+0Ch]
 * 00000001400383FB: mov     dword ptr [rbp+2480h+var_19D0+4], eax
 * 0000000140038401: mov     dword ptr [rbp+2480h+var_19D0], ebx
 * 0000000140038407: mov     [rbp+2480h+var_FB8], 0FFA8A8A8h
 * 0000000140038411: mov     esi, [rbp+2480h+var_FF0]
 * 0000000140038417: mov     ebx, dword ptr [rbp+2480h+var_19D0+4]
 * 000000014003841D: mov     edi, dword ptr [rbp+2480h+var_19D0]
 * 0000000140038423: sub     ecx, r13d
 * 0000000140038426: jz      loc_1400385CB
 * 000000014003842C: sub     ecx, r13d
 * 000000014003842F: jz      loc_140038505
 * 0000000140038435: cmp     ecx, r13d
 * 0000000140038438: jnz     loc_1400384FC
 * 000000014003843E: mov     esi, 28h ; '('
 * 0000000140038443: lea     rcx, [rbp+2480h+var_DE8]; void *
 * 000000014003844A: mov     r8d, esi; Size
 * 000000014003844D: xor     edx, edx; Val
 * 000000014003844F: call    memset_0
 * 0000000140038454: mov     rax, cs:off_1400BC148
 * 000000014003845B: mov     edx, r13d
 * 000000014003845E: xor     ecx, ecx
 * 0000000140038460: call    cs:__guard_dispatch_icall_fptr
 * 0000000140038466: lea     rdx, [rbp+2480h+var_DE8]
 * 000000014003846D: mov     [rbp+2480h+var_DE8], esi
 * 0000000140038473: mov     rcx, rax
 * 0000000140038476: mov     rax, cs:off_1400BC108
 * 000000014003847D: call    cs:__guard_dispatch_icall_fptr
 * 0000000140038483: xor     ecx, ecx
 * 0000000140038485: test    eax, eax
 * 0000000140038487: jz      short loc_1400384FC
 * 0000000140038489: mov     rax, cs:off_1400BC140
 * 0000000140038490: lea     rdx, [rbp+2480h+var_DD4]
 * 0000000140038497: call    cs:__guard_dispatch_icall_fptr
 * 000000014003849D: mov     rax, cs:off_1400BC140
 * 00000001400384A4: lea     rdx, [rbp+2480h+var_DCC]
 * 00000001400384AB: xor     ecx, ecx
 * 00000001400384AD: call    cs:__guard_dispatch_icall_fptr
 * 00000001400384B3: mov     eax, dword ptr [rbp+2480h+var_DCC]
 * 00000001400384B9: sub     eax, edi
 * 00000001400384BB: imul    ecx, eax, 32h ; '2'
 * 00000001400384BE: mov     eax, 51EB851Fh
 * 00000001400384C3: imul    ecx
 * 00000001400384C5: sar     edx, 5
 * 00000001400384C8: mov     ecx, edx
 * 00000001400384CA: shr     ecx, 1Fh
 * 00000001400384CD: add     edx, ecx
 * 00000001400384CF: mov     rcx, [rbp+2480h+var_DCC]
 * 00000001400384D6: shr     rcx, 20h
 * 00000001400384DA: sub     ecx, ebx
 * 00000001400384DC: imul    ecx, 32h ; '2'
 * 00000001400384DF: mov     dword ptr [rbp+2480h+var_19D8], edx
 * 00000001400384E5: mov     eax, 51EB851Fh
 * 00000001400384EA: imul    ecx
 * 00000001400384EC: sar     edx, 5
 * 00000001400384EF: mov     eax, edx
 * 00000001400384F1: shr     eax, 1Fh
 * 00000001400384F4: add     edx, eax
 * 00000001400384F6: mov     dword ptr [rbp+2480h+var_19D8+4], edx
 * 00000001400384FC: xor     eax, eax
 * 00000001400384FE: mov     edi, eax
 * 0000000140038500: jmp     loc_1400385E1
 * 0000000140038505: xor     edx, edx; Val
 * 0000000140038507: lea     rcx, [rbp+2480h+var_E10]; void *
 * 000000014003850E: lea     r8d, [rdx+28h]; Size
 * 0000000140038512: call    memset_0
 * 0000000140038517: mov     rax, cs:off_1400BC148
 * 000000014003851E: mov     edx, r13d
 * 0000000140038521: xor     ecx, ecx
 * 0000000140038523: call    cs:__guard_dispatch_icall_fptr
 * 0000000140038529: lea     rdx, [rbp+2480h+var_E10]
 * 0000000140038530: mov     [rbp+2480h+var_E10], 28h ; '('
 * 000000014003853A: mov     rcx, rax
 * 000000014003853D: mov     rax, cs:off_1400BC108
 * 0000000140038544: call    cs:__guard_dispatch_icall_fptr
 * 000000014003854A: xor     ecx, ecx
 * 000000014003854C: test    eax, eax
 * 000000014003854E: jz      short loc_1400384FC
 * 0000000140038550: mov     rax, cs:off_1400BC140
 * 0000000140038557: lea     rdx, [rbp+2480h+var_DFC]
 * 000000014003855E: call    cs:__guard_dispatch_icall_fptr
 * 0000000140038564: mov     rax, cs:off_1400BC140
 * 000000014003856B: lea     rdx, [rbp+2480h+var_DF4]
 * 0000000140038572: xor     ecx, ecx
 * 0000000140038574: call    cs:__guard_dispatch_icall_fptr
 * 000000014003857A: mov     eax, dword ptr [rbp+2480h+var_DF4]
 * 0000000140038580: test    esi, esi
 * 0000000140038582: jz      short loc_1400385A0
 * 0000000140038584: lea     ecx, [rax+rax*4]
 * 0000000140038587: mov     eax, 51EB851Fh
 * 000000014003858C: imul    ecx
 * 000000014003858E: sar     edx, 5
 * 0000000140038591: mov     eax, edx
 * 0000000140038593: shr     eax, 1Fh
 * 0000000140038596: add     edx, eax
 * 0000000140038598: add     edx, [rbp+2480h+var_DFC]
 * 000000014003859E: jmp     short loc_1400385B6
 * 00000001400385A0: sub     eax, edi
 * 00000001400385A2: imul    ecx, eax, 5Fh ; '_'
 * 00000001400385A5: mov     eax, 51EB851Fh
 * 00000001400385AA: imul    ecx
 * 00000001400385AC: sar     edx, 5
 * 00000001400385AF: mov     eax, edx
 * 00000001400385B1: shr     eax, 1Fh
 * 00000001400385B4: add     edx, eax
 * 00000001400385B6: mov     rax, [rbp+2480h+var_DF4]
 * 00000001400385BD: shr     rax, 20h
 * 00000001400385C1: sub     eax, ebx
 * 00000001400385C3: imul    ecx, eax, 5Fh ; '_'
 * 00000001400385C6: jmp     loc_1400384DF
 * 00000001400385CB: xor     eax, eax
 * 00000001400385CD: mov     dword ptr [rbp+2480h+var_19D8], eax
 * 00000001400385D3: mov     dword ptr [rbp+2480h+var_19D8+4], eax
 * 00000001400385D9: jmp     loc_1400384FE
 * 00000001400385DE: mov     edi, dword ptr [rbp+2480h+var_24E8]
 * 00000001400385E1: mov     rdx, [rsp+2580h+var_2508]
 * 00000001400385E6: xor     ecx, ecx
 * 00000001400385E8: mov     rax, cs:off_1400BC160
 * 00000001400385EF: call    cs:__guard_dispatch_icall_fptr
 * 00000001400385F5: mov     esi, 4
 * 00000001400385FA: xor     eax, eax
 * 00000001400385FC: lock cmpxchg cs:g_WarbirdSecureFunctionsLock, r13d
 * 0000000140038605: jnz     short loc_1400385FA
 * 0000000140038607: mov     eax, cs:g_WarbirdSecureFunctionsRefCount
 * 000000014003860D: xor     edx, edx
 * 000000014003860F: test    eax, eax
 * 0000000140038611: jle     short loc_14003867B
 * 0000000140038613: sub     eax, r13d
 * 0000000140038616: mov     cs:g_WarbirdSecureFunctionsRefCount, eax
 * 000000014003861C: jnz     short loc_14003867B
 * 000000014003861E: mov     rax, rsi
 * 0000000140038621: lea     rbx, ?g_arModuleInfo@WARBIRD@@3PAU_MODULE_INFO@1@A; WARBIRD::_MODULE_INFO near * WARBIRD::g_arModuleInfo
 * 0000000140038628: mov     [rsp+2580h+var_2508], rax
 * 000000014003862D: mov     rcx, [rbx]; hLibModule
 * 0000000140038630: test    rcx, rcx
 * 0000000140038633: jz      short loc_140038642
 * 0000000140038635: call    cs:__imp_FreeLibrary
 * 000000014003863B: mov     rax, [rsp+2580h+var_2508]
 * 0000000140038640: xor     edx, edx
 * 0000000140038642: add     rbx, 18h
 * 0000000140038646: sub     rax, r13
 * 0000000140038649: mov     [rsp+2580h+var_2508], rax
 * 000000014003864E: jnz     short loc_14003862D
 * 0000000140038650: xor     edx, edx; Val
 * 0000000140038652: lea     rcx, ?g_arModuleInfo@WARBIRD@@3PAU_MODULE_INFO@1@A; void *
 * 0000000140038659: lea     r8d, [rdx+60h]; Size
 * 000000014003865D: call    memset_0
 * 0000000140038662: mov     r8d, 170h; Size
 * 0000000140038668: lea     rdx, off_1400958C0; Src
 * 000000014003866F: lea     rcx, ?g_FuncAddress@WARBIRD@@3PAPEAXA; void *
 * 0000000140038676: call    memcpy_0
 * 000000014003867B: xor     eax, eax
 * 000000014003867D: lea     rcx, [rbp+2480h+var_1F40]
 * 0000000140038684: xchg    eax, cs:g_WarbirdSecureFunctionsLock
 * 000000014003868A: call    ?Reset@?$SP@PEAGV?$SP_MEM@PEAG@@@@QEAAXXZ; SP<ushort *,SP_MEM<ushort *>>::Reset(void)
 * 000000014003868F: test    edi, edi
 * 0000000140038691: js      loc_14003A07B
 * 0000000140038697: mov     rdi, [rbp+2480h+var_19D8]
 * 000000014003869E: lea     rcx, [rbp+2480h+var_17D0]; void *
 * 00000001400386A5: mov     ebx, 68h ; 'h'
 * 00000001400386AA: mov     [rbp+2480h+var_1F00], rdi
 * 00000001400386B1: mov     r8d, ebx; Size
 * 00000001400386B4: xor     edx, edx; Val
 * 00000001400386B6: call    memset_0
 * 00000001400386BB: mov     rcx, [rbp+2480h+lpMem]
 * 00000001400386BF: lea     edx, [rbx-61h]
 * 00000001400386C2: mov     rax, cs:off_1400BC050
 * 00000001400386C9: call    cs:__guard_dispatch_icall_fptr
 * 00000001400386CF: test    rax, rax
 * 00000001400386D2: jz      loc_14003879E
 * 00000001400386D8: mov     rcx, rax
 * 00000001400386DB: lea     r8, [rbp+2480h+var_17D0]
 * 00000001400386E2: mov     rax, cs:off_1400BC068
 * 00000001400386E9: mov     edx, ebx
 * 00000001400386EB: call    cs:__guard_dispatch_icall_fptr
 * 00000001400386F1: test    eax, eax
 * 00000001400386F3: jz      loc_14003879E
 * 00000001400386F9: lea     eax, [rbx-48h]
 * 00000001400386FC: cmp     [rbp+2480h+var_17BE], ax
 * 0000000140038703: jnz     loc_14003879E
 * 0000000140038709: xor     eax, eax
 * 000000014003870B: cmp     [rbp+2480h+var_17B8], rax
 * 0000000140038712: jz      short loc_140038727
 * 0000000140038714: cmp     [rbp+2480h+var_17CC], eax
 * 000000014003871A: jle     short loc_140038727
 * 000000014003871C: cmp     [rbp+2480h+var_17C8], eax
 * 0000000140038722: jle     short loc_140038727
 * 0000000140038724: mov     eax, r13d
 * 0000000140038727: mov     [rbp+2480h+var_2378], eax
 * 000000014003872D: test    eax, eax
 * 000000014003872F: jnz     short loc_140038737
 * 0000000140038731: cmp     dword ptr [rbp+2480h+var_2480], r13d
 * 0000000140038735: jnz     short loc_1400387A2
 * 0000000140038737: mov     r8d, dword ptr [rbp+2480h+var_1F00+4]
 * 000000014003873E: lea     rcx, [rbp+2480h+var_FB4]
 * 0000000140038745: mov     rax, cs:off_1400BC150
 * 000000014003874C: mov     edx, edi
 * 000000014003874E: call    cs:__guard_dispatch_icall_fptr
 * 0000000140038754: mov     r8d, dword ptr [rbp+2480h+var_1F00+4]
 * 000000014003875B: lea     rcx, [rbp+2480h+var_FA4]
 * 0000000140038762: mov     rax, cs:off_1400BC150
 * 0000000140038769: mov     edx, edi
 * 000000014003876B: call    cs:__guard_dispatch_icall_fptr
 * 0000000140038771: mov     edi, dword ptr [rbp+2480h+var_2480]
 * 0000000140038774: cmp     edi, r13d
 * 0000000140038777: jnz     short loc_1400387A5
 * 0000000140038779: mov     eax, [rbp+2480h+var_FEC]
 * 000000014003877F: neg     eax
 * 0000000140038781: mov     rax, cs:off_1400BC028
 * 0000000140038788: sbb     ecx, ecx
 * 000000014003878A: not     ecx
 * 000000014003878C: and     ecx, 0B26720h
 * 0000000140038792: call    cs:__guard_dispatch_icall_fptr
 * 0000000140038798: mov     [rbp+2480h+dwBytes], rax
 * 000000014003879C: jmp     short loc_1400387A5
 * 000000014003879E: xor     eax, eax
 * 00000001400387A0: jmp     short loc_140038727
 * 00000001400387A2: mov     edi, dword ptr [rbp+2480h+var_2480]
 * 00000001400387A5: mov     rcx, [rbp+2480h+lpMem]
 * 00000001400387A9: mov     edx, r13d
 * 00000001400387AC: mov     rax, cs:off_1400BC080
 * 00000001400387B3: call    cs:__guard_dispatch_icall_fptr
 * 00000001400387B9: mov     dword ptr [rbp+2480h+var_2478], eax
 * 00000001400387BC: xor     edx, edx; Val
 * 00000001400387BE: cmp     [rbp+2480h+var_FF0], edx
 * 00000001400387C4: mov     ecx, 20812h
 * 00000001400387C9: mov     eax, 810h
 * 00000001400387CE: cmovnz  eax, ecx
 * 00000001400387D1: mov     dword ptr [rbp+2480h+var_2438], eax
 * 00000001400387D4: xor     eax, eax
 * 00000001400387D6: cmp     [rbp+2480h+var_2378], eax
 * 00000001400387DC: jz      loc_140039275
 * 00000001400387E2: mov     eax, [rbp+2480h+var_FEC]
 * 00000001400387E8: lea     rcx, [rbp+2480h+var_1450]; void *
 * 00000001400387EF: mov     rdi, [rbp+2480h+var_FE8]
 * 00000001400387F6: mov     r8, rbx; Size
 * 00000001400387F9: mov     dword ptr [rbp+2480h+var_24E8], eax
 * 00000001400387FC: mov     rax, [rbp+2480h+var_FD0]
 * 0000000140038803: mov     [rsp+2580h+var_2508], rax
 * 0000000140038808: mov     [rbp+2480h+var_24F0], rdi
 * 000000014003880C: call    memset_0
 * 0000000140038811: mov     r8, rbx; Size
 * 0000000140038814: lea     rcx, [rbp+2480h+var_14C0]; void *
 * 000000014003881B: xor     edx, edx; Val
 * 000000014003881D: call    memset_0
 * 0000000140038822: xor     eax, eax
 * 0000000140038824: lea     rcx, [rbp+2480h+var_D90]; void *
 * 000000014003882B: xor     edx, edx; Val
 * 000000014003882D: mov     [rbp+2480h+var_24A0], rax
 * 0000000140038831: mov     [rbp+2480h+var_24D8], eax
 * 0000000140038834: mov     [rbp+2480h+var_24C8], eax
 * 0000000140038837: lea     r8d, [rax+2Ch]; Size
 * 000000014003883B: call    memset_0
 * 0000000140038840: xor     eax, eax
 * 0000000140038842: mov     [rbp+2480h+var_EB0], rax
 * 0000000140038849: mov     [rbp+2480h+var_EA8], rax
 * 0000000140038850: test    rdi, rdi
 * 0000000140038853: jz      loc_1400392D6
 * 0000000140038859: mov     rdi, [rbp+2480h+lpMem]
 * 000000014003885D: lea     edx, [rax+7]
 * 0000000140038860: mov     rax, cs:off_1400BC050
 * 0000000140038867: mov     rcx, rdi
 * 000000014003886A: call    cs:__guard_dispatch_icall_fptr
 * 0000000140038870: test    rax, rax
 * 0000000140038873: jz      loc_1400392D0
 * 0000000140038879: mov     rcx, rax
 * 000000014003887C: lea     r8, [rbp+2480h+var_1450]
 * 0000000140038883: mov     rax, cs:off_1400BC068
 * 000000014003888A: mov     edx, ebx
 * 000000014003888C: call    cs:__guard_dispatch_icall_fptr
 * 0000000140038892: test    eax, eax
 * 0000000140038894: jz      short loc_1400388B3
 * 0000000140038896: mov     rax, [rbp+2480h+var_1438]
 * 000000014003889D: mov     [rbp+2480h+var_24A0], rax
 * 00000001400388A1: mov     eax, [rbp+2480h+var_144C]
 * 00000001400388A7: mov     [rbp+2480h+var_24D8], eax
 * 00000001400388AA: mov     eax, [rbp+2480h+var_1448]
 * 00000001400388B0: mov     [rbp+2480h+var_24C8], eax
 * 00000001400388B3: mov     rax, cs:off_1400BC010
 * 00000001400388BA: mov     rcx, rdi
 * 00000001400388BD: call    cs:__guard_dispatch_icall_fptr
 * 00000001400388C3: mov     rdi, rax
 * 00000001400388C6: mov     [rsp+2580h+var_2518], rax
 * 00000001400388CB: xor     eax, eax
 * 00000001400388CD: test    rdi, rdi
 * 00000001400388D0: jz      loc_1400392D0
 * 00000001400388D6: mov     [rbp+2480h+var_1EF8], rax
 * 00000001400388DD: lea     r9, [rbp+2480h+var_1EF8]
 * 00000001400388E4: mov     [rbp+2480h+var_2498], eax
 * 00000001400388E7: lea     rdx, [rbp+2480h+var_D90]
 * 00000001400388EE: mov     [rbp+2480h+var_D70], rax
 * 00000001400388F5: xorps   xmm0, xmm0
 * 00000001400388F8: mov     [rbp+2480h+var_D68], eax
 * 00000001400388FE: xor     r8d, r8d
 * 0000000140038901: mov     eax, dword ptr [rbp+2480h+var_FB4+8]
 * 0000000140038907: mov     rcx, rdi
 * 000000014003890A: sub     eax, dword ptr [rbp+2480h+var_FB4]
 * 0000000140038910: mov     [rbp+2480h+var_D8C], eax
 * 0000000140038916: mov     eax, dword ptr [rbp+2480h+var_FB4+4]
 * 000000014003891C: sub     eax, dword ptr [rbp+2480h+var_FB4+0Ch]
 * 0000000140038922: mov     [rbp+2480h+var_D88], eax
 * 0000000140038928: mov     eax, 20h ; ' '
 * 000000014003892D: mov     [rbp+2480h+var_D82], ax
 * 0000000140038934: xor     eax, eax
 * 0000000140038936: mov     [rsp+2580h+var_2558], eax
 * 000000014003893A: mov     [rsp+2580h+var_2560], rax
 * 000000014003893F: mov     rax, cs:off_1400BC018
 * 0000000140038946: movdqu  [rbp+2480h+var_D80], xmm0
 * 000000014003894E: mov     [rbp+2480h+var_D90], 28h ; '('
 * 0000000140038958: mov     [rbp+2480h+var_D84], r13w
 * 0000000140038960: call    cs:__guard_dispatch_icall_fptr
 * 0000000140038966: mov     [rsp+2580h+var_2510], rax
 * 000000014003896B: test    rax, rax
 * 000000014003896E: jnz     short loc_14003899C
 * 0000000140038970: call    cs:__imp_GetLastError
 * 0000000140038976: mov     [rbp+2480h+var_2498], eax
 * 0000000140038979: test    eax, eax
 * 000000014003897B: jle     short loc_14003898A
 * 000000014003897D: movzx   eax, ax
 * 0000000140038980: or      eax, 80070000h
 * 0000000140038985: mov     [rbp+2480h+var_2498], eax
 * 0000000140038988: test    eax, eax
 * 000000014003898A: js      loc_140038D19
 * 0000000140038990: mov     [rbp+2480h+var_2498], 80004005h
 * 0000000140038997: jmp     loc_140038D19
 * 000000014003899C: mov     rcx, rax
 * 000000014003899F: lea     r8, [rbp+2480h+var_14C0]
 * 00000001400389A6: mov     rax, cs:off_1400BC068
 * 00000001400389AD: mov     edx, ebx
 * 00000001400389AF: call    cs:__guard_dispatch_icall_fptr
 * 00000001400389B5: xor     edx, edx
 * 00000001400389B7: test    eax, eax
 * 00000001400389B9: mov     ecx, edx
 * 00000001400389BB: mov     eax, dword ptr [rbp+2480h+var_FB4+8]
 * 00000001400389C1: cmovnz  rcx, [rbp+2480h+var_14A8]
 * 00000001400389C9: sub     eax, dword ptr [rbp+2480h+var_FB4]
 * 00000001400389CF: mov     rdx, [rsp+2580h+var_2510]
 * 00000001400389D4: mov     dword ptr [rbp+2480h+var_EA8], eax
 * 00000001400389DA: mov     eax, dword ptr [rbp+2480h+var_FB4+0Ch]
 * 00000001400389E0: sub     eax, dword ptr [rbp+2480h+var_FB4+4]
 * 00000001400389E6: mov     dword ptr [rbp+2480h+var_EA8+4], eax
 * 00000001400389EC: mov     rax, cs:off_1400BC078
 * 00000001400389F3: mov     [rbp+2480h+var_24F8], rcx
 * 00000001400389F7: mov     rcx, rdi
 * 00000001400389FA: call    cs:__guard_dispatch_icall_fptr
 * 0000000140038A00: mov     rax, cs:off_1400BC080
 * 0000000140038A07: mov     edx, r13d
 * 0000000140038A0A: mov     rcx, rdi
 * 0000000140038A0D: call    cs:__guard_dispatch_icall_fptr
 * 0000000140038A13: mov     rdx, [rsp+2580h+var_2508]
 * 0000000140038A18: mov     rcx, rdi
 * 0000000140038A1B: mov     rax, cs:off_1400BC078
 * 0000000140038A22: call    cs:__guard_dispatch_icall_fptr
 * 0000000140038A28: mov     [rsp+2580h+var_2508], rax
 * 0000000140038A2D: xor     ecx, ecx
 * 0000000140038A2F: mov     rax, cs:off_1400BC070
 * 0000000140038A36: call    cs:__guard_dispatch_icall_fptr
 * 0000000140038A3C: lea     rdx, [rbp+2480h+var_EB0]
 * 0000000140038A43: mov     rcx, rdi
 * 0000000140038A46: mov     r8, rax
 * 0000000140038A49: mov     rax, cs:off_1400BC0E8
 * 0000000140038A50: call    cs:__guard_dispatch_icall_fptr
 * 0000000140038A56: mov     rdx, [rbp+2480h+var_24F0]
 * 0000000140038A5A: lea     r9, [rbp+2480h+var_EB0]
 * 0000000140038A61: xor     eax, eax
 * 0000000140038A63: or      r8d, 0FFFFFFFFh
 * 0000000140038A67: mov     qword ptr [rsp+2580h+var_2558], rax
 * 0000000140038A6C: mov     rcx, rdi
 * 0000000140038A6F: mov     eax, dword ptr [rbp+2480h+var_2438]
 * 0000000140038A72: mov     dword ptr [rsp+2580h+var_2560], eax
 * 0000000140038A76: mov     rax, cs:off_1400BC0D8
 * 0000000140038A7D: call    cs:__guard_dispatch_icall_fptr
 * 0000000140038A83: cmp     dword ptr [rbp+2480h+var_2480], r13d
 * 0000000140038A87: jnz     short loc_140038AA9
 * 0000000140038A89: xor     eax, eax
 * 0000000140038A8B: cmp     dword ptr [rbp+2480h+var_24E8], eax
 * 0000000140038A8E: jz      short loc_140038AA2
 * 0000000140038A90: lea     ecx, [rax+8]
 * 0000000140038A93: mov     rax, cs:off_1400BC118
 * 0000000140038A9A: call    cs:__guard_dispatch_icall_fptr
 * 0000000140038AA0: jmp     short loc_140038AAE
 * 0000000140038AA2: mov     eax, 0FFFFFFh
 * 0000000140038AA7: jmp     short loc_140038AAE
 * 0000000140038AA9: mov     eax, 0FFA8A8A8h
 * 0000000140038AAE: mov     r9d, [rbp+2480h+var_24C8]
 * 0000000140038AB2: xor     ecx, ecx
 * 0000000140038AB4: mov     dword ptr [rbp+2480h+var_24E8], eax
 * 0000000140038AB7: mov     r10d, ecx
 * 0000000140038ABA: mov     eax, dword ptr [rbp+2480h+var_FB4]
 * 0000000140038AC0: mov     r11d, ecx
 * 0000000140038AC3: mov     edx, eax
 * 0000000140038AC5: neg     edx
 * 0000000140038AC7: test    eax, eax
 * 0000000140038AC9: cmovns  r10d, eax
 * 0000000140038ACD: cmovns  edx, ecx
 * 0000000140038AD0: mov     eax, dword ptr [rbp+2480h+var_FB4+4]
 * 0000000140038AD6: mov     r8d, eax
 * 0000000140038AD9: neg     r8d
 * 0000000140038ADC: test    eax, eax
 * 0000000140038ADE: cmovns  r11d, eax
 * 0000000140038AE2: cmovns  r8d, ecx
 * 0000000140038AE6: mov     eax, [rbp+2480h+var_24D8]
 * 0000000140038AE9: mov     ecx, dword ptr [rbp+2480h+var_EA8]
 * 0000000140038AEF: sub     eax, r10d
 * 0000000140038AF2: sub     ecx, edx
 * 0000000140038AF4: cmp     ecx, eax
 * 0000000140038AF6: cmovge  ecx, eax
 * 0000000140038AF9: mov     eax, dword ptr [rbp+2480h+var_EA8+4]
 * 0000000140038AFF: sub     r9d, r11d
 * 0000000140038B02: mov     dword ptr [rbp+2480h+var_2470], ecx
 * 0000000140038B05: sub     eax, r8d
 * 0000000140038B08: cmp     eax, r9d
 * 0000000140038B0B: cmovge  eax, r9d
 * 0000000140038B0F: xor     r9d, r9d
 * 0000000140038B12: mov     [rbp+2480h+var_24C8], eax
 * 0000000140038B15: test    ecx, ecx
 * 0000000140038B17: jle     loc_140038CEA
 * 0000000140038B1D: test    eax, eax
 * 0000000140038B1F: jle     loc_140038CEA
 * 0000000140038B25: movsxd  rdi, [rbp+2480h+var_24D8]
 * 0000000140038B29: mov     eax, dword ptr [rbp+2480h+var_EA8]
 * 0000000140038B2F: mov     r15d, dword ptr [rbp+2480h+var_2470]
 * 0000000140038B33: mov     r12d, dword ptr [rbp+2480h+var_24E8]
 * 0000000140038B37: imul    eax, r8d
 * 0000000140038B3B: movsxd  rcx, eax
 * 0000000140038B3E: movsxd  rax, edx
 * 0000000140038B41: add     rcx, rax
 * 0000000140038B44: mov     rax, [rbp+2480h+var_24F8]
 * 0000000140038B48: lea     rdx, [rax+rcx*4]
 * 0000000140038B4C: mov     eax, edi
 * 0000000140038B4E: imul    eax, r11d
 * 0000000140038B52: mov     [rbp+2480h+var_24F0], rdx
 * 0000000140038B56: movsxd  rcx, eax
 * 0000000140038B59: movsxd  rax, r10d
 * 0000000140038B5C: add     rcx, rax
 * 0000000140038B5F: mov     rax, [rbp+2480h+var_24A0]
 * 0000000140038B63: lea     rcx, [rax+rcx*4]
 * 0000000140038B67: xor     eax, eax
 * 0000000140038B69: mov     r8d, eax
 * 0000000140038B6C: mov     [rbp+2480h+var_24D8], eax
 * 0000000140038B6F: movsxd  rax, dword ptr [rbp+2480h+var_EA8]
 * 0000000140038B76: shl     rax, 2
 * 0000000140038B7A: mov     [rbp+2480h+var_24F8], rax
 * 0000000140038B7E: mov     rax, rdi
 * 0000000140038B81: mov     r14, [rbp+2480h+var_24F8]
 * 0000000140038B85: shl     rax, 2
 * 0000000140038B89: mov     [rbp+2480h+var_24C0], rax
 * 0000000140038B8D: mov     eax, [rbp+2480h+var_24C8]
 * 0000000140038B90: mov     rbx, [rbp+2480h+var_24C0]
 * 0000000140038B94: mov     [rbp+2480h+var_24A0], rcx
 * 0000000140038B98: mov     dword ptr [rbp+2480h+var_2470], r9d
 * 0000000140038B9C: mov     edi, r9d
 * 0000000140038B9F: test    r15d, r15d
 * 0000000140038BA2: jle     loc_140038CAA
 * 0000000140038BA8: mov     r11, rcx
 * 0000000140038BAB: lea     r10, [rdx+2]
 * 0000000140038BAF: sub     r11, rdx
 * 0000000140038BB2: movzx   eax, byte ptr [r10-2]
 * 0000000140038BB7: movzx   ecx, byte ptr [r10-1]
 * 0000000140038BBC: lea     edx, [rax+rcx*2]
 * 0000000140038BBF: movzx   eax, byte ptr [r10]
 * 0000000140038BC3: add     edx, eax
 * 0000000140038BC5: shr     edx, 2
 * 0000000140038BC8: not     dl
 * 0000000140038BCA: test    dl, dl
 * 0000000140038BCC: jz      loc_140038C82
 * 0000000140038BD2: movzx   edi, byte ptr [r10+r11]
 * 0000000140038BD7: mov     r9d, 80808081h
 * 0000000140038BDD: movzx   r8d, dl
 * 0000000140038BE1: mov     eax, r9d
 * 0000000140038BE4: movzx   ecx, r12b
 * 0000000140038BE8: sub     ecx, edi
 * 0000000140038BEA: imul    ecx, r8d
 * 0000000140038BEE: imul    ecx
 * 0000000140038BF0: add     edx, ecx
 * 0000000140038BF2: movzx   ecx, byte ptr [rbp+2480h+var_24E8+1]
 * 0000000140038BF6: sar     edx, 7
 * 0000000140038BF9: mov     eax, edx
 * 0000000140038BFB: shr     eax, 1Fh
 * 0000000140038BFE: add     edx, eax
 * 0000000140038C00: mov     eax, r9d
 * 0000000140038C03: add     dl, dil
 * 0000000140038C06: mov     [r10+r11], dl
 * 0000000140038C0A: movzx   edi, byte ptr [r10+r11-1]
 * 0000000140038C10: sub     ecx, edi
 * 0000000140038C12: imul    ecx, r8d
 * 0000000140038C16: imul    ecx
 * 0000000140038C18: add     edx, ecx
 * 0000000140038C1A: movzx   ecx, byte ptr [rbp+2480h+var_24E8+2]
 * 0000000140038C1E: sar     edx, 7
 * 0000000140038C21: mov     eax, edx
 * 0000000140038C23: shr     eax, 1Fh
 * 0000000140038C26: add     edx, eax
 * 0000000140038C28: mov     eax, r9d
 * 0000000140038C2B: add     dl, dil
 * 0000000140038C2E: mov     [r10+r11-1], dl
 * 0000000140038C33: movzx   edi, byte ptr [r10+r11-2]
 * 0000000140038C39: sub     ecx, edi
 * 0000000140038C3B: imul    ecx, r8d
 * 0000000140038C3F: imul    ecx
 * 0000000140038C41: add     edx, ecx
 * 0000000140038C43: mov     ecx, 0FFh
 * 0000000140038C48: sar     edx, 7
 * 0000000140038C4B: mov     eax, edx
 * 0000000140038C4D: shr     eax, 1Fh
 * 0000000140038C50: add     edx, eax
 * 0000000140038C52: mov     eax, r9d
 * 0000000140038C55: add     dl, dil
 * 0000000140038C58: mov     [r10+r11-2], dl
 * 0000000140038C5D: movzx   edi, byte ptr [r10+r11+1]
 * 0000000140038C63: sub     ecx, edi
 * 0000000140038C65: imul    ecx, r8d
 * 0000000140038C69: imul    ecx
 * 0000000140038C6B: add     edx, ecx
 * 0000000140038C6D: sar     edx, 7
 * 0000000140038C70: mov     eax, edx
 * 0000000140038C72: shr     eax, 1Fh
 * 0000000140038C75: add     edx, eax
 * 0000000140038C77: add     dl, dil
 * 0000000140038C7A: mov     edi, dword ptr [rbp+2480h+var_2470]
 * 0000000140038C7D: mov     [r10+r11+1], dl
 * 0000000140038C82: add     edi, r13d
 * 0000000140038C85: add     r10, rsi
 * 0000000140038C88: mov     dword ptr [rbp+2480h+var_2470], edi
 * 0000000140038C8B: cmp     edi, r15d
 * 0000000140038C8E: jl      loc_140038BB2
 * 0000000140038C94: mov     eax, [rbp+2480h+var_24C8]
 * 0000000140038C97: xor     r9d, r9d
 * 0000000140038C9A: mov     rdx, [rbp+2480h+var_24F0]
 * 0000000140038C9E: mov     rcx, [rbp+2480h+var_24A0]
 * 0000000140038CA2: mov     r8d, [rbp+2480h+var_24D8]
 * 0000000140038CA6: mov     rbx, [rbp+2480h+var_24C0]
 * 0000000140038CAA: add     rdx, r14
 * 0000000140038CAD: add     rcx, rbx
 * 0000000140038CB0: add     r8d, r13d
 * 0000000140038CB3: mov     [rbp+2480h+var_24F0], rdx
 * 0000000140038CB7: mov     [rbp+2480h+var_24A0], rcx
 * 0000000140038CBB: mov     [rbp+2480h+var_24D8], r8d
 * 0000000140038CBF: cmp     r8d, eax
 * 0000000140038CC2: jl      loc_140038B98
 * 0000000140038CC8: mov     r12d, [rbp+2480h+var_2468]
 * 0000000140038CCC: mov     r14, 0C81ECB17B1B54A58h
 * 0000000140038CD6: mov     rdi, [rsp+2580h+var_2518]
 * 0000000140038CDB: mov     r15, 7F1137FAB69605Eh
 * 0000000140038CE5: mov     ebx, 68h ; 'h'
 * 0000000140038CEA: mov     rcx, [rsp+2580h+var_2510]
 * 0000000140038CEF: mov     rax, cs:off_1400BC038
 * 0000000140038CF6: call    cs:__guard_dispatch_icall_fptr
 * 0000000140038CFC: mov     rax, [rsp+2580h+var_2508]
 * 0000000140038D01: test    rax, rax
 * 0000000140038D04: jz      short loc_140038D19
 * 0000000140038D06: mov     rdx, rax
 * 0000000140038D09: mov     rcx, rdi
 * 0000000140038D0C: mov     rax, cs:off_1400BC078
 * 0000000140038D13: call    cs:__guard_dispatch_icall_fptr
 * 0000000140038D19: mov     rax, cs:off_1400BC030
 * 0000000140038D20: mov     rcx, rdi
 * 0000000140038D23: call    cs:__guard_dispatch_icall_fptr
 * 0000000140038D29: xor     eax, eax
 * 0000000140038D2B: cmp     [rbp+2480h+var_2498], eax
 * 0000000140038D2E: jl      loc_1400392D6
 * 0000000140038D34: mov     eax, [rbp+2480h+var_FEC]
 * 0000000140038D3A: lea     rcx, [rbp+2480h+var_1530]; void *
 * 0000000140038D41: mov     rdi, [rbp+2480h+var_FE0]
 * 0000000140038D48: mov     r8, rbx; Size
 * 0000000140038D4B: mov     dword ptr [rbp+2480h+var_2470], eax
 * 0000000140038D4E: xor     edx, edx; Val
 * 0000000140038D50: mov     rax, [rbp+2480h+var_FC8]
 * 0000000140038D57: mov     [rsp+2580h+var_2508], rax
 * 0000000140038D5C: mov     [rbp+2480h+var_24F0], rdi
 * 0000000140038D60: call    memset_0
 * 0000000140038D65: mov     r8, rbx; Size
 * 0000000140038D68: lea     rcx, [rbp+2480h+var_15A0]; void *
 * 0000000140038D6F: xor     edx, edx; Val
 * 0000000140038D71: call    memset_0
 * 0000000140038D76: xor     eax, eax
 * 0000000140038D78: lea     rcx, [rbp+2480h+var_C10]; void *
 * 0000000140038D7F: xor     edx, edx; Val
 * 0000000140038D81: mov     [rbp+2480h+var_24A0], rax
 * 0000000140038D85: mov     dword ptr [rbp+2480h+var_24E8], eax
 * 0000000140038D88: mov     [rbp+2480h+var_24D8], eax
 * 0000000140038D8B: lea     r8d, [rax+2Ch]; Size
 * 0000000140038D8F: call    memset_0
 * 0000000140038D94: xor     eax, eax
 * 0000000140038D96: mov     [rbp+2480h+var_F40], rax
 * 0000000140038D9D: mov     [rbp+2480h+var_F38], rax
 * 0000000140038DA4: test    rdi, rdi
 * 0000000140038DA7: jz      loc_1400392D6
 * 0000000140038DAD: mov     rdi, [rbp+2480h+lpMem]
 * 0000000140038DB1: lea     edx, [rax+7]
 * 0000000140038DB4: mov     rax, cs:off_1400BC050
 * 0000000140038DBB: mov     rcx, rdi
 * 0000000140038DBE: call    cs:__guard_dispatch_icall_fptr
 * 0000000140038DC4: test    rax, rax
 * 0000000140038DC7: jz      loc_1400392D0
 * 0000000140038DCD: mov     rcx, rax
 * 0000000140038DD0: lea     r8, [rbp+2480h+var_1530]
 * 0000000140038DD7: mov     rax, cs:off_1400BC068
 * 0000000140038DDE: mov     edx, ebx
 * 0000000140038DE0: call    cs:__guard_dispatch_icall_fptr
 * 0000000140038DE6: test    eax, eax
 * 0000000140038DE8: jz      short loc_140038E07
 * 0000000140038DEA: mov     rax, [rbp+2480h+var_1518]
 * 0000000140038DF1: mov     [rbp+2480h+var_24A0], rax
 * 0000000140038DF5: mov     eax, [rbp+2480h+var_152C]
 * 0000000140038DFB: mov     dword ptr [rbp+2480h+var_24E8], eax
 * 0000000140038DFE: mov     eax, [rbp+2480h+var_1528]
 * 0000000140038E04: mov     [rbp+2480h+var_24D8], eax
 * 0000000140038E07: mov     rax, cs:off_1400BC010
 * 0000000140038E0E: mov     rcx, rdi
 * 0000000140038E11: call    cs:__guard_dispatch_icall_fptr
 * 0000000140038E17: mov     rdi, rax
 * 0000000140038E1A: mov     [rsp+2580h+var_2518], rax
 * 0000000140038E1F: xor     eax, eax
 * 0000000140038E21: test    rdi, rdi
 * 0000000140038E24: jz      loc_1400392D0
 * 0000000140038E2A: mov     [rbp+2480h+var_1EF0], rax
 * 0000000140038E31: lea     r9, [rbp+2480h+var_1EF0]
 * 0000000140038E38: mov     [rbp+2480h+var_24C8], eax
 * 0000000140038E3B: lea     rdx, [rbp+2480h+var_C10]
 * 0000000140038E42: mov     [rbp+2480h+var_BF0], rax
 * 0000000140038E49: xorps   xmm0, xmm0
 * 0000000140038E4C: mov     [rbp+2480h+var_BE8], eax
 * 0000000140038E52: xor     r8d, r8d
 * 0000000140038E55: mov     eax, dword ptr [rbp+2480h+var_FA4+8]
 * 0000000140038E5B: mov     rcx, rdi
 * 0000000140038E5E: sub     eax, dword ptr [rbp+2480h+var_FA4]
 * 0000000140038E64: mov     [rbp+2480h+var_C0C], eax
 * 0000000140038E6A: mov     eax, dword ptr [rbp+2480h+var_FA4+4]
 * 0000000140038E70: sub     eax, dword ptr [rbp+2480h+var_FA4+0Ch]
 * 0000000140038E76: mov     [rbp+2480h+var_C08], eax
 * 0000000140038E7C: mov     eax, 20h ; ' '
 * 0000000140038E81: mov     [rbp+2480h+var_C02], ax
 * 0000000140038E88: xor     eax, eax
 * 0000000140038E8A: mov     [rsp+2580h+var_2558], eax
 * 0000000140038E8E: mov     [rsp+2580h+var_2560], rax
 * 0000000140038E93: mov     rax, cs:off_1400BC018
 * 0000000140038E9A: movdqu  [rbp+2480h+var_C00], xmm0
 * 0000000140038EA2: mov     [rbp+2480h+var_C10], 28h ; '('
 * 0000000140038EAC: mov     [rbp+2480h+var_C04], r13w
 * 0000000140038EB4: call    cs:__guard_dispatch_icall_fptr
 * 0000000140038EBA: mov     [rsp+2580h+var_2510], rax
 * 0000000140038EBF: test    rax, rax
 * 0000000140038EC2: jnz     short loc_140038EF0
 * 0000000140038EC4: call    cs:__imp_GetLastError
 * 0000000140038ECA: mov     [rbp+2480h+var_24C8], eax
 * 0000000140038ECD: test    eax, eax
 * 0000000140038ECF: jle     short loc_140038EDE
 * 0000000140038ED1: movzx   eax, ax
 * 0000000140038ED4: or      eax, 80070000h
 * 0000000140038ED9: mov     [rbp+2480h+var_24C8], eax
 * 0000000140038EDC: test    eax, eax
 * 0000000140038EDE: js      loc_140039259
 * 0000000140038EE4: mov     [rbp+2480h+var_24C8], 80004005h
 * 0000000140038EEB: jmp     loc_140039259
 * 0000000140038EF0: mov     rcx, rax
 * 0000000140038EF3: lea     r8, [rbp+2480h+var_15A0]
 * 0000000140038EFA: mov     rax, cs:off_1400BC068
 * 0000000140038F01: mov     edx, ebx
 * 0000000140038F03: call    cs:__guard_dispatch_icall_fptr
 * 0000000140038F09: xor     edx, edx
 * 0000000140038F0B: test    eax, eax
 * 0000000140038F0D: mov     ecx, edx
 * 0000000140038F0F: mov     eax, dword ptr [rbp+2480h+var_FA4+8]
 * 0000000140038F15: cmovnz  rcx, [rbp+2480h+var_1588]
 * 0000000140038F1D: sub     eax, dword ptr [rbp+2480h+var_FA4]
 * 0000000140038F23: mov     rdx, [rsp+2580h+var_2510]
 * 0000000140038F28: mov     dword ptr [rbp+2480h+var_F38], eax
 * 0000000140038F2E: mov     eax, dword ptr [rbp+2480h+var_FA4+0Ch]
 * 0000000140038F34: sub     eax, dword ptr [rbp+2480h+var_FA4+4]
 * 0000000140038F3A: mov     dword ptr [rbp+2480h+var_F38+4], eax
 * 0000000140038F40: mov     rax, cs:off_1400BC078
 * 0000000140038F47: mov     [rbp+2480h+var_24F8], rcx
 * 0000000140038F4B: mov     rcx, rdi
 * 0000000140038F4E: call    cs:__guard_dispatch_icall_fptr
 * 0000000140038F54: mov     rax, cs:off_1400BC080
 * 0000000140038F5B: mov     edx, r13d
 * 0000000140038F5E: mov     rcx, rdi
 * 0000000140038F61: call    cs:__guard_dispatch_icall_fptr
 * 0000000140038F67: mov     rdx, [rsp+2580h+var_2508]
 * 0000000140038F6C: mov     rcx, rdi
 * 0000000140038F6F: mov     rax, cs:off_1400BC078
 * 0000000140038F76: call    cs:__guard_dispatch_icall_fptr
 * 0000000140038F7C: mov     [rsp+2580h+var_2508], rax
 * 0000000140038F81: xor     ecx, ecx
 * 0000000140038F83: mov     rax, cs:off_1400BC070
 * 0000000140038F8A: call    cs:__guard_dispatch_icall_fptr
 * 0000000140038F90: lea     rdx, [rbp+2480h+var_F40]
 * 0000000140038F97: mov     rcx, rdi
 * 0000000140038F9A: mov     r8, rax
 * 0000000140038F9D: mov     rax, cs:off_1400BC0E8
 * 0000000140038FA4: call    cs:__guard_dispatch_icall_fptr
 * 0000000140038FAA: mov     rdx, [rbp+2480h+var_24F0]
 * 0000000140038FAE: lea     r9, [rbp+2480h+var_F40]
 * 0000000140038FB5: xor     eax, eax
 * 0000000140038FB7: or      r8d, 0FFFFFFFFh
 * 0000000140038FBB: mov     qword ptr [rsp+2580h+var_2558], rax
 * 0000000140038FC0: mov     rcx, rdi
 * 0000000140038FC3: mov     eax, dword ptr [rbp+2480h+var_2438]
 * 0000000140038FC6: mov     dword ptr [rsp+2580h+var_2560], eax
 * 0000000140038FCA: mov     rax, cs:off_1400BC0D8
 * 0000000140038FD1: call    cs:__guard_dispatch_icall_fptr
 * 0000000140038FD7: cmp     dword ptr [rbp+2480h+var_2480], r13d
 * 0000000140038FDB: jnz     short loc_140038FFF
 * 0000000140038FDD: xor     eax, eax
 * 0000000140038FDF: cmp     dword ptr [rbp+2480h+var_2470], eax
 * 0000000140038FE2: jz      short loc_140038FF6
 * 0000000140038FE4: lea     ecx, [rax+8]
 * 0000000140038FE7: mov     rax, cs:off_1400BC118
 * 0000000140038FEE: call    cs:__guard_dispatch_icall_fptr
 * 0000000140038FF4: jmp     short loc_140039004
 * 0000000140038FF6: mov     dword ptr [rbp+2480h+var_2470], 0FFFFFFh
 * 0000000140038FFD: jmp     short loc_14003900A
 * 0000000140038FFF: mov     eax, 0FFA8A8A8h
 * 0000000140039004: mov     dword ptr [rbp+2480h+var_2470], eax
 * 0000000140039007: mov     dword ptr [rbp+2480h+var_2488], eax
 * 000000014003900A: mov     eax, dword ptr [rbp+2480h+var_FA4]
 * 0000000140039010: xor     r9d, r9d
 * 0000000140039013: movsxd  r11, dword ptr [rbp+2480h+var_24E8]
 * 0000000140039017: mov     r8d, eax
 * 000000014003901A: mov     ebx, dword ptr [rbp+2480h+var_F38]
 * 0000000140039020: neg     r8d
 * 0000000140039023: test    eax, eax
 * 0000000140039025: mov     r10d, r9d
 * 0000000140039028: mov     edx, r9d
 * 000000014003902B: cmovns  r10d, eax
 * 000000014003902F: cmovns  r8d, r9d
 * 0000000140039033: mov     eax, dword ptr [rbp+2480h+var_FA4+4]
 * 0000000140039039: mov     ecx, eax
 * 000000014003903B: neg     ecx
 * 000000014003903D: test    eax, eax
 * 000000014003903F: cmovns  edx, eax
 * 0000000140039042: cmovns  ecx, r9d
 * 0000000140039046: mov     r9d, [rbp+2480h+var_24D8]
 * 000000014003904A: sub     ebx, r8d
 * 000000014003904D: mov     eax, r11d
 * 0000000140039050: sub     eax, r10d
 * 0000000140039053: cmp     ebx, eax
 * 0000000140039055: cmovge  ebx, eax
 * 0000000140039058: mov     eax, dword ptr [rbp+2480h+var_F38+4]
 * 000000014003905E: sub     r9d, edx
 * 0000000140039061: sub     eax, ecx
 * 0000000140039063: cmp     eax, r9d
 * 0000000140039066: cmovge  eax, r9d
 * 000000014003906A: xor     r9d, r9d
 * 000000014003906D: mov     dword ptr [rbp+2480h+var_2480], eax
 * 0000000140039070: test    ebx, ebx
 * 0000000140039072: jle     loc_14003922A
 * 0000000140039078: test    eax, eax
 * 000000014003907A: jle     loc_14003922A
 * 0000000140039080: imul    ecx, dword ptr [rbp+2480h+var_F38]
 * 0000000140039087: imul    edx, r11d
 * 000000014003908B: movsxd  rax, r8d
 * 000000014003908E: movsxd  rcx, ecx
 * 0000000140039091: add     rcx, rax
 * 0000000140039094: mov     rax, [rbp+2480h+var_24F8]
 * 0000000140039098: lea     rdi, [rax+rcx*4]
 * 000000014003909C: movsxd  rcx, edx
 * 000000014003909F: movsxd  rax, r10d
 * 00000001400390A2: add     rcx, rax
 * 00000001400390A5: mov     [rbp+2480h+var_24F0], rdi
 * 00000001400390A9: mov     rax, [rbp+2480h+var_24A0]
 * 00000001400390AD: lea     rcx, [rax+rcx*4]
 * 00000001400390B1: xor     eax, eax
 * 00000001400390B3: mov     edx, eax
 * 00000001400390B5: mov     dword ptr [rbp+2480h+var_2438], eax
 * 00000001400390B8: movsxd  rax, dword ptr [rbp+2480h+var_F38]
 * 00000001400390BF: shl     rax, 2
 * 00000001400390C3: mov     [rbp+2480h+var_24F8], rax
 * 00000001400390C7: mov     rax, r11
 * 00000001400390CA: mov     r12, [rbp+2480h+var_24F8]
 * 00000001400390CE: shl     rax, 2
 * 00000001400390D2: mov     [rbp+2480h+var_24C0], rax
 * 00000001400390D6: mov     eax, dword ptr [rbp+2480h+var_2480]
 * 00000001400390D9: mov     r14, [rbp+2480h+var_24C0]
 * 00000001400390DD: mov     [rbp+2480h+var_24A0], rcx
 * 00000001400390E1: mov     dword ptr [rbp+2480h+var_24E8], r9d
 * 00000001400390E5: mov     r8d, r9d
 * 00000001400390E8: test    ebx, ebx
 * 00000001400390EA: jle     loc_1400391FB
 * 00000001400390F0: mov     r14d, dword ptr [rbp+2480h+var_2488]
 * 00000001400390F4: lea     r9, [rdi+2]
 * 00000001400390F8: mov     r11, rcx
 * 00000001400390FB: sub     r11, rdi
 * 00000001400390FE: movzx   eax, byte ptr [r9-2]
 * 0000000140039103: movzx   ecx, byte ptr [r9-1]
 * 0000000140039108: lea     edx, [rax+rcx*2]
 * 000000014003910B: movzx   eax, byte ptr [r9]
 * 000000014003910F: add     edx, eax
 * 0000000140039111: shr     edx, 2
 * 0000000140039114: not     dl
 * 0000000140039116: test    dl, dl
 * 0000000140039118: jz      loc_1400391CF
 * 000000014003911E: movzx   edi, byte ptr [r11+r9]
 * 0000000140039123: mov     r10d, 80808081h
 * 0000000140039129: movzx   r8d, dl
 * 000000014003912D: mov     eax, r10d
 * 0000000140039130: movzx   ecx, r14b
 * 0000000140039134: sub     ecx, edi
 * 0000000140039136: imul    ecx, r8d
 * 000000014003913A: imul    ecx
 * 000000014003913C: add     edx, ecx
 * 000000014003913E: movzx   ecx, byte ptr [rbp+2480h+var_2470+1]
 * 0000000140039142: sar     edx, 7
 * 0000000140039145: mov     eax, edx
 * 0000000140039147: shr     eax, 1Fh
 * 000000014003914A: add     edx, eax
 * 000000014003914C: mov     eax, r10d
 * 000000014003914F: add     dl, dil
 * 0000000140039152: mov     [r11+r9], dl
 * 0000000140039156: movzx   edi, byte ptr [r11+r9-1]
 * 000000014003915C: sub     ecx, edi
 * 000000014003915E: imul    ecx, r8d
 * 0000000140039162: imul    ecx
 * 0000000140039164: add     edx, ecx
 * 0000000140039166: movzx   ecx, byte ptr [rbp+2480h+var_2470+2]
 * 000000014003916A: sar     edx, 7
 * 000000014003916D: mov     eax, edx
 * 000000014003916F: shr     eax, 1Fh
 * 0000000140039172: add     edx, eax
 * 0000000140039174: mov     eax, r10d
 * 0000000140039177: add     dl, dil
 * 000000014003917A: mov     [r11+r9-1], dl
 * 000000014003917F: movzx   edi, byte ptr [r11+r9-2]
 * 0000000140039185: sub     ecx, edi
 * 0000000140039187: imul    ecx, r8d
 * 000000014003918B: imul    ecx
 * 000000014003918D: add     edx, ecx
 * 000000014003918F: mov     ecx, 0FFh
 * 0000000140039194: sar     edx, 7
 * 0000000140039197: mov     eax, edx
 * 0000000140039199: shr     eax, 1Fh
 * 000000014003919C: add     edx, eax
 * 000000014003919E: mov     eax, r10d
 * 00000001400391A1: add     dl, dil
 * 00000001400391A4: mov     [r11+r9-2], dl
 * 00000001400391A9: movzx   edi, byte ptr [r11+r9+1]
 * 00000001400391AF: sub     ecx, edi
 * 00000001400391B1: imul    ecx, r8d
 * 00000001400391B5: mov     r8d, dword ptr [rbp+2480h+var_24E8]
 * 00000001400391B9: imul    ecx
 * 00000001400391BB: add     edx, ecx
 * 00000001400391BD: sar     edx, 7
 * 00000001400391C0: mov     eax, edx
 * 00000001400391C2: shr     eax, 1Fh
 * 00000001400391C5: add     edx, eax
 * 00000001400391C7: add     dl, dil
 * 00000001400391CA: mov     [r11+r9+1], dl
 * 00000001400391CF: add     r8d, r13d
 * 00000001400391D2: add     r9, rsi
 * 00000001400391D5: mov     dword ptr [rbp+2480h+var_24E8], r8d
 * 00000001400391D9: cmp     r8d, ebx
 * 00000001400391DC: jl      loc_1400390FE
 * 00000001400391E2: mov     eax, dword ptr [rbp+2480h+var_2480]
 * 00000001400391E5: xor     r9d, r9d
 * 00000001400391E8: mov     rdi, [rbp+2480h+var_24F0]
 * 00000001400391EC: mov     rcx, [rbp+2480h+var_24A0]
 * 00000001400391F0: mov     edx, dword ptr [rbp+2480h+var_2438]
 * 00000001400391F3: mov     r12, [rbp+2480h+var_24F8]
 * 00000001400391F7: mov     r14, [rbp+2480h+var_24C0]
 * 00000001400391FB: add     rdi, r12
 * 00000001400391FE: add     rcx, r14
 * 0000000140039201: add     edx, r13d
 * 0000000140039204: mov     [rbp+2480h+var_24F0], rdi
 * 0000000140039208: mov     [rbp+2480h+var_24A0], rcx
 * 000000014003920C: mov     dword ptr [rbp+2480h+var_2438], edx
 * 000000014003920F: cmp     edx, eax
 * 0000000140039211: jl      loc_1400390E1
 * 0000000140039217: mov     r12d, [rbp+2480h+var_2468]
 * 000000014003921B: mov     r14, 0C81ECB17B1B54A58h
 * 0000000140039225: mov     rdi, [rsp+2580h+var_2518]
 * 000000014003922A: mov     rcx, [rsp+2580h+var_2510]
 * 000000014003922F: mov     rax, cs:off_1400BC038
 * 0000000140039236: call    cs:__guard_dispatch_icall_fptr
 * 000000014003923C: mov     rax, [rsp+2580h+var_2508]
 * 0000000140039241: test    rax, rax
 * 0000000140039244: jz      short loc_140039259
 * 0000000140039246: mov     rdx, rax
 * 0000000140039249: mov     rcx, rdi
 * 000000014003924C: mov     rax, cs:off_1400BC078
 * 0000000140039253: call    cs:__guard_dispatch_icall_fptr
 * 0000000140039259: mov     rax, cs:off_1400BC030
 * 0000000140039260: mov     rcx, rdi
 * 0000000140039263: call    cs:__guard_dispatch_icall_fptr
 * 0000000140039269: xor     eax, eax
 * 000000014003926B: cmp     [rbp+2480h+var_24C8], eax
 * 000000014003926E: jl      short loc_1400392D6
 * 0000000140039270: jmp     loc_14003A018
 * 0000000140039275: cmp     [rbp+2480h+var_FEC], eax
 * 000000014003927B: jnz     short loc_140039284
 * 000000014003927D: mov     al, 0C0h
 * 000000014003927F: cmp     edi, r13d
 * 0000000140039282: jnz     short loc_140039286
 * 0000000140039284: mov     al, 0FFh
 * 0000000140039286: xor     ecx, ecx
 * 0000000140039288: mov     byte ptr [rbp+2480h+var_2470+2], al
 * 000000014003928B: xor     eax, eax
 * 000000014003928D: mov     byte ptr [rbp+2480h+var_2470], cl
 * 0000000140039290: mov     qword ptr [rbp+2480h+var_1998], rax
 * 0000000140039297: mov     qword ptr [rbp+2480h+var_1998+8], rax
 * 000000014003929E: mov     qword ptr [rbp+2480h+var_1988], rax
 * 00000001400392A5: mov     qword ptr [rbp+2480h+var_1988+8], rax
 * 00000001400392AC: mov     rax, cs:off_1400BC010
 * 00000001400392B3: mov     byte ptr [rbp+2480h+var_2470+1], cl
 * 00000001400392B6: mov     rcx, [rbp+2480h+lpMem]
 * 00000001400392BA: mov     byte ptr [rbp+2480h+var_2470+3], r13b
 * 00000001400392BE: call    cs:__guard_dispatch_icall_fptr
 * 00000001400392C4: xor     r11d, r11d
 * 00000001400392C7: mov     [rbp+2480h+var_2500], rax
 * 00000001400392CB: test    rax, rax
 * 00000001400392CE: jnz     short loc_1400392DD
 * 00000001400392D0: call    cs:__imp_GetLastError
 * 00000001400392D6: xor     edi, edi
 * 00000001400392D8: jmp     loc_14003A060
 * 00000001400392DD: cmp     edi, r13d
 * 00000001400392E0: jnz     loc_1400393B3
 * 00000001400392E6: mov     eax, dword ptr [rbp+2480h+var_FB4+8]
 * 00000001400392EC: mov     edx, dword ptr [rbp+2480h+var_FA4+8]
 * 00000001400392F2: mov     r8d, dword ptr [rbp+2480h+var_FB4]
 * 00000001400392F9: sub     eax, r8d
 * 00000001400392FC: mov     r9d, dword ptr [rbp+2480h+var_FA4]
 * 0000000140039303: sub     edx, r9d
 * 0000000140039306: mov     edi, dword ptr [rbp+2480h+var_FA4+0Ch]
 * 000000014003930C: cmp     edx, eax
 * 000000014003930E: mov     ecx, edx
 * 0000000140039310: mov     r10d, edi
 * 0000000140039313: cmovle  ecx, eax
 * 0000000140039316: sub     r10d, dword ptr [rbp+2480h+var_FB4+4]
 * 000000014003931D: and     [rbp+2480h+var_24C8], r11d
 * 0000000140039321: mov     dword ptr [rbp+2480h+var_24E8], ecx
 * 0000000140039324: mov     [rbp+2480h+var_24D8], r10d
 * 0000000140039328: cmp     [rbp+2480h+var_FF0], r11d
 * 000000014003932F: jz      short loc_140039359
 * 0000000140039331: sub     r8d, dword ptr [rbp+2480h+var_FB4+8]
 * 0000000140039338: sub     r9d, dword ptr [rbp+2480h+var_FA4+8]
 * 000000014003933F: lea     r11d, [r8+rcx]
 * 0000000140039343: lea     r8d, [r9+rcx]
 * 0000000140039347: mov     dword ptr [rbp+2480h+var_1998], r11d
 * 000000014003934E: mov     [rbp+2480h+var_24C8], r8d
 * 0000000140039352: mov     dword ptr [rbp+2480h+var_1988], r8d
 * 0000000140039359: sub     edi, dword ptr [rbp+2480h+var_FA4+4]
 * 000000014003935F: lea     r8d, [r11+rax]
 * 0000000140039363: mov     eax, dword ptr [rbp+2480h+var_FB4+0Ch]
 * 0000000140039369: sub     eax, dword ptr [rbp+2480h+var_FB4+4]
 * 000000014003936F: mov     dword ptr [rbp+2480h+var_24B0], eax
 * 0000000140039372: mov     dword ptr [rbp+2480h+var_1998+0Ch], eax
 * 0000000140039378: mov     eax, dword ptr [rbp+2480h+var_FA4+4]
 * 000000014003937E: sub     eax, dword ptr [rbp+2480h+var_FB4+4]
 * 0000000140039384: mov     [rbp+2480h+var_2498], r8d
 * 0000000140039388: mov     dword ptr [rbp+2480h+var_1998+8], r8d
 * 000000014003938F: mov     r8d, [rbp+2480h+var_24C8]
 * 0000000140039393: add     r8d, edx
 * 0000000140039396: mov     dword ptr [rbp+2480h+var_1988+4], eax
 * 000000014003939C: add     edi, eax
 * 000000014003939E: mov     dword ptr [rbp+2480h+var_1988+8], r8d
 * 00000001400393A5: mov     dword ptr [rbp+2480h+var_24C0], edi
 * 00000001400393A8: mov     dword ptr [rbp+2480h+var_1988+0Ch], edi
 * 00000001400393AE: mov     edi, dword ptr [rbp+2480h+var_24B0]
 * 00000001400393B1: jmp     short loc_14003940C
 * 00000001400393B3: movups  xmm0, [rbp+2480h+var_FB4]
 * 00000001400393BA: mov     ecx, dword ptr [rbp+2480h+var_19D0]
 * 00000001400393C0: movups  xmm1, [rbp+2480h+var_FA4]
 * 00000001400393C7: mov     r10d, dword ptr [rbp+2480h+var_19D0+4]
 * 00000001400393CE: movdqu  [rbp+2480h+var_1998], xmm0
 * 00000001400393D6: mov     r8d, dword ptr [rbp+2480h+var_1998+8]
 * 00000001400393DD: mov     edi, dword ptr [rbp+2480h+var_1998+0Ch]
 * 00000001400393E3: movdqu  [rbp+2480h+var_1988], xmm1
 * 00000001400393EB: mov     eax, dword ptr [rbp+2480h+var_1988+0Ch]
 * 00000001400393F1: mov     [rbp+2480h+var_2498], r8d
 * 00000001400393F5: mov     r8d, dword ptr [rbp+2480h+var_1988+8]
 * 00000001400393FC: mov     dword ptr [rbp+2480h+var_24C0], eax
 * 00000001400393FF: mov     eax, dword ptr [rbp+2480h+var_1988+4]
 * 0000000140039405: mov     dword ptr [rbp+2480h+var_24E8], ecx
 * 0000000140039408: mov     [rbp+2480h+var_24D8], r10d
 * 000000014003940C: mov     dword ptr [rbp+2480h+var_24B8], eax
 * 000000014003940F: lea     r9, [rbp+2480h+var_1EE8]
 * 0000000140039416: xor     eax, eax
 * 0000000140039418: mov     [rbp+2480h+var_24C8], r8d
 * 000000014003941C: mov     [rbp+2480h+var_1EE8], rax
 * 0000000140039423: lea     rdx, [rbp+2480h+var_DC0]
 * 000000014003942A: mov     [rbp+2480h+var_DA0], rax
 * 0000000140039431: xorps   xmm0, xmm0
 * 0000000140039434: mov     [rbp+2480h+var_D98], eax
 * 000000014003943A: xor     r8d, r8d
 * 000000014003943D: mov     eax, r10d
 * 0000000140039440: mov     [rbp+2480h+var_DBC], ecx
 * 0000000140039446: mov     rcx, [rbp+2480h+var_2500]
 * 000000014003944A: neg     eax
 * 000000014003944C: mov     [rbp+2480h+var_DB8], eax
 * 0000000140039452: mov     eax, 20h ; ' '
 * 0000000140039457: mov     [rbp+2480h+var_DB2], ax
 * 000000014003945E: xor     eax, eax
 * 0000000140039460: mov     [rsp+2580h+var_2558], eax
 * 0000000140039464: mov     [rsp+2580h+var_2560], rax
 * 0000000140039469: mov     rax, cs:off_1400BC018
 * 0000000140039470: movdqu  [rbp+2480h+var_DB0], xmm0
 * 0000000140039478: mov     [rbp+2480h+var_DC0], 28h ; '('
 * 0000000140039482: mov     [rbp+2480h+var_DB4], r13w
 * 000000014003948A: call    cs:__guard_dispatch_icall_fptr
 * 0000000140039490: mov     [rbp+2480h+var_24A8], rax
 * 0000000140039494: test    rax, rax
 * 0000000140039497: jnz     short loc_1400394A6
 * 0000000140039499: call    cs:__imp_GetLastError
 * 000000014003949F: xor     edi, edi
 * 00000001400394A1: jmp     loc_14003A047
 * 00000001400394A6: mov     rcx, [rbp+2480h+var_2500]
 * 00000001400394AA: mov     rdx, rax
 * 00000001400394AD: mov     rax, cs:off_1400BC078
 * 00000001400394B4: call    cs:__guard_dispatch_icall_fptr
 * 00000001400394BA: cmp     dword ptr [rbp+2480h+var_2480], r13d
 * 00000001400394BE: jnz     short loc_140039501
 * 00000001400394C0: mov     r8, [rbp+2480h+dwBytes]
 * 00000001400394C4: xor     eax, eax
 * 00000001400394C6: test    r8, r8
 * 00000001400394C9: jz      short loc_140039501
 * 00000001400394CB: mov     rcx, [rbp+2480h+var_2500]
 * 00000001400394CF: lea     rdx, [rbp+2480h+var_F30]
 * 00000001400394D6: mov     [rbp+2480h+var_F30], eax
 * 00000001400394DC: mov     [rbp+2480h+var_F2C], eax
 * 00000001400394E2: mov     eax, dword ptr [rbp+2480h+var_24E8]
 * 00000001400394E5: mov     [rbp+2480h+var_F28], eax
 * 00000001400394EB: mov     eax, [rbp+2480h+var_24D8]
 * 00000001400394EE: mov     [rbp+2480h+var_F24], eax
 * 00000001400394F4: mov     rax, cs:off_1400BC0E8
 * 00000001400394FB: call    cs:__guard_dispatch_icall_fptr
 * 0000000140039501: mov     eax, [rbp+2480h+var_FEC]
 * 0000000140039507: lea     rcx, [rbp+2480h+var_1610]; void *
 * 000000014003950E: mov     dword ptr [rbp+2480h+var_24B0], eax
 * 0000000140039511: mov     r8, rbx; Size
 * 0000000140039514: mov     rax, [rbp+2480h+var_FD0]
 * 000000014003951B: xor     edx, edx; Val
 * 000000014003951D: mov     [rsp+2580h+var_2508], rax
 * 0000000140039522: mov     rax, [rbp+2480h+var_FE8]
 * 0000000140039529: mov     [rbp+2480h+var_24F0], rax
 * 000000014003952D: call    memset_0
 * 0000000140039532: mov     r8, rbx; Size
 * 0000000140039535: lea     rcx, [rbp+2480h+var_1680]; void *
 * 000000014003953C: xor     edx, edx; Val
 * 000000014003953E: call    memset_0
 * 0000000140039543: xor     eax, eax
 * 0000000140039545: lea     rcx, [rbp+2480h+var_C40]; void *
 * 000000014003954C: xor     edx, edx; Val
 * 000000014003954E: mov     [rbp+2480h+var_24A0], rax
 * 0000000140039552: mov     dword ptr [rbp+2480h+var_24F8], eax
 * 0000000140039555: mov     dword ptr [rsp+2580h+var_2510], eax
 * 0000000140039559: lea     r8d, [rax+2Ch]; Size
 * 000000014003955D: call    memset_0
 * 0000000140039562: xor     eax, eax
 * 0000000140039564: mov     [rbp+2480h+var_F20], rax
 * 000000014003956B: mov     [rbp+2480h+var_F18], rax
 * 0000000140039572: cmp     [rbp+2480h+var_24F0], rax
 * 0000000140039576: jz      loc_14003A02C
 * 000000014003957C: mov     rcx, [rbp+2480h+var_2500]
 * 0000000140039580: lea     edx, [rax+7]
 * 0000000140039583: mov     rax, cs:off_1400BC050
 * 000000014003958A: call    cs:__guard_dispatch_icall_fptr
 * 0000000140039590: test    rax, rax
 * 0000000140039593: jnz     short loc_1400395A0
 * 0000000140039595: call    cs:__imp_GetLastError
 * 000000014003959B: jmp     loc_14003A02C
 * 00000001400395A0: mov     rcx, rax
 * 00000001400395A3: lea     r8, [rbp+2480h+var_1610]
 * 00000001400395AA: mov     rax, cs:off_1400BC068
 * 00000001400395B1: mov     edx, ebx
 * 00000001400395B3: call    cs:__guard_dispatch_icall_fptr
 * 00000001400395B9: test    eax, eax
 * 00000001400395BB: jz      short loc_1400395DB
 * 00000001400395BD: mov     rax, [rbp+2480h+var_15F8]
 * 00000001400395C4: mov     [rbp+2480h+var_24A0], rax
 * 00000001400395C8: mov     eax, [rbp+2480h+var_160C]
 * 00000001400395CE: mov     dword ptr [rbp+2480h+var_24F8], eax
 * 00000001400395D1: mov     eax, [rbp+2480h+var_1608]
 * 00000001400395D7: mov     dword ptr [rsp+2580h+var_2510], eax
 * 00000001400395DB: mov     rcx, [rbp+2480h+var_2500]
 * 00000001400395DF: mov     rax, cs:off_1400BC010
 * 00000001400395E6: call    cs:__guard_dispatch_icall_fptr
 * 00000001400395EC: mov     rcx, rax
 * 00000001400395EF: mov     [rbp+2480h+var_2440], rax
 * 00000001400395F3: xor     eax, eax
 * 00000001400395F5: test    rcx, rcx
 * 00000001400395F8: jz      short loc_140039595
 * 00000001400395FA: mov     [rbp+2480h+var_1EE0], rax
 * 0000000140039601: lea     r9, [rbp+2480h+var_1EE0]
 * 0000000140039608: mov     dword ptr [rsp+2580h+var_2518], eax
 * 000000014003960C: lea     rdx, [rbp+2480h+var_C40]
 * 0000000140039613: mov     [rbp+2480h+var_C20], rax
 * 000000014003961A: xorps   xmm0, xmm0
 * 000000014003961D: mov     [rbp+2480h+var_C18], eax
 * 0000000140039623: xor     r8d, r8d
 * 0000000140039626: mov     eax, [rbp+2480h+var_2498]
 * 0000000140039629: sub     eax, dword ptr [rbp+2480h+var_1998]
 * 000000014003962F: mov     [rbp+2480h+var_2498], eax
 * 0000000140039632: mov     [rbp+2480h+var_C3C], eax
 * 0000000140039638: mov     eax, dword ptr [rbp+2480h+var_1998+4]
 * 000000014003963E: sub     eax, edi
 * 0000000140039640: mov     [rbp+2480h+var_C40], 28h ; '('
 * 000000014003964A: mov     [rbp+2480h+var_C38], eax
 * 0000000140039650: mov     eax, 20h ; ' '
 * 0000000140039655: mov     [rbp+2480h+var_C32], ax
 * 000000014003965C: xor     eax, eax
 * 000000014003965E: mov     [rsp+2580h+var_2558], eax
 * 0000000140039662: mov     [rsp+2580h+var_2560], rax
 * 0000000140039667: mov     rax, cs:off_1400BC018
 * 000000014003966E: movdqu  [rbp+2480h+var_C30], xmm0
 * 0000000140039676: mov     [rbp+2480h+var_C34], r13w
 * 000000014003967E: call    cs:__guard_dispatch_icall_fptr
 * 0000000140039684: mov     [rbp+2480h+var_2460], rax
 * 0000000140039688: test    rax, rax
 * 000000014003968B: jnz     short loc_1400396BC
 * 000000014003968D: call    cs:__imp_GetLastError
 * 0000000140039693: mov     dword ptr [rsp+2580h+var_2518], eax
 * 0000000140039697: test    eax, eax
 * 0000000140039699: jle     short loc_1400396A9
 * 000000014003969B: movzx   eax, ax
 * 000000014003969E: or      eax, 80070000h
 * 00000001400396A3: mov     dword ptr [rsp+2580h+var_2518], eax
 * 00000001400396A7: test    eax, eax
 * 00000001400396A9: js      loc_140039A31
 * 00000001400396AF: mov     dword ptr [rsp+2580h+var_2518], 80004005h
 * 00000001400396B7: jmp     loc_140039A31
 * 00000001400396BC: mov     rcx, rax
 * 00000001400396BF: lea     r8, [rbp+2480h+var_1680]
 * 00000001400396C6: mov     rax, cs:off_1400BC068
 * 00000001400396CD: mov     edx, ebx
 * 00000001400396CF: call    cs:__guard_dispatch_icall_fptr
 * 00000001400396D5: mov     r8d, [rbp+2480h+var_2498]
 * 00000001400396D9: xor     edx, edx
 * 00000001400396DB: test    eax, eax
 * 00000001400396DD: mov     dword ptr [rbp+2480h+var_F18], r8d
 * 00000001400396E4: mov     rax, cs:off_1400BC078
 * 00000001400396EB: mov     ecx, edx
 * 00000001400396ED: cmovnz  rcx, [rbp+2480h+var_1668]
 * 00000001400396F5: sub     edi, dword ptr [rbp+2480h+var_1998+4]
 * 00000001400396FB: mov     rdx, [rbp+2480h+var_2460]
 * 00000001400396FF: mov     dword ptr [rbp+2480h+var_F18+4], edi
 * 0000000140039705: mov     rdi, [rbp+2480h+var_2440]
 * 0000000140039709: mov     [rbp+2480h+var_2450], rcx
 * 000000014003970D: mov     rcx, rdi
 * 0000000140039710: call    cs:__guard_dispatch_icall_fptr
 * 0000000140039716: mov     rax, cs:off_1400BC080
 * 000000014003971D: mov     edx, r13d
 * 0000000140039720: mov     rcx, rdi
 * 0000000140039723: call    cs:__guard_dispatch_icall_fptr
 * 0000000140039729: mov     rdx, [rsp+2580h+var_2508]
 * 000000014003972E: mov     rcx, rdi
 * 0000000140039731: mov     rax, cs:off_1400BC078
 * 0000000140039738: call    cs:__guard_dispatch_icall_fptr
 * 000000014003973E: mov     [rsp+2580h+var_2508], rax
 * 0000000140039743: xor     ecx, ecx
 * 0000000140039745: mov     rax, cs:off_1400BC070
 * 000000014003974C: call    cs:__guard_dispatch_icall_fptr
 * 0000000140039752: lea     rdx, [rbp+2480h+var_F20]
 * 0000000140039759: mov     rcx, rdi
 * 000000014003975C: mov     r8, rax
 * 000000014003975F: mov     rax, cs:off_1400BC0E8
 * 0000000140039766: call    cs:__guard_dispatch_icall_fptr
 * 000000014003976C: mov     rdx, [rbp+2480h+var_24F0]
 * 0000000140039770: lea     r9, [rbp+2480h+var_F20]
 * 0000000140039777: xor     eax, eax
 * 0000000140039779: or      r8d, 0FFFFFFFFh
 * 000000014003977D: mov     qword ptr [rsp+2580h+var_2558], rax
 * 0000000140039782: mov     rcx, rdi
 * 0000000140039785: mov     eax, dword ptr [rbp+2480h+var_2438]
 * 0000000140039788: mov     dword ptr [rsp+2580h+var_2560], eax
 * 000000014003978C: mov     rax, cs:off_1400BC0D8
 * 0000000140039793: call    cs:__guard_dispatch_icall_fptr
 * 0000000140039799: cmp     dword ptr [rbp+2480h+var_2480], r13d
 * 000000014003979D: jnz     short loc_1400397BF
 * 000000014003979F: xor     eax, eax
 * 00000001400397A1: cmp     dword ptr [rbp+2480h+var_24B0], eax
 * 00000001400397A4: jz      short loc_1400397B8
 * 00000001400397A6: lea     ecx, [rax+8]
 * 00000001400397A9: mov     rax, cs:off_1400BC118
 * 00000001400397B0: call    cs:__guard_dispatch_icall_fptr
 * 00000001400397B6: jmp     short loc_1400397C4
 * 00000001400397B8: mov     eax, 0FFFFFFh
 * 00000001400397BD: jmp     short loc_1400397C4
 * 00000001400397BF: mov     eax, 0FFA8A8A8h
 * 00000001400397C4: mov     r9d, dword ptr [rsp+2580h+var_2510]
 * 00000001400397C9: xor     ecx, ecx
 * 00000001400397CB: mov     dword ptr [rbp+2480h+var_24B0], eax
 * 00000001400397CE: mov     r10d, ecx
 * 00000001400397D1: mov     eax, dword ptr [rbp+2480h+var_1998]
 * 00000001400397D7: mov     r11d, ecx
 * 00000001400397DA: mov     edx, eax
 * 00000001400397DC: neg     edx
 * 00000001400397DE: test    eax, eax
 * 00000001400397E0: cmovns  r10d, eax
 * 00000001400397E4: cmovns  edx, ecx
 * 00000001400397E7: mov     eax, dword ptr [rbp+2480h+var_1998+4]
 * 00000001400397ED: mov     r8d, eax
 * 00000001400397F0: neg     r8d
 * 00000001400397F3: test    eax, eax
 * 00000001400397F5: cmovns  r11d, eax
 * 00000001400397F9: cmovns  r8d, ecx
 * 00000001400397FD: mov     eax, dword ptr [rbp+2480h+var_24F8]
 * 0000000140039800: mov     ecx, dword ptr [rbp+2480h+var_F18]
 * 0000000140039806: sub     eax, r10d
 * 0000000140039809: sub     ecx, edx
 * 000000014003980B: cmp     ecx, eax
 * 000000014003980D: cmovge  ecx, eax
 * 0000000140039810: mov     eax, dword ptr [rbp+2480h+var_F18+4]
 * 0000000140039816: sub     r9d, r11d
 * 0000000140039819: mov     [rbp+2480h+var_2498], ecx
 * 000000014003981C: sub     eax, r8d
 * 000000014003981F: cmp     eax, r9d
 * 0000000140039822: cmovge  eax, r9d
 * 0000000140039826: xor     r9d, r9d
 * 0000000140039829: mov     dword ptr [rsp+2580h+var_2510], eax
 * 000000014003982D: test    ecx, ecx
 * 000000014003982F: jle     loc_140039A03
 * 0000000140039835: test    eax, eax
 * 0000000140039837: jle     loc_140039A03
 * 000000014003983D: movsxd  rdi, dword ptr [rbp+2480h+var_24F8]
 * 0000000140039841: mov     eax, dword ptr [rbp+2480h+var_F18]
 * 0000000140039847: mov     r14d, [rbp+2480h+var_2498]
 * 000000014003984B: mov     r12d, dword ptr [rbp+2480h+var_24B0]
 * 000000014003984F: imul    eax, r8d
 * 0000000140039853: movsxd  rcx, eax
 * 0000000140039856: movsxd  rax, edx
 * 0000000140039859: add     rcx, rax
 * 000000014003985C: mov     rax, [rbp+2480h+var_2450]
 * 0000000140039860: lea     rdx, [rax+rcx*4]
 * 0000000140039864: mov     eax, edi
 * 0000000140039866: imul    eax, r11d
 * 000000014003986A: mov     [rbp+2480h+var_2450], rdx
 * 000000014003986E: movsxd  rcx, eax
 * 0000000140039871: movsxd  rax, r10d
 * 0000000140039874: add     rcx, rax
 * 0000000140039877: mov     rax, [rbp+2480h+var_24A0]
 * 000000014003987B: lea     rcx, [rax+rcx*4]
 * 000000014003987F: xor     eax, eax
 * 0000000140039881: mov     r8d, eax
 * 0000000140039884: mov     dword ptr [rbp+2480h+var_24F8], eax
 * 0000000140039887: movsxd  rax, dword ptr [rbp+2480h+var_F18]
 * 000000014003988E: shl     rax, 2
 * 0000000140039892: mov     [rbp+2480h+var_24A0], rax
 * 0000000140039896: mov     rax, rdi
 * 0000000140039899: mov     r15, [rbp+2480h+var_24A0]
 * 000000014003989D: shl     rax, 2
 * 00000001400398A1: mov     [rbp+2480h+var_2448], rax
 * 00000001400398A5: mov     rbx, [rbp+2480h+var_2448]
 * 00000001400398A9: mov     eax, dword ptr [rsp+2580h+var_2510]
 * 00000001400398AD: mov     [rbp+2480h+var_24F0], rcx
 * 00000001400398B1: mov     [rbp+2480h+var_2498], r9d
 * 00000001400398B5: mov     edi, r9d
 * 00000001400398B8: test    r14d, r14d
 * 00000001400398BB: jle     loc_1400399C4
 * 00000001400398C1: mov     r11, rcx
 * 00000001400398C4: lea     r10, [rdx+2]
 * 00000001400398C8: sub     r11, rdx
 * 00000001400398CB: movzx   eax, byte ptr [r10-2]
 * 00000001400398D0: movzx   ecx, byte ptr [r10-1]
 * 00000001400398D5: lea     edx, [rax+rcx*2]
 * 00000001400398D8: movzx   eax, byte ptr [r10]
 * 00000001400398DC: add     edx, eax
 * 00000001400398DE: shr     edx, 2
 * 00000001400398E1: not     dl
 * 00000001400398E3: test    dl, dl
 * 00000001400398E5: jz      loc_14003999B
 * 00000001400398EB: movzx   edi, byte ptr [r11+r10]
 * 00000001400398F0: mov     r9d, 80808081h
 * 00000001400398F6: movzx   r8d, dl
 * 00000001400398FA: mov     eax, r9d
 * 00000001400398FD: movzx   ecx, r12b
 * 0000000140039901: sub     ecx, edi
 * 0000000140039903: imul    ecx, r8d
 * 0000000140039907: imul    ecx
 * 0000000140039909: add     edx, ecx
 * 000000014003990B: movzx   ecx, byte ptr [rbp+2480h+var_24B0+1]
 * 000000014003990F: sar     edx, 7
 * 0000000140039912: mov     eax, edx
 * 0000000140039914: shr     eax, 1Fh
 * 0000000140039917: add     edx, eax
 * 0000000140039919: mov     eax, r9d
 * 000000014003991C: add     dl, dil
 * 000000014003991F: mov     [r11+r10], dl
 * 0000000140039923: movzx   edi, byte ptr [r11+r10-1]
 * 0000000140039929: sub     ecx, edi
 * 000000014003992B: imul    ecx, r8d
 * 000000014003992F: imul    ecx
 * 0000000140039931: add     edx, ecx
 * 0000000140039933: movzx   ecx, byte ptr [rbp+2480h+var_24B0+2]
 * 0000000140039937: sar     edx, 7
 * 000000014003993A: mov     eax, edx
 * 000000014003993C: shr     eax, 1Fh
 * 000000014003993F: add     edx, eax
 * 0000000140039941: mov     eax, r9d
 * 0000000140039944: add     dl, dil
 * 0000000140039947: mov     [r11+r10-1], dl
 * 000000014003994C: movzx   edi, byte ptr [r11+r10-2]
 * 0000000140039952: sub     ecx, edi
 * 0000000140039954: imul    ecx, r8d
 * 0000000140039958: imul    ecx
 * 000000014003995A: add     edx, ecx
 * 000000014003995C: mov     ecx, 0FFh
 * 0000000140039961: sar     edx, 7
 * 0000000140039964: mov     eax, edx
 * 0000000140039966: shr     eax, 1Fh
 * 0000000140039969: add     edx, eax
 * 000000014003996B: mov     eax, r9d
 * 000000014003996E: add     dl, dil
 * 0000000140039971: mov     [r11+r10-2], dl
 * 0000000140039976: movzx   edi, byte ptr [r11+r10+1]
 * 000000014003997C: sub     ecx, edi
 * 000000014003997E: imul    ecx, r8d
 * 0000000140039982: imul    ecx
 * 0000000140039984: add     edx, ecx
 * 0000000140039986: sar     edx, 7
 * 0000000140039989: mov     eax, edx
 * 000000014003998B: shr     eax, 1Fh
 * 000000014003998E: add     edx, eax
 * 0000000140039990: add     dl, dil
 * 0000000140039993: mov     edi, [rbp+2480h+var_2498]
 * 0000000140039996: mov     [r11+r10+1], dl
 * 000000014003999B: add     edi, r13d
 * 000000014003999E: add     r10, rsi
 * 00000001400399A1: mov     [rbp+2480h+var_2498], edi
 * 00000001400399A4: cmp     edi, r14d
 * 00000001400399A7: jl      loc_1400398CB
 * 00000001400399AD: mov     eax, dword ptr [rsp+2580h+var_2510]
 * 00000001400399B1: xor     r9d, r9d
 * 00000001400399B4: mov     rdx, [rbp+2480h+var_2450]
 * 00000001400399B8: mov     rcx, [rbp+2480h+var_24F0]
 * 00000001400399BC: mov     r8d, dword ptr [rbp+2480h+var_24F8]
 * 00000001400399C0: mov     rbx, [rbp+2480h+var_2448]
 * 00000001400399C4: add     rdx, r15
 * 00000001400399C7: add     rcx, rbx
 * 00000001400399CA: add     r8d, r13d
 * 00000001400399CD: mov     [rbp+2480h+var_2450], rdx
 * 00000001400399D1: mov     [rbp+2480h+var_24F0], rcx
 * 00000001400399D5: mov     dword ptr [rbp+2480h+var_24F8], r8d
 * 00000001400399D9: cmp     r8d, eax
 * 00000001400399DC: jl      loc_1400398B1
 * 00000001400399E2: mov     r12d, [rbp+2480h+var_2468]
 * 00000001400399E6: mov     r14, 0C81ECB17B1B54A58h
 * 00000001400399F0: mov     rdi, [rbp+2480h+var_2440]
 * 00000001400399F4: mov     r15, 7F1137FAB69605Eh
 * 00000001400399FE: mov     ebx, 68h ; 'h'
 * 0000000140039A03: mov     rcx, [rbp+2480h+var_2460]
 * 0000000140039A07: mov     rax, cs:off_1400BC038
 * 0000000140039A0E: call    cs:__guard_dispatch_icall_fptr
 * 0000000140039A14: mov     rax, [rsp+2580h+var_2508]
 * 0000000140039A19: test    rax, rax
 * 0000000140039A1C: jz      short loc_140039A31
 * 0000000140039A1E: mov     rdx, rax
 * 0000000140039A21: mov     rcx, rdi
 * 0000000140039A24: mov     rax, cs:off_1400BC078
 * 0000000140039A2B: call    cs:__guard_dispatch_icall_fptr
 * 0000000140039A31: mov     rcx, [rbp+2480h+var_2440]
 * 0000000140039A35: mov     rax, cs:off_1400BC030
 * 0000000140039A3C: call    cs:__guard_dispatch_icall_fptr
 * 0000000140039A42: xor     eax, eax
 * 0000000140039A44: cmp     dword ptr [rsp+2580h+var_2518], eax
 * 0000000140039A48: jl      loc_14003A02C
 * 0000000140039A4E: mov     eax, [rbp+2480h+var_FEC]
 * 0000000140039A54: lea     rcx, [rbp+2480h+var_16F0]; void *
 * 0000000140039A5B: mov     rdi, [rbp+2480h+var_FE0]
 * 0000000140039A62: mov     r8, rbx; Size
 * 0000000140039A65: mov     dword ptr [rsp+2580h+var_2518], eax
 * 0000000140039A69: xor     edx, edx; Val
 * 0000000140039A6B: mov     rax, [rbp+2480h+var_FC8]
 * 0000000140039A72: mov     [rbp+2480h+var_2448], rax
 * 0000000140039A76: mov     [rbp+2480h+var_2450], rdi
 * 0000000140039A7A: call    memset_0
 * 0000000140039A7F: mov     r8, rbx; Size
 * 0000000140039A82: lea     rcx, [rbp+2480h+var_1760]; void *
 * 0000000140039A89: xor     edx, edx; Val
 * 0000000140039A8B: call    memset_0
 * 0000000140039A90: xor     eax, eax
 * 0000000140039A92: lea     rcx, [rbp+2480h+var_C70]; void *
 * 0000000140039A99: xor     edx, edx; Val
 * 0000000140039A9B: mov     [rbp+2480h+var_2460], rax
 * 0000000140039A9F: mov     dword ptr [rsp+2580h+var_2510], eax
 * 0000000140039AA3: mov     dword ptr [rbp+2480h+var_24F8], eax
 * 0000000140039AA6: lea     r8d, [rax+2Ch]; Size
 * 0000000140039AAA: call    memset_0
 * 0000000140039AAF: xor     eax, eax
 * 0000000140039AB1: mov     [rbp+2480h+var_F10], rax
 * 0000000140039AB8: mov     [rbp+2480h+var_F08], rax
 * 0000000140039ABF: test    rdi, rdi
 * 0000000140039AC2: jz      loc_14003A02C
 * 0000000140039AC8: mov     rdi, [rbp+2480h+var_2500]
 * 0000000140039ACC: lea     edx, [rax+7]
 * 0000000140039ACF: mov     rax, cs:off_1400BC050
 * 0000000140039AD6: mov     rcx, rdi
 * 0000000140039AD9: call    cs:__guard_dispatch_icall_fptr
 * 0000000140039ADF: test    rax, rax
 * 0000000140039AE2: jz      loc_140039595
 * 0000000140039AE8: mov     rcx, rax
 * 0000000140039AEB: lea     r8, [rbp+2480h+var_16F0]
 * 0000000140039AF2: mov     rax, cs:off_1400BC068
 * 0000000140039AF9: mov     edx, ebx
 * 0000000140039AFB: call    cs:__guard_dispatch_icall_fptr
 * 0000000140039B01: test    eax, eax
 * 0000000140039B03: jz      short loc_140039B23
 * 0000000140039B05: mov     rax, [rbp+2480h+var_16D8]
 * 0000000140039B0C: mov     [rbp+2480h+var_2460], rax
 * 0000000140039B10: mov     eax, [rbp+2480h+var_16EC]
 * 0000000140039B16: mov     dword ptr [rsp+2580h+var_2510], eax
 * 0000000140039B1A: mov     eax, [rbp+2480h+var_16E8]
 * 0000000140039B20: mov     dword ptr [rbp+2480h+var_24F8], eax
 * 0000000140039B23: mov     rax, cs:off_1400BC010
 * 0000000140039B2A: mov     rcx, rdi
 * 0000000140039B2D: call    cs:__guard_dispatch_icall_fptr
 * 0000000140039B33: mov     rcx, rax
 * 0000000140039B36: mov     [rbp+2480h+var_2440], rax
 * 0000000140039B3A: xor     eax, eax
 * 0000000140039B3C: test    rcx, rcx
 * 0000000140039B3F: jz      loc_140039595
 * 0000000140039B45: mov     edi, dword ptr [rbp+2480h+var_24C0]
 * 0000000140039B48: lea     r9, [rbp+2480h+var_1EC8]
 * 0000000140039B4F: mov     [rbp+2480h+var_1EC8], rax
 * 0000000140039B56: lea     rdx, [rbp+2480h+var_C70]
 * 0000000140039B5D: mov     dword ptr [rbp+2480h+var_24B0], eax
 * 0000000140039B60: xorps   xmm0, xmm0
 * 0000000140039B63: mov     [rbp+2480h+var_C50], rax
 * 0000000140039B6A: xor     r8d, r8d
 * 0000000140039B6D: mov     [rbp+2480h+var_C48], eax
 * 0000000140039B73: mov     eax, [rbp+2480h+var_24C8]
 * 0000000140039B76: sub     eax, dword ptr [rbp+2480h+var_1988]
 * 0000000140039B7C: mov     [rbp+2480h+var_24C8], eax
 * 0000000140039B7F: mov     [rbp+2480h+var_C6C], eax
 * 0000000140039B85: mov     eax, dword ptr [rbp+2480h+var_24B8]
 * 0000000140039B88: sub     eax, edi
 * 0000000140039B8A: mov     [rbp+2480h+var_C70], 28h ; '('
 * 0000000140039B94: mov     [rbp+2480h+var_C68], eax
 * 0000000140039B9A: mov     eax, 20h ; ' '
 * 0000000140039B9F: mov     [rbp+2480h+var_C62], ax
 * 0000000140039BA6: xor     eax, eax
 * 0000000140039BA8: mov     [rsp+2580h+var_2558], eax
 * 0000000140039BAC: mov     [rsp+2580h+var_2560], rax
 * 0000000140039BB1: mov     rax, cs:off_1400BC018
 * 0000000140039BB8: movdqu  [rbp+2480h+var_C60], xmm0
 * 0000000140039BC0: mov     [rbp+2480h+var_C64], r13w
 * 0000000140039BC8: call    cs:__guard_dispatch_icall_fptr
 * 0000000140039BCE: mov     [rsp+2580h+var_2508], rax
 * 0000000140039BD3: test    rax, rax
 * 0000000140039BD6: jnz     short loc_140039C04
 * 0000000140039BD8: call    cs:__imp_GetLastError
 * 0000000140039BDE: mov     dword ptr [rbp+2480h+var_24B0], eax
 * 0000000140039BE1: test    eax, eax
 * 0000000140039BE3: jle     short loc_140039BF2
 * 0000000140039BE5: movzx   eax, ax
 * 0000000140039BE8: or      eax, 80070000h
 * 0000000140039BED: mov     dword ptr [rbp+2480h+var_24B0], eax
 * 0000000140039BF0: test    eax, eax
 * 0000000140039BF2: js      loc_140039F65
 * 0000000140039BF8: mov     dword ptr [rbp+2480h+var_24B0], 80004005h
 * 0000000140039BFF: jmp     loc_140039F65
 * 0000000140039C04: mov     rcx, rax
 * 0000000140039C07: lea     r8, [rbp+2480h+var_1760]
 * 0000000140039C0E: mov     rax, cs:off_1400BC068
 * 0000000140039C15: mov     edx, ebx
 * 0000000140039C17: call    cs:__guard_dispatch_icall_fptr
 * 0000000140039C1D: mov     r8d, [rbp+2480h+var_24C8]
 * 0000000140039C21: xor     edx, edx
 * 0000000140039C23: mov     ebx, dword ptr [rbp+2480h+var_24B8]
 * 0000000140039C26: test    eax, eax
 * 0000000140039C28: mov     rax, cs:off_1400BC078
 * 0000000140039C2F: mov     ecx, edx
 * 0000000140039C31: cmovnz  rcx, [rbp+2480h+var_1748]
 * 0000000140039C39: sub     edi, ebx
 * 0000000140039C3B: mov     rdx, [rsp+2580h+var_2508]
 * 0000000140039C40: mov     dword ptr [rbp+2480h+var_F08+4], edi
 * 0000000140039C46: mov     rdi, [rbp+2480h+var_2440]
 * 0000000140039C4A: mov     [rbp+2480h+var_24F0], rcx
 * 0000000140039C4E: mov     rcx, rdi
 * 0000000140039C51: mov     dword ptr [rbp+2480h+var_F08], r8d
 * 0000000140039C58: call    cs:__guard_dispatch_icall_fptr
 * 0000000140039C5E: mov     rax, cs:off_1400BC080
 * 0000000140039C65: mov     edx, r13d
 * 0000000140039C68: mov     rcx, rdi
 * 0000000140039C6B: call    cs:__guard_dispatch_icall_fptr
 * 0000000140039C71: mov     rdx, [rbp+2480h+var_2448]
 * 0000000140039C75: mov     rcx, rdi
 * 0000000140039C78: mov     rax, cs:off_1400BC078
 * 0000000140039C7F: call    cs:__guard_dispatch_icall_fptr
 * 0000000140039C85: mov     [rbp+2480h+var_2448], rax
 * 0000000140039C89: xor     ecx, ecx
 * 0000000140039C8B: mov     rax, cs:off_1400BC070
 * 0000000140039C92: call    cs:__guard_dispatch_icall_fptr
 * 0000000140039C98: lea     rdx, [rbp+2480h+var_F10]
 * 0000000140039C9F: mov     rcx, rdi
 * 0000000140039CA2: mov     r8, rax
 * 0000000140039CA5: mov     rax, cs:off_1400BC0E8
 * 0000000140039CAC: call    cs:__guard_dispatch_icall_fptr
 * 0000000140039CB2: mov     rdx, [rbp+2480h+var_2450]
 * 0000000140039CB6: lea     r9, [rbp+2480h+var_F10]
 * 0000000140039CBD: xor     eax, eax
 * 0000000140039CBF: or      r8d, 0FFFFFFFFh
 * 0000000140039CC3: mov     qword ptr [rsp+2580h+var_2558], rax
 * 0000000140039CC8: mov     rcx, rdi
 * 0000000140039CCB: mov     eax, dword ptr [rbp+2480h+var_2438]
 * 0000000140039CCE: mov     dword ptr [rsp+2580h+var_2560], eax
 * 0000000140039CD2: mov     rax, cs:off_1400BC0D8
 * 0000000140039CD9: call    cs:__guard_dispatch_icall_fptr
 * 0000000140039CDF: cmp     dword ptr [rbp+2480h+var_2480], r13d
 * 0000000140039CE3: jnz     short loc_140039D09
 * 0000000140039CE5: xor     eax, eax
 * 0000000140039CE7: cmp     dword ptr [rsp+2580h+var_2518], eax
 * 0000000140039CEB: jz      short loc_140039CFF
 * 0000000140039CED: lea     ecx, [rax+8]
 * 0000000140039CF0: mov     rax, cs:off_1400BC118
 * 0000000140039CF7: call    cs:__guard_dispatch_icall_fptr
 * 0000000140039CFD: jmp     short loc_140039D0E
 * 0000000140039CFF: mov     dword ptr [rsp+2580h+var_2518], 0FFFFFFh
 * 0000000140039D07: jmp     short loc_140039D15
 * 0000000140039D09: mov     eax, 0FFA8A8A8h
 * 0000000140039D0E: mov     dword ptr [rsp+2580h+var_2518], eax
 * 0000000140039D12: mov     dword ptr [rbp+2480h+var_2488], eax
 * 0000000140039D15: mov     eax, dword ptr [rbp+2480h+var_1988]
 * 0000000140039D1B: xor     ecx, ecx
 * 0000000140039D1D: movsxd  r11, dword ptr [rsp+2580h+var_2510]
 * 0000000140039D22: mov     edx, eax
 * 0000000140039D24: mov     r8d, dword ptr [rbp+2480h+var_24F8]
 * 0000000140039D28: neg     edx
 * 0000000140039D2A: test    eax, eax
 * 0000000140039D2C: mov     r9d, ecx
 * 0000000140039D2F: cmovns  r9d, eax
 * 0000000140039D33: cmovns  edx, ecx
 * 0000000140039D36: xor     eax, eax
 * 0000000140039D38: mov     ecx, ebx
 * 0000000140039D3A: mov     r10d, eax
 * 0000000140039D3D: neg     ecx
 * 0000000140039D3F: test    ebx, ebx
 * 0000000140039D41: cmovns  ecx, eax
 * 0000000140039D44: cmovns  r10d, ebx
 * 0000000140039D48: mov     ebx, dword ptr [rbp+2480h+var_F08]
 * 0000000140039D4E: mov     eax, r11d
 * 0000000140039D51: sub     eax, r9d
 * 0000000140039D54: sub     ebx, edx
 * 0000000140039D56: cmp     ebx, eax
 * 0000000140039D58: cmovge  ebx, eax
 * 0000000140039D5B: mov     eax, dword ptr [rbp+2480h+var_F08+4]
 * 0000000140039D61: sub     r8d, r10d
 * 0000000140039D64: sub     eax, ecx
 * 0000000140039D66: cmp     eax, r8d
 * 0000000140039D69: cmovge  eax, r8d
 * 0000000140039D6D: xor     r8d, r8d
 * 0000000140039D70: mov     dword ptr [rsp+2580h+var_2510], eax
 * 0000000140039D74: test    ebx, ebx
 * 0000000140039D76: jle     loc_140039F37
 * 0000000140039D7C: test    eax, eax
 * 0000000140039D7E: jle     loc_140039F37
 * 0000000140039D84: mov     eax, dword ptr [rbp+2480h+var_F08]
 * 0000000140039D8A: imul    eax, ecx
 * 0000000140039D8D: movsxd  rcx, eax
 * 0000000140039D90: movsxd  rax, edx
 * 0000000140039D93: add     rcx, rax
 * 0000000140039D96: mov     rax, [rbp+2480h+var_24F0]
 * 0000000140039D9A: lea     rdx, [rax+rcx*4]
 * 0000000140039D9E: mov     eax, r11d
 * 0000000140039DA1: imul    eax, r10d
 * 0000000140039DA5: mov     [rbp+2480h+var_2450], rdx
 * 0000000140039DA9: movsxd  rcx, eax
 * 0000000140039DAC: movsxd  rax, r9d
 * 0000000140039DAF: add     rcx, rax
 * 0000000140039DB2: mov     rax, [rbp+2480h+var_2460]
 * 0000000140039DB6: lea     rcx, [rax+rcx*4]
 * 0000000140039DBA: xor     eax, eax
 * 0000000140039DBC: mov     dword ptr [rbp+2480h+var_24F8], eax
 * 0000000140039DBF: movsxd  rax, dword ptr [rbp+2480h+var_F08]
 * 0000000140039DC6: shl     rax, 2
 * 0000000140039DCA: mov     [rbp+2480h+var_24F0], rax
 * 0000000140039DCE: mov     rax, r11
 * 0000000140039DD1: mov     r12, [rbp+2480h+var_24F0]
 * 0000000140039DD5: shl     rax, 2
 * 0000000140039DD9: mov     [rbp+2480h+var_24A0], rax
 * 0000000140039DDD: xor     r9d, r9d
 * 0000000140039DE0: mov     eax, dword ptr [rsp+2580h+var_2510]
 * 0000000140039DE4: mov     r15, [rbp+2480h+var_24A0]
 * 0000000140039DE8: mov     [rbp+2480h+var_2460], rcx
 * 0000000140039DEC: mov     dword ptr [rbp+2480h+var_24C0], r9d
 * 0000000140039DF0: mov     edi, r9d
 * 0000000140039DF3: test    ebx, ebx
 * 0000000140039DF5: jle     loc_140039F07
 * 0000000140039DFB: mov     r15d, dword ptr [rbp+2480h+var_2488]
 * 0000000140039DFF: lea     r9, [rdx+2]
 * 0000000140039E03: mov     r11, rcx
 * 0000000140039E06: sub     r11, rdx
 * 0000000140039E09: movzx   eax, byte ptr [r9-2]
 * 0000000140039E0E: movzx   ecx, byte ptr [r9-1]
 * 0000000140039E13: lea     edx, [rax+rcx*2]
 * 0000000140039E16: movzx   eax, byte ptr [r9]
 * 0000000140039E1A: add     edx, eax
 * 0000000140039E1C: shr     edx, 2
 * 0000000140039E1F: not     dl
 * 0000000140039E21: test    dl, dl
 * 0000000140039E23: jz      loc_140039EDB
 * 0000000140039E29: movzx   edi, byte ptr [r11+r9]
 * 0000000140039E2E: mov     r10d, 80808081h
 * 0000000140039E34: movzx   r8d, dl
 * 0000000140039E38: mov     eax, r10d
 * 0000000140039E3B: movzx   ecx, r15b
 * 0000000140039E3F: sub     ecx, edi
 * 0000000140039E41: imul    ecx, r8d
 * 0000000140039E45: imul    ecx
 * 0000000140039E47: add     edx, ecx
 * 0000000140039E49: movzx   ecx, byte ptr [rsp+2580h+var_2518+1]
 * 0000000140039E4E: sar     edx, 7
 * 0000000140039E51: mov     eax, edx
 * 0000000140039E53: shr     eax, 1Fh
 * 0000000140039E56: add     edx, eax
 * 0000000140039E58: mov     eax, r10d
 * 0000000140039E5B: add     dl, dil
 * 0000000140039E5E: mov     [r11+r9], dl
 * 0000000140039E62: movzx   edi, byte ptr [r11+r9-1]
 * 0000000140039E68: sub     ecx, edi
 * 0000000140039E6A: imul    ecx, r8d
 * 0000000140039E6E: imul    ecx
 * 0000000140039E70: add     edx, ecx
 * 0000000140039E72: movzx   ecx, byte ptr [rsp+2580h+var_2518+2]
 * 0000000140039E77: sar     edx, 7
 * 0000000140039E7A: mov     eax, edx
 * 0000000140039E7C: shr     eax, 1Fh
 * 0000000140039E7F: add     edx, eax
 * 0000000140039E81: mov     eax, r10d
 * 0000000140039E84: add     dl, dil
 * 0000000140039E87: mov     [r11+r9-1], dl
 * 0000000140039E8C: movzx   edi, byte ptr [r11+r9-2]
 * 0000000140039E92: sub     ecx, edi
 * 0000000140039E94: imul    ecx, r8d
 * 0000000140039E98: imul    ecx
 * 0000000140039E9A: add     edx, ecx
 * 0000000140039E9C: mov     ecx, 0FFh
 * 0000000140039EA1: sar     edx, 7
 * 0000000140039EA4: mov     eax, edx
 * 0000000140039EA6: shr     eax, 1Fh
 * 0000000140039EA9: add     edx, eax
 * 0000000140039EAB: mov     eax, r10d
 * 0000000140039EAE: add     dl, dil
 * 0000000140039EB1: mov     [r11+r9-2], dl
 * 0000000140039EB6: movzx   edi, byte ptr [r11+r9+1]
 * 0000000140039EBC: sub     ecx, edi
 * 0000000140039EBE: imul    ecx, r8d
 * 0000000140039EC2: imul    ecx
 * 0000000140039EC4: add     edx, ecx
 * 0000000140039EC6: sar     edx, 7
 * 0000000140039EC9: mov     eax, edx
 * 0000000140039ECB: shr     eax, 1Fh
 * 0000000140039ECE: add     edx, eax
 * 0000000140039ED0: add     dl, dil
 * 0000000140039ED3: mov     edi, dword ptr [rbp+2480h+var_24C0]
 * 0000000140039ED6: mov     [r11+r9+1], dl
 * 0000000140039EDB: add     edi, r13d
 * 0000000140039EDE: add     r9, rsi
 * 0000000140039EE1: mov     dword ptr [rbp+2480h+var_24C0], edi
 * 0000000140039EE4: cmp     edi, ebx
 * 0000000140039EE6: jl      loc_140039E09
 * 0000000140039EEC: mov     eax, dword ptr [rsp+2580h+var_2510]
 * 0000000140039EF0: xor     r9d, r9d
 * 0000000140039EF3: mov     rdx, [rbp+2480h+var_2450]
 * 0000000140039EF7: mov     rcx, [rbp+2480h+var_2460]
 * 0000000140039EFB: mov     r8d, dword ptr [rbp+2480h+var_24F8]
 * 0000000140039EFF: mov     r12, [rbp+2480h+var_24F0]
 * 0000000140039F03: mov     r15, [rbp+2480h+var_24A0]
 * 0000000140039F07: add     rdx, r12
 * 0000000140039F0A: add     rcx, r15
 * 0000000140039F0D: add     r8d, r13d
 * 0000000140039F10: mov     [rbp+2480h+var_2450], rdx
 * 0000000140039F14: mov     [rbp+2480h+var_2460], rcx
 * 0000000140039F18: mov     dword ptr [rbp+2480h+var_24F8], r8d
 * 0000000140039F1C: cmp     r8d, eax
 * 0000000140039F1F: jl      loc_140039DEC
 * 0000000140039F25: mov     r12d, [rbp+2480h+var_2468]
 * 0000000140039F29: mov     r15, 7F1137FAB69605Eh
 * 0000000140039F33: mov     rdi, [rbp+2480h+var_2440]
 * 0000000140039F37: mov     rcx, [rsp+2580h+var_2508]
 * 0000000140039F3C: mov     rax, cs:off_1400BC038
 * 0000000140039F43: call    cs:__guard_dispatch_icall_fptr
 * 0000000140039F49: mov     rax, [rbp+2480h+var_2448]
 * 0000000140039F4D: test    rax, rax
 * 0000000140039F50: jz      short loc_140039F65
 * 0000000140039F52: mov     rdx, rax
 * 0000000140039F55: mov     rcx, rdi
 * 0000000140039F58: mov     rax, cs:off_1400BC078
 * 0000000140039F5F: call    cs:__guard_dispatch_icall_fptr
 * 0000000140039F65: mov     rcx, [rbp+2480h+var_2440]
 * 0000000140039F69: mov     rax, cs:off_1400BC030
 * 0000000140039F70: call    cs:__guard_dispatch_icall_fptr
 * 0000000140039F76: xor     eax, eax
 * 0000000140039F78: cmp     dword ptr [rbp+2480h+var_24B0], eax
 * 0000000140039F7B: jl      loc_14003A02C
 * 0000000140039F81: cmp     dword ptr [rbp+2480h+var_2480], r13d
 * 0000000140039F85: jnz     short loc_140039FCB
 * 0000000140039F87: mov     r9d, dword ptr [rbp+2480h+var_24E8]
 * 0000000140039F8B: mov     r8d, dword ptr [rbp+2480h+var_FB4+4]
 * 0000000140039F92: mov     edx, dword ptr [rbp+2480h+var_FB4]
 * 0000000140039F98: mov     rcx, [rbp+2480h+lpMem]
 * 0000000140039F9C: mov     [rsp+2580h+var_2540], 0CC0020h
 * 0000000140039FA4: mov     [rsp+2580h+var_2548], eax
 * 0000000140039FA8: mov     [rsp+2580h+var_2550], eax
 * 0000000140039FAC: mov     rax, [rbp+2480h+var_2500]
 * 0000000140039FB0: mov     qword ptr [rsp+2580h+var_2558], rax
 * 0000000140039FB5: mov     eax, [rbp+2480h+var_24D8]
 * 0000000140039FB8: mov     dword ptr [rsp+2580h+var_2560], eax
 * 0000000140039FBC: mov     rax, cs:?g_FuncAddress@WARBIRD@@3PAPEAXA; void * near * WARBIRD::g_FuncAddress
 * 0000000140039FC3: call    cs:__guard_dispatch_icall_fptr
 * 0000000140039FC9: jmp     short loc_14003A018
 * 0000000140039FCB: mov     ecx, dword ptr [rbp+2480h+var_2470]
 * 0000000140039FCE: xor     edx, edx
 * 0000000140039FD0: mov     eax, dword ptr [rbp+2480h+var_24E8]
 * 0000000140039FD3: mov     r9d, eax
 * 0000000140039FD6: mov     r10, [rbp+2480h+var_2500]
 * 0000000140039FDA: mov     r8d, dword ptr [rbp+2480h+var_19D8+4]
 * 0000000140039FE1: mov     [rsp+2580h+var_2530], ecx
 * 0000000140039FE5: mov     ecx, [rbp+2480h+var_24D8]
 * 0000000140039FE8: mov     [rsp+2580h+var_2538], ecx
 * 0000000140039FEC: mov     [rsp+2580h+var_2540], eax
 * 0000000140039FF0: mov     rax, cs:off_1400BC040
 * 0000000140039FF7: mov     [rsp+2580h+var_2548], edx
 * 0000000140039FFB: mov     [rsp+2580h+var_2550], edx
 * 0000000140039FFF: mov     edx, dword ptr [rbp+2480h+var_19D8]
 * 000000014003A005: mov     qword ptr [rsp+2580h+var_2558], r10
 * 000000014003A00A: mov     dword ptr [rsp+2580h+var_2560], ecx
 * 000000014003A00E: mov     rcx, [rbp+2480h+lpMem]
 * 000000014003A012: call    cs:__guard_dispatch_icall_fptr
 * 000000014003A018: mov     edx, dword ptr [rbp+2480h+var_2478]
 * 000000014003A01B: mov     rcx, [rbp+2480h+lpMem]
 * 000000014003A01F: mov     rax, cs:off_1400BC080
 * 000000014003A026: call    cs:__guard_dispatch_icall_fptr
 * 000000014003A02C: mov     rax, [rbp+2480h+var_24A8]
 * 000000014003A030: xor     edi, edi
 * 000000014003A032: test    rax, rax
 * 000000014003A035: jz      short loc_14003A047
 * 000000014003A037: mov     rcx, rax
 * 000000014003A03A: mov     rax, cs:off_1400BC038
 * 000000014003A041: call    cs:__guard_dispatch_icall_fptr
 * 000000014003A047: mov     rax, [rbp+2480h+var_2500]
 * 000000014003A04B: test    rax, rax
 * 000000014003A04E: jz      short loc_14003A060
 * 000000014003A050: mov     rcx, rax
 * 000000014003A053: mov     rax, cs:off_1400BC030
 * 000000014003A05A: call    cs:__guard_dispatch_icall_fptr
 * 000000014003A060: mov     rax, [rbp+2480h+dwBytes]
 * 000000014003A064: test    rax, rax
 * 000000014003A067: jz      short loc_14003A07D
 * 000000014003A069: mov     rcx, rax
 * 000000014003A06C: mov     rax, cs:off_1400BC038
 * 000000014003A073: call    cs:__guard_dispatch_icall_fptr
 * 000000014003A079: jmp     short loc_14003A07D
 * 000000014003A07B: xor     edi, edi
 * 000000014003A07D: mov     rax, [rbp+2480h+var_FE8]
 * 000000014003A084: or      rbx, 0FFFFFFFFFFFFFFFFh
 * 000000014003A088: test    rax, rax
 * 000000014003A08B: jz      short loc_14003A0C3
 * 000000014003A08D: mov     rcx, rbx
 * 000000014003A090: inc     rcx
 * 000000014003A093: cmp     [rax+rcx*2], di
 * 000000014003A097: jnz     short loc_14003A090
 * 000000014003A099: mov     rdi, [rbp+2480h+var_FE8]
 * 000000014003A0A0: lea     rcx, ds:2[rcx*2]
 * 000000014003A0A8: xor     eax, eax
 * 000000014003A0AA: rep stosb
 * 000000014003A0AC: mov     rcx, [rbp+2480h+var_FE8]; void *
 * 000000014003A0B3: call    ?MemoryFree@@YAXPEAX@Z; MemoryFree(void *)
 * 000000014003A0B8: xor     eax, eax
 * 000000014003A0BA: mov     [rbp+2480h+var_FE8], rax
 * 000000014003A0C1: xor     edi, edi
 * 000000014003A0C3: mov     rax, [rbp+2480h+var_FE0]
 * 000000014003A0CA: test    rax, rax
 * 000000014003A0CD: jz      short loc_14003A103
 * 000000014003A0CF: mov     rcx, rbx
 * 000000014003A0D2: inc     rcx
 * 000000014003A0D5: cmp     [rax+rcx*2], di
 * 000000014003A0D9: jnz     short loc_14003A0D2
 * 000000014003A0DB: mov     rdi, [rbp+2480h+var_FE0]
 * 000000014003A0E2: lea     rcx, ds:2[rcx*2]
 * 000000014003A0EA: xor     eax, eax
 * 000000014003A0EC: rep stosb
 * 000000014003A0EE: mov     rcx, [rbp+2480h+var_FE0]; void *
 * 000000014003A0F5: call    ?MemoryFree@@YAXPEAX@Z; MemoryFree(void *)
 * 000000014003A0FA: xor     eax, eax
 * 000000014003A0FC: mov     [rbp+2480h+var_FE0], rax
 * 000000014003A103: mov     rdi, [rbp+2480h+var_FD8]
 * 000000014003A10A: test    rdi, rdi
 * 000000014003A10D: jz      short loc_14003A13C
 * 000000014003A10F: mov     rcx, rbx
 * 000000014003A112: inc     rcx
 * 000000014003A115: cmp     [rdi+rcx*2], ax
 * 000000014003A119: jnz     short loc_14003A112
 * 000000014003A11B: lea     rcx, ds:2[rcx*2]
 * 000000014003A123: xor     eax, eax
 * 000000014003A125: rep stosb
 * 000000014003A127: mov     rcx, [rbp+2480h+var_FD8]; void *
 * 000000014003A12E: call    ?MemoryFree@@YAXPEAX@Z; MemoryFree(void *)
 * 000000014003A133: xor     eax, eax
 * 000000014003A135: mov     [rbp+2480h+var_FD8], rax
 * 000000014003A13C: mov     rcx, [rbp+2480h+var_FD0]
 * 000000014003A143: test    rcx, rcx
 * 000000014003A146: jz      short loc_14003A15E
 * 000000014003A148: mov     rax, cs:off_1400BC038
 * 000000014003A14F: call    cs:__guard_dispatch_icall_fptr
 * 000000014003A155: xor     eax, eax
 * 000000014003A157: mov     [rbp+2480h+var_FD0], rax
 * 000000014003A15E: mov     rcx, [rbp+2480h+var_FC8]
 * 000000014003A165: test    rcx, rcx
 * 000000014003A168: jz      short loc_14003A180
 * 000000014003A16A: mov     rax, cs:off_1400BC038
 * 000000014003A171: call    cs:__guard_dispatch_icall_fptr
 * 000000014003A177: xor     eax, eax
 * 000000014003A179: mov     [rbp+2480h+var_FC8], rax
 * 000000014003A180: mov     rcx, [rbp+2480h+var_FC0]
 * 000000014003A187: test    rcx, rcx
 * 000000014003A18A: jz      short loc_14003A1A2
 * 000000014003A18C: mov     rax, cs:off_1400BC038
 * 000000014003A193: call    cs:__guard_dispatch_icall_fptr
 * 000000014003A199: xor     eax, eax
 * 000000014003A19B: mov     [rbp+2480h+var_FC0], rax
 * 000000014003A1A2: xor     eax, eax
 * 000000014003A1A4: lock cmpxchg cs:g_WarbirdSecureFunctionsLock, r13d
 * 000000014003A1AD: jnz     short loc_14003A1A2
 * 000000014003A1AF: mov     eax, cs:g_WarbirdSecureFunctionsRefCount
 * 000000014003A1B5: test    eax, eax
 * 000000014003A1B7: jle     short loc_14003A214
 * 000000014003A1B9: sub     eax, r13d
 * 000000014003A1BC: mov     cs:g_WarbirdSecureFunctionsRefCount, eax
 * 000000014003A1C2: jnz     short loc_14003A214
 * 000000014003A1C4: lea     rdi, ?g_arModuleInfo@WARBIRD@@3PAU_MODULE_INFO@1@A; WARBIRD::_MODULE_INFO near * WARBIRD::g_arModuleInfo
 * 000000014003A1CB: mov     rbx, rsi
 * 000000014003A1CE: xor     eax, eax
 * 000000014003A1D0: mov     rcx, [rdi]; hLibModule
 * 000000014003A1D3: test    rcx, rcx
 * 000000014003A1D6: jz      short loc_14003A1E0
 * 000000014003A1D8: call    cs:__imp_FreeLibrary
 * 000000014003A1DE: xor     eax, eax
 * 000000014003A1E0: add     rdi, 18h
 * 000000014003A1E4: sub     rbx, r13
 * 000000014003A1E7: jnz     short loc_14003A1D0
 * 000000014003A1E9: xor     edx, edx; Val
 * 000000014003A1EB: lea     r8d, [rbx+60h]; Size
 * 000000014003A1EF: lea     rcx, ?g_arModuleInfo@WARBIRD@@3PAU_MODULE_INFO@1@A; void *
 * 000000014003A1F6: call    memset_0
 * 000000014003A1FB: mov     r8d, 170h; Size
 * 000000014003A201: lea     rdx, off_1400958C0; Src
 * 000000014003A208: lea     rcx, ?g_FuncAddress@WARBIRD@@3PAPEAXA; void *
 * 000000014003A20F: call    memcpy_0
 * 000000014003A214: xor     eax, eax
 * 000000014003A216: xchg    eax, cs:g_WarbirdSecureFunctionsLock
 * 000000014003A21C: mov     eax, cs:?g_WarbirdNotificationInformation@@3T_NOTIFICATION_INFORMATION@@A; _NOTIFICATION_INFORMATION g_WarbirdNotificationInformation
 * 000000014003A222: mov     dword ptr [rsp+2580h+var_2518], eax
 * 000000014003A226: mov     rax, cs:off_1400BC098
 * 000000014003A22D: call    cs:__guard_dispatch_icall_fptr
 * 000000014003A233: sub     eax, dword ptr cs:?g_WarbirdPaintInitTime@@3_KA; unsigned __int64 g_WarbirdPaintInitTime
 * 000000014003A239: xor     edx, edx; Val
 * 000000014003A23B: mov     [rbp+2480h+var_2448], rax
 * 000000014003A23F: lea     rcx, [rbp+2480h+var_778]; void *
 * 000000014003A246: xor     eax, eax
 * 000000014003A248: mov     [rbp+2480h+var_780], eax
 * 000000014003A24E: lea     r8d, [rax+38h]; Size
 * 000000014003A252: call    memset_0
 * 000000014003A257: xor     eax, eax
 * 000000014003A259: lock cmpxchg cs:g_WarbirdSecureFunctionsLock, r13d
 * 000000014003A262: jnz     short loc_14003A257
 * 000000014003A264: mov     eax, cs:g_WarbirdSecureFunctionsRefCount
 * 000000014003A26A: test    eax, eax
 * 000000014003A26C: jnz     loc_14003A855
 * 000000014003A272: xor     eax, eax
 * 000000014003A274: mov     ecx, 338h
 * 000000014003A279: mov     dword ptr [rsp+2580h+var_2510], eax
 * 000000014003A27D: mov     dword ptr [rbp+2480h+var_24F8], eax
 * 000000014003A280: mov     dword ptr [rbp+2480h+var_24C0], eax
 * 000000014003A283: mov     [rbp+2480h+var_1EC0], rax
 * 000000014003A28A: mov     [rbp+2480h+var_1EB8], rax
 * 000000014003A291: call    WlSecureDesktop_midl_user_allocate
 * 000000014003A296: xor     edi, edi
 * 000000014003A298: mov     [rbp+2480h+var_2450], rax
 * 000000014003A29C: test    rax, rax
 * 000000014003A29F: jz      loc_14003A7D1
 * 000000014003A2A5: mov     edx, edi
 * 000000014003A2A7: lea     r12, [rax+7]
 * 000000014003A2AB: mov     ebx, edi
 * 000000014003A2AD: mov     [rbp+2480h+var_2358], edx
 * 000000014003A2B3: mov     [rbp+2480h+var_2354], ebx
 * 000000014003A2B9: lea     rcx, unk_14009E9D2
 * 000000014003A2C0: mov     r14d, edi
 * 000000014003A2C3: or      r15d, 0FFFFFFFFh
 * 000000014003A2C7: movzx   eax, byte ptr [rcx-1]
 * 000000014003A2CB: movzx   r11d, byte ptr [rcx-2]
 * 000000014003A2D0: movzx   r10d, byte ptr [rcx+2]
 * 000000014003A2D5: shl     r11d, 8
 * 000000014003A2D9: or      r11d, eax
 * 000000014003A2DC: shl     r10d, 8
 * 000000014003A2E0: movzx   eax, byte ptr [rcx]
 * 000000014003A2E3: shl     r11d, 8
 * 000000014003A2E7: or      r11d, eax
 * 000000014003A2EA: movzx   eax, byte ptr [rcx+1]
 * 000000014003A2EE: shl     r11d, 8
 * 000000014003A2F2: or      r11d, eax
 * 000000014003A2F5: movzx   eax, byte ptr [rcx+3]
 * 000000014003A2F9: or      r10d, eax
 * 000000014003A2FC: xor     ebx, r11d
 * 000000014003A2FF: movzx   eax, byte ptr [rcx+4]
 * 000000014003A303: shl     r10d, 8
 * 000000014003A307: or      r10d, eax
 * 000000014003A30A: movzx   eax, byte ptr [rcx+5]
 * 000000014003A30E: shl     r10d, 8
 * 000000014003A312: add     rcx, 8
 * 000000014003A316: or      r10d, eax
 * 000000014003A319: mov     r9d, r10d
 * 000000014003A31C: xor     r9d, edx
 * 000000014003A31F: xor     r9d, ebx
 * 000000014003A322: xor     r9d, 0AC987321h
 * 000000014003A329: lea     eax, [r9+54969FA2h]
 * 000000014003A330: rol     eax, 5
 * 000000014003A333: imul    edx, eax, 137Fh
 * 000000014003A339: mov     eax, r9d
 * 000000014003A33C: rol     eax, 0Ah
 * 000000014003A33F: add     edx, eax
 * 000000014003A341: xor     ebx, edx
 * 000000014003A343: lea     eax, [rbx+7F1137Fh]
 * 000000014003A349: ror     eax, 9
 * 000000014003A34C: imul    edx, eax, 0AB69h
 * 000000014003A352: mov     eax, ebx
 * 000000014003A354: rol     eax, 2
 * 000000014003A357: sub     edx, eax
 * 000000014003A359: xor     r9d, edx
 * 000000014003A35C: imul    edx, r9d, 605Eh
 * 000000014003A363: mov     eax, r9d
 * 000000014003A366: shr     eax, 0Dh
 * 000000014003A369: sub     edx, eax
 * 000000014003A36B: sub     edx, 756C8A2h
 * 000000014003A371: xor     ebx, edx
 * 000000014003A373: mov     eax, ebx
 * 000000014003A375: xor     eax, 0AB69h
 * 000000014003A37A: rol     eax, 6
 * 000000014003A37D: imul    edx, eax, 7F1h
 * 000000014003A383: mov     eax, ebx
 * 000000014003A385: rol     eax, 2
 * 000000014003A388: sub     edx, eax
 * 000000014003A38A: mov     eax, 7F1137Fh
 * 000000014003A38F: xor     r9d, edx
 * 000000014003A392: mov     edx, r9d
 * 000000014003A395: xor     edx, 0AB69605Eh
 * 000000014003A39B: sub     eax, edx
 * 000000014003A39D: xor     ebx, eax
 * 000000014003A39F: mov     eax, ebx
 * 000000014003A3A1: mov     edi, ebx
 * 000000014003A3A3: xor     eax, 137Fh
 * 000000014003A3A8: ror     edi, 6
 * 000000014003A3AB: imul    edx, eax, 0AB69h
 * 000000014003A3B1: xor     edi, edx
 * 000000014003A3B3: xor     r9d, edi
 * 000000014003A3B6: lea     eax, [r9+7F1137Fh]
 * 000000014003A3BD: ror     eax, 0Fh
 * 000000014003A3C0: imul    edx, eax, 605Eh
 * 000000014003A3C6: mov     eax, r9d
 * 000000014003A3C9: rol     eax, 2
 * 000000014003A3CC: add     edx, eax
 * 000000014003A3CE: xor     ebx, edx
 * 000000014003A3D0: lea     eax, [rbx+54969FA2h]
 * 000000014003A3D6: ror     eax, 0Eh
 * 000000014003A3D9: imul    edx, eax, 7F1h
 * 000000014003A3DF: mov     eax, ebx
 * 000000014003A3E1: rol     eax, 8
 * 000000014003A3E4: sub     edx, eax
 * 000000014003A3E6: xor     r9d, edx
 * 000000014003A3E9: mov     eax, r9d
 * 000000014003A3EC: mov     edi, 0AB69605Eh
 * 000000014003A3F1: xor     eax, edi
 * 000000014003A3F3: ror     eax, 0Ch
 * 000000014003A3F6: imul    edx, eax, 137Fh
 * 000000014003A3FC: mov     eax, r9d
 * 000000014003A3FF: ror     eax, 0Ah
 * 000000014003A402: xor     edx, eax
 * 000000014003A404: xor     ebx, edx
 * 000000014003A406: mov     eax, ebx
 * 000000014003A408: xor     eax, 7F1h
 * 000000014003A40D: imul    edx, eax, 0AB69h
 * 000000014003A413: mov     eax, ebx
 * 000000014003A415: shr     eax, 0Ah
 * 000000014003A418: xor     edx, eax
 * 000000014003A41A: xor     r9d, edx
 * 000000014003A41D: mov     eax, r9d
 * 000000014003A420: not     eax
 * 000000014003A422: ror     eax, 5
 * 000000014003A425: add     eax, 605Eh
 * 000000014003A42A: imul    eax, 7F1h
 * 000000014003A430: xor     ebx, eax
 * 000000014003A432: lea     r8d, [rbx-7F1h]
 * 000000014003A439: xor     r8d, r9d
 * 000000014003A43C: xor     r8d, edi
 * 000000014003A43F: mov     eax, r8d
 * 000000014003A442: xor     eax, 7F1h
 * 000000014003A447: rol     eax, 2
 * 000000014003A44A: imul    edx, eax, 137Fh
 * 000000014003A450: mov     eax, r8d
 * 000000014003A453: shr     eax, 2
 * 000000014003A456: add     edx, eax
 * 000000014003A458: xor     ebx, edx
 * 000000014003A45A: lea     eax, [rbx-7F1137Fh]
 * 000000014003A460: ror     eax, 6
 * 000000014003A463: imul    edx, eax, 0AB69h
 * 000000014003A469: mov     eax, ebx
 * 000000014003A46B: rol     eax, 7
 * 000000014003A46E: add     edx, eax
 * 000000014003A470: xor     r8d, edx
 * 000000014003A473: mov     eax, r8d
 * 000000014003A476: mov     edi, r8d
 * 000000014003A479: xor     eax, 137Fh
 * 000000014003A47E: ror     edi, 9
 * 000000014003A481: imul    edx, eax, 605Eh
 * 000000014003A487: add     edi, edx
 * 000000014003A489: xor     ebx, edi
 * 000000014003A48B: mov     eax, ebx
 * 000000014003A48D: xor     eax, 0AB69h
 * 000000014003A492: rol     eax, 5
 * 000000014003A495: imul    edx, eax, 7F1h
 * 000000014003A49B: mov     eax, ebx
 * 000000014003A49D: rol     eax, 7
 * 000000014003A4A0: add     edx, eax
 * 000000014003A4A2: xor     r8d, edx
 * 000000014003A4A5: mov     edi, r8d
 * 000000014003A4A8: xor     edi, ebx
 * 000000014003A4AA: xor     edi, 0AC987321h
 * 000000014003A4B0: mov     eax, edi
 * 000000014003A4B2: ror     eax, 3
 * 000000014003A4B5: imul    edx, eax, 137Fh
 * 000000014003A4BB: sub     edx, 0D0DD417h
 * 000000014003A4C1: xor     r8d, edx
 * 000000014003A4C4: lea     eax, [r8-7F1137Fh]
 * 000000014003A4CB: ror     eax, 1
 * 000000014003A4CD: imul    edx, eax, 605Eh
 * 000000014003A4D3: mov     eax, r8d
 * 000000014003A4D6: ror     eax, 6
 * 000000014003A4D9: sub     edx, eax
 * 000000014003A4DB: xor     edi, edx
 * 000000014003A4DD: lea     eax, [rdi-54969FA2h]
 * 000000014003A4E3: rol     eax, 3
 * 000000014003A4E6: imul    edx, eax, 7F1h
 * 000000014003A4EC: mov     eax, edi
 * 000000014003A4EE: rol     eax, 0Eh
 * 000000014003A4F1: add     edx, eax
 * 000000014003A4F3: xor     r8d, edx
 * 000000014003A4F6: lea     eax, [r8-54969FA2h]
 * 000000014003A4FD: rol     eax, 0Fh
 * 000000014003A500: imul    edx, eax, 137Fh
 * 000000014003A506: mov     eax, r8d
 * 000000014003A509: ror     eax, 0Eh
 * 000000014003A50C: sub     edx, eax
 * 000000014003A50E: xor     edi, edx
 * 000000014003A510: mov     eax, edi
 * 000000014003A512: xor     eax, 605Eh
 * 000000014003A517: imul    edx, eax, 0AB69h
 * 000000014003A51D: mov     eax, edi
 * 000000014003A51F: shr     eax, 3
 * 000000014003A522: xor     edx, eax
 * 000000014003A524: xor     r8d, edx
 * 000000014003A527: mov     eax, r8d
 * 000000014003A52A: xor     eax, 7F1137Fh
 * 000000014003A52F: rol     eax, 4
 * 000000014003A532: imul    edx, eax, 605Eh
 * 000000014003A538: mov     eax, r8d
 * 000000014003A53B: rol     eax, 2
 * 000000014003A53E: xor     r8d, r15d
 * 000000014003A541: mov     [rbp+2480h+var_2358], r8d
 * 000000014003A548: mov     r15d, r10d
 * 000000014003A54B: xor     edx, eax
 * 000000014003A54D: xor     edx, r14d
 * 000000014003A550: mov     r14d, r11d
 * 000000014003A553: xor     edi, edx
 * 000000014003A555: mov     [rbp+2480h+var_2354], edi
 * 000000014003A55B: mov     [r12-4], dil
 * 000000014003A560: mov     al, byte ptr [rbp+2480h+var_2358]
 * 000000014003A566: ror     [rbp+2480h+var_2354], 8
 * 000000014003A56D: mov     [r12], al
 * 000000014003A571: lea     r12, [r12+8]
 * 000000014003A576: ror     [rbp+2480h+var_2358], 8
 * 000000014003A57D: mov     al, byte ptr [rbp+2480h+var_2354]
 * 000000014003A583: mov     [r12-0Dh], al
 * 000000014003A588: mov     al, byte ptr [rbp+2480h+var_2358]
 * 000000014003A58E: ror     [rbp+2480h+var_2354], 8
 * 000000014003A595: mov     [r12-9], al
 * 000000014003A59A: ror     [rbp+2480h+var_2358], 8
 * 000000014003A5A1: mov     al, byte ptr [rbp+2480h+var_2354]
 * 000000014003A5A7: mov     [r12-0Eh], al
 * 000000014003A5AC: ror     [rbp+2480h+var_2354], 8
 * 000000014003A5B3: mov     al, byte ptr [rbp+2480h+var_2358]
 * 000000014003A5B9: mov     [r12-0Ah], al
 * 000000014003A5BE: ror     [rbp+2480h+var_2358], 8
 * 000000014003A5C5: mov     al, byte ptr [rbp+2480h+var_2354]
 * 000000014003A5CB: mov     [r12-0Fh], al
 * 000000014003A5D0: mov     al, byte ptr [rbp+2480h+var_2358]
 * 000000014003A5D6: mov     [r12-0Bh], al
 * 000000014003A5DB: mov     ebx, [rbp+2480h+var_2354]
 * 000000014003A5E1: mov     edx, [rbp+2480h+var_2358]
 * 000000014003A5E7: ror     ebx, 8
 * 000000014003A5EA: ror     edx, 8
 * 000000014003A5ED: sub     [rbp+2480h+var_2490], r13
 * 000000014003A5F1: mov     [rbp+2480h+var_2354], ebx
 * 000000014003A5F7: mov     [rbp+2480h+var_2358], edx
 * 000000014003A5FD: jnz     loc_14003A2C7
 * 000000014003A603: mov     r12d, [rbp+2480h+var_2468]
 * 000000014003A607: xor     eax, eax
 * 000000014003A609: mov     rdx, [rbp+2480h+var_2450]
 * 000000014003A60D: mov     cl, al
 * 000000014003A60F: mov     r14, 0C81ECB17B1B54A58h
 * 000000014003A619: mov     r15, 7F1137FAB69605Eh
 * 000000014003A623: mov     edi, 338h
 * 000000014003A628: xor     cl, [rax+rdx]
 * 000000014003A62B: add     rax, r13
 * 000000014003A62E: cmp     rax, rdi
 * 000000014003A631: jb      short loc_14003A628
 * 000000014003A633: movzx   eax, cl
 * 000000014003A636: cmp     rax, cs:qword_14009ED08
 * 000000014003A63D: jz      short loc_14003A646
 * 000000014003A63F: mov     edi, 0C004D501h
 * 000000014003A644: jmp     short loc_14003A65A
 * 000000014003A646: xor     eax, eax
 * 000000014003A648: mov     [rbp+2480h+var_1EC0], rdx
 * 000000014003A64F: mov     [rbp+2480h+var_1EB8], rdi
 * 000000014003A656: mov     edx, eax
 * 000000014003A658: mov     edi, eax
 * 000000014003A65A: test    rdx, rdx
 * 000000014003A65D: jz      short loc_14003A667
 * 000000014003A65F: mov     rcx, rdx; void *
 * 000000014003A662: call    ?MemoryFree@@YAXPEAX@Z; MemoryFree(void *)
 * 000000014003A667: test    edi, edi
 * 000000014003A669: js      loc_14003A7D1
 * 000000014003A66F: mov     rax, [rbp+2480h+var_1EB8]
 * 000000014003A676: lea     rbx, ?g_arModuleInfo@WARBIRD@@3PAU_MODULE_INFO@1@A; WARBIRD::_MODULE_INFO near * WARBIRD::g_arModuleInfo
 * 000000014003A67D: mov     rdi, [rbp+2480h+var_1EC0]
 * 000000014003A684: xor     ecx, ecx
 * 000000014003A686: xor     edx, edx; Val
 * 000000014003A688: mov     [rax+rdi-1], cl
 * 000000014003A68C: lea     r8d, [rcx+60h]; Size
 * 000000014003A690: mov     rcx, rbx; void *
 * 000000014003A693: call    memset_0
 * 000000014003A698: xor     eax, eax
 * 000000014003A69A: cmp     [rdi], al
 * 000000014003A69C: jz      loc_14003A7CA
 * 000000014003A6A2: or      rax, 0FFFFFFFFFFFFFFFFh
 * 000000014003A6A6: mov     rdx, rdi; lpModuleName
 * 000000014003A6A9: xor     ecx, ecx
 * 000000014003A6AB: inc     rax
 * 000000014003A6AE: cmp     [rdi+rax*2], cx
 * 000000014003A6B2: jnz     short loc_14003A6AB
 * 000000014003A6B4: lea     rdi, [rdi+rax*2]
 * 000000014003A6B8: mov     eax, dword ptr [rbp+2480h+var_24C0]
 * 000000014003A6BB: add     rdi, 2
 * 000000014003A6BF: lea     rcx, [rax+rax*2]
 * 000000014003A6C3: lea     rbx, [rbx+rcx*8]
 * 000000014003A6C7: xor     ecx, ecx; dwFlags
 * 000000014003A6C9: mov     r8, rbx; phModule
 * 000000014003A6CC: call    cs:__imp_GetModuleHandleExW
 * 000000014003A6D2: xor     ecx, ecx
 * 000000014003A6D4: test    eax, eax
 * 000000014003A6D6: jz      loc_14003A7D1
 * 000000014003A6DC: xor     eax, eax
 * 000000014003A6DE: mov     edx, 5A4Dh
 * 000000014003A6E3: mov     dword ptr [rbp+2480h+var_24F8], eax
 * 000000014003A6E6: mov     rax, [rbx]
 * 000000014003A6E9: cmp     [rax], dx
 * 000000014003A6EC: jz      short loc_14003A6F8
 * 000000014003A6EE: mov     ecx, 0C000007Bh
 * 000000014003A6F3: mov     dword ptr [rbp+2480h+var_24F8], ecx
 * 000000014003A6F6: jmp     short loc_14003A746
 * 000000014003A6F8: movsxd  rdx, dword ptr [rax+3Ch]
 * 000000014003A6FC: cmp     edx, 10000000h
 * 000000014003A702: jnb     short loc_14003A6EE
 * 000000014003A704: add     rdx, [rbx]
 * 000000014003A707: cmp     rdx, [rbx]
 * 000000014003A70A: jb      short loc_14003A6EE
 * 000000014003A70C: cmp     dword ptr [rdx], 4550h
 * 000000014003A712: jnz     short loc_14003A6EE
 * 000000014003A714: movzx   eax, word ptr [rdx+18h]
 * 000000014003A718: mov     r8d, 10Bh
 * 000000014003A71E: sub     ax, r8w
 * 000000014003A722: mov     r8d, 0FEFFh
 * 000000014003A728: test    r8w, ax
 * 000000014003A72C: jz      short loc_14003A735
 * 000000014003A72E: mov     ecx, 0C000000Dh
 * 000000014003A733: jmp     short loc_14003A6F3
 * 000000014003A735: mov     rax, [rdx+88h]
 * 000000014003A73C: mov     [rbx+0Ch], rax
 * 000000014003A740: mov     eax, [rdx+50h]
 * 000000014003A743: mov     [rbx+8], eax
 * 000000014003A746: mov     eax, [rdi]
 * 000000014003A748: xor     r9d, r9d
 * 000000014003A74B: add     rdi, rsi
 * 000000014003A74E: mov     dword ptr [rbp+2480h+var_24B8], eax
 * 000000014003A751: mov     edx, r9d
 * 000000014003A754: mov     dword ptr [rbp+2480h+var_24B0], edx
 * 000000014003A757: test    eax, eax
 * 000000014003A759: jz      short loc_14003A7B3
 * 000000014003A75B: mov     r8, rdi
 * 000000014003A75E: or      rax, 0FFFFFFFFFFFFFFFFh
 * 000000014003A762: inc     rax
 * 000000014003A765: cmp     [rdi+rax], r9b
 * 000000014003A769: jnz     short loc_14003A762
 * 000000014003A76B: inc     rax
 * 000000014003A76E: add     rdi, rax
 * 000000014003A771: test    ecx, ecx
 * 000000014003A773: js      short loc_14003A7A0
 * 000000014003A775: mov     rcx, [rbx]; hModule
 * 000000014003A778: mov     rdx, r8; lpProcName
 * 000000014003A77B: call    cs:__imp_GetProcAddress
 * 000000014003A781: xor     r9d, r9d
 * 000000014003A784: test    rax, rax
 * 000000014003A787: jz      short loc_14003A7CA
 * 000000014003A789: mov     ecx, dword ptr [rsp+2580h+var_2510]
 * 000000014003A78D: lea     rdx, ?g_FuncAddress@WARBIRD@@3PAPEAXA; void * near * WARBIRD::g_FuncAddress
 * 000000014003A794: mov     [rdx+rcx*8], rax
 * 000000014003A798: mov     ecx, dword ptr [rbp+2480h+var_24F8]
 * 000000014003A79B: mov     edx, dword ptr [rbp+2480h+var_24B0]
 * 000000014003A79E: jmp     short loc_14003A7A3
 * 000000014003A7A0: xor     r9d, r9d
 * 000000014003A7A3: add     dword ptr [rsp+2580h+var_2510], r13d
 * 000000014003A7A8: add     edx, r13d
 * 000000014003A7AB: mov     dword ptr [rbp+2480h+var_24B0], edx
 * 000000014003A7AE: cmp     edx, dword ptr [rbp+2480h+var_24B8]
 * 000000014003A7B1: jb      short loc_14003A75B
 * 000000014003A7B3: add     dword ptr [rbp+2480h+var_24C0], r13d
 * 000000014003A7B7: lea     rbx, ?g_arModuleInfo@WARBIRD@@3PAU_MODULE_INFO@1@A; WARBIRD::_MODULE_INFO near * WARBIRD::g_arModuleInfo
 * 000000014003A7BE: xor     eax, eax
 * 000000014003A7C0: cmp     [rdi], al
 * 000000014003A7C2: jnz     loc_14003A6A2
 * 000000014003A7C8: jmp     short loc_14003A7CC
 * 000000014003A7CA: xor     eax, eax
 * 000000014003A7CC: mov     edi, dword ptr [rbp+2480h+var_24F8]
 * 000000014003A7CF: jmp     short loc_14003A7D8
 * 000000014003A7D1: xor     eax, eax
 * 000000014003A7D3: mov     edi, 0C000007Ah
 * 000000014003A7D8: cmp     [rbp+2480h+var_1EC0], rax
 * 000000014003A7DF: jz      short loc_14003A7FB
 * 000000014003A7E1: call    cs:__imp_GetProcessHeap
 * 000000014003A7E7: mov     r8, [rbp+2480h+var_1EC0]; lpMem
 * 000000014003A7EE: xor     edx, edx; dwFlags
 * 000000014003A7F0: mov     rcx, rax; hHeap
 * 000000014003A7F3: call    cs:__imp_HeapFree
 * 000000014003A7F9: xor     eax, eax
 * 000000014003A7FB: test    edi, edi
 * 000000014003A7FD: jns     short loc_14003A84F
 * 000000014003A7FF: lea     rdi, ?g_arModuleInfo@WARBIRD@@3PAU_MODULE_INFO@1@A; WARBIRD::_MODULE_INFO near * WARBIRD::g_arModuleInfo
 * 000000014003A806: mov     rbx, rsi
 * 000000014003A809: mov     rcx, [rdi]; hLibModule
 * 000000014003A80C: test    rcx, rcx
 * 000000014003A80F: jz      short loc_14003A819
 * 000000014003A811: call    cs:__imp_FreeLibrary
 * 000000014003A817: xor     eax, eax
 * 000000014003A819: add     rdi, 18h
 * 000000014003A81D: sub     rbx, r13
 * 000000014003A820: jnz     short loc_14003A809
 * 000000014003A822: xor     edx, edx; Val
 * 000000014003A824: lea     r8d, [rbx+60h]; Size
 * 000000014003A828: lea     rcx, ?g_arModuleInfo@WARBIRD@@3PAU_MODULE_INFO@1@A; void *
 * 000000014003A82F: call    memset_0
 * 000000014003A834: mov     r8d, 170h; Size
 * 000000014003A83A: lea     rdx, off_1400958C0; Src
 * 000000014003A841: lea     rcx, ?g_FuncAddress@WARBIRD@@3PAPEAXA; void *
 * 000000014003A848: call    memcpy_0
 * 000000014003A84D: jmp     short loc_14003A85E
 * 000000014003A84F: mov     eax, cs:g_WarbirdSecureFunctionsRefCount
 * 000000014003A855: add     eax, r13d
 * 000000014003A858: mov     cs:g_WarbirdSecureFunctionsRefCount, eax
 * 000000014003A85E: mov     rcx, [rbp+2480h+var_2448]
 * 000000014003A862: lea     r9, [rbp+2480h+var_780]
 * 000000014003A869: xor     eax, eax
 * 000000014003A86B: mov     r8d, esi
 * 000000014003A86E: xchg    eax, cs:g_WarbirdSecureFunctionsLock
 * 000000014003A874: mov     eax, dword ptr [rsp+2580h+var_2518]
 * 000000014003A878: mov     edx, 2021h
 * 000000014003A87D: mov     [rbp+2480h+var_748], eax
 * 000000014003A883: mov     rax, cs:qword_1400BC0D0
 * 000000014003A88A: mov     [rbp+2480h+var_778], ecx
 * 000000014003A890: xor     ecx, ecx
 * 000000014003A892: mov     [rbp+2480h+var_780], r13d
 * 000000014003A899: mov     [rbp+2480h+var_768], 9966F291h
 * 000000014003A8A3: mov     [rbp+2480h+var_770], r13d
 * 000000014003A8AA: mov     [rbp+2480h+var_758], r13d
 * 000000014003A8B1: mov     [rbp+2480h+var_760], r13d
 * 000000014003A8B8: mov     [rbp+2480h+var_750], r13d
 * 000000014003A8BF: call    cs:__guard_dispatch_icall_fptr
 * 000000014003A8C5: xor     eax, eax
 * 000000014003A8C7: lock cmpxchg cs:g_WarbirdSecureFunctionsLock, r13d
 * 000000014003A8D0: jnz     short loc_14003A8C5
 * 000000014003A8D2: mov     eax, cs:g_WarbirdSecureFunctionsRefCount
 * 000000014003A8D8: test    eax, eax
 * 000000014003A8DA: jle     short loc_14003A937
 * 000000014003A8DC: sub     eax, r13d
 * 000000014003A8DF: mov     cs:g_WarbirdSecureFunctionsRefCount, eax
 * 000000014003A8E5: jnz     short loc_14003A937
 * 000000014003A8E7: lea     rdi, ?g_arModuleInfo@WARBIRD@@3PAU_MODULE_INFO@1@A; WARBIRD::_MODULE_INFO near * WARBIRD::g_arModuleInfo
 * 000000014003A8EE: mov     rbx, rsi
 * 000000014003A8F1: xor     eax, eax
 * 000000014003A8F3: mov     rcx, [rdi]; hLibModule
 * 000000014003A8F6: test    rcx, rcx
 * 000000014003A8F9: jz      short loc_14003A903
 * 000000014003A8FB: call    cs:__imp_FreeLibrary
 * 000000014003A901: xor     eax, eax
 * 000000014003A903: add     rdi, 18h
 * 000000014003A907: sub     rbx, r13
 * 000000014003A90A: jnz     short loc_14003A8F3
 * 000000014003A90C: xor     edx, edx; Val
 * 000000014003A90E: lea     r8d, [rbx+60h]; Size
 * 000000014003A912: lea     rcx, ?g_arModuleInfo@WARBIRD@@3PAU_MODULE_INFO@1@A; void *
 * 000000014003A919: call    memset_0
 * 000000014003A91E: mov     r8d, 170h; Size
 * 000000014003A924: lea     rdx, off_1400958C0; Src
 * 000000014003A92B: lea     rcx, ?g_FuncAddress@WARBIRD@@3PAPEAXA; void *
 * 000000014003A932: call    memcpy_0
 * 000000014003A937: xor     eax, eax
 * 000000014003A939: xchg    eax, cs:g_WarbirdSecureFunctionsLock
 * 000000014003A93F: mov     rdx, [rbp+2480h+lpMem]
 * 000000014003A943: xor     ecx, ecx
 * 000000014003A945: mov     rax, cs:off_1400BC160
 * 000000014003A94C: call    cs:__guard_dispatch_icall_fptr
 * 000000014003A952: mov     rax, [rbp+2480h+var_2430]
 * 000000014003A956: mov     [rbp+2480h+var_24A0], rax
 * 000000014003A95A: lea     rcx, [rbp+2480h+var_1F58]
 * 000000014003A961: call    ?Reset@?$SH@PEAXVSH_HANDLE@@@@QEAAXXZ; SH<void *,SH_HANDLE>::Reset(void)
 * 000000014003A966: xor     eax, eax
 * 000000014003A968: cmp     [rbp+2480h+var_21A0], eax
 * 000000014003A96E: jz      loc_14003CFEC
 * 000000014003A974: mov     [rbp+2480h+var_2448], rax
 * 000000014003A978: mov     edi, 0A0h
 * 000000014003A97D: mov     [rbp+2480h+var_2450], rax
 * 000000014003A981: mov     [rbp+2480h+var_1954+4], rax
 * 000000014003A988: mov     [rbp+2480h+var_1948], rax
 * 000000014003A98F: mov     [rbp+2480h+var_1940], rax
 * 000000014003A996: mov     [rbp+2480h+var_2350], eax
 * 000000014003A99C: lea     rax, ?DecryptionCipher@?1??WarbirdUmGetDecryptionCipher@@9@4PAEA; uchar near * `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher
 * 000000014003A9A3: mov     [rbp+2480h+var_1EB0], rax
 * 000000014003A9AA: mov     [rbp+2480h+var_1EA8], rdi
 * 000000014003A9B1: call    cs:__imp_GetProcessHeap
 * 000000014003A9B7: mov     ebx, 8
 * 000000014003A9BC: mov     r8d, edi; dwBytes
 * 000000014003A9BF: mov     rcx, rax; hHeap
 * 000000014003A9C2: mov     edx, ebx; dwFlags
 * 000000014003A9C4: call    cs:__imp_HeapAlloc
 * 000000014003A9CA: mov     rdi, rax
 * 000000014003A9CD: mov     [rbp+2480h+var_2460], rax
 * 000000014003A9D1: xor     eax, eax
 * 000000014003A9D3: test    rdi, rdi
 * 000000014003A9D6: jz      loc_14003CF48
 * 000000014003A9DC: mov     r8, [rbp+2480h+var_1EA8]; Size
 * 000000014003A9E3: mov     rcx, rdi; void *
 * 000000014003A9E6: mov     rdx, [rbp+2480h+var_1EB0]; Src
 * 000000014003A9ED: call    memcpy_0
 * 000000014003A9F2: mov     [rbp+2480h+var_2448], rdi
 * 000000014003A9F6: mov     edi, dword ptr [rbp+2480h+var_1EA8]
 * 000000014003A9FC: mov     dword ptr [rsp+2580h+var_2518], edi
 * 000000014003AA00: lea     rax, ?nDecryptionKey@?1??WarbirdUmGetDecryptionKey@@9@4_KA; unsigned __int64 `WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey
 * 000000014003AA07: mov     [rbp+2480h+var_1E98], rbx
 * 000000014003AA0E: mov     [rbp+2480h+var_1EA0], rax
 * 000000014003AA15: call    cs:__imp_GetProcessHeap
 * 000000014003AA1B: mov     r8d, ebx; dwBytes
 * 000000014003AA1E: mov     edx, ebx; dwFlags
 * 000000014003AA20: mov     rcx, rax; hHeap
 * 000000014003AA23: call    cs:__imp_HeapAlloc
 * 000000014003AA29: mov     [rbp+2480h+var_2440], rax
 * 000000014003AA2D: test    rax, rax
 * 000000014003AA30: jz      loc_14003CF46
 * 000000014003AA36: mov     r8, [rbp+2480h+var_1E98]; Size
 * 000000014003AA3D: mov     rcx, rax; void *
 * 000000014003AA40: mov     rdx, [rbp+2480h+var_1EA0]; Src
 * 000000014003AA47: call    memcpy_0
 * 000000014003AA4C: mov     rax, [rbp+2480h+var_2440]
 * 000000014003AA50: mov     r9, [rbp+2480h+var_1E98]
 * 000000014003AA57: mov     [rbp+2480h+var_2450], rax
 * 000000014003AA5B: mov     [rbp+2480h+lpMem], r9
 * 000000014003AA5F: rdtsc
 * 000000014003AA61: shl     rdx, 20h
 * 000000014003AA65: or      rax, rdx
 * 000000014003AA68: mov     [rbp+2480h+var_1E90], rax
 * 000000014003AA6F: xor     eax, eax
 * 000000014003AA71: lea     r8, [rbp+2480h+var_234C+4]
 * 000000014003AA78: mov     edx, esi
 * 000000014003AA7A: mov     dword ptr [rbp+2480h+var_234C], eax
 * 000000014003AA80: mov     ecx, esi
 * 000000014003AA82: call    RtlUIntAdd
 * 000000014003AA87: test    eax, eax
 * 000000014003AA89: js      loc_14003CF46
 * 000000014003AA8F: mov     edx, dword ptr [rbp+2480h+var_234C+4]
 * 000000014003AA95: mov     [rbp+2480h+var_2344], edx
 * 000000014003AA9B: lea     r8, [rbp+2480h+var_234C]
 * 000000014003AAA2: xor     ecx, ecx
 * 000000014003AAA4: call    RtlUIntAdd
 * 000000014003AAA9: mov     r10d, 10000000h
 * 000000014003AAAF: or      eax, r10d
 * 000000014003AAB2: jl      loc_14003CF46
 * 000000014003AAB8: lea     r8, [rbp+2480h+var_2340]
 * 000000014003AABF: mov     edx, edi
 * 000000014003AAC1: mov     ecx, esi
 * 000000014003AAC3: call    RtlUIntAdd
 * 000000014003AAC8: test    eax, eax
 * 000000014003AACA: js      loc_14003CF46
 * 000000014003AAD0: mov     edx, [rbp+2480h+var_2340]
 * 000000014003AAD6: mov     [rbp+2480h+var_2344], edx
 * 000000014003AADC: mov     ecx, dword ptr [rbp+2480h+var_234C]
 * 000000014003AAE2: lea     r8, [rbp+2480h+var_234C]
 * 000000014003AAE9: call    RtlUIntAdd
 * 000000014003AAEE: or      eax, r10d
 * 000000014003AAF1: jl      loc_14003CF46
 * 000000014003AAF7: lea     r8, [rbp+2480h+var_233C]
 * 000000014003AAFE: mov     edx, r9d
 * 000000014003AB01: mov     ecx, esi
 * 000000014003AB03: call    RtlUIntAdd
 * 000000014003AB08: test    eax, eax
 * 000000014003AB0A: js      loc_14003CF46
 * 000000014003AB10: mov     edx, [rbp+2480h+var_233C]
 * 000000014003AB16: mov     [rbp+2480h+var_2344], edx
 * 000000014003AB1C: mov     ecx, dword ptr [rbp+2480h+var_234C]
 * 000000014003AB22: lea     r8, [rbp+2480h+var_234C]
 * 000000014003AB29: call    RtlUIntAdd
 * 000000014003AB2E: or      eax, r10d
 * 000000014003AB31: jl      loc_14003CF46
 * 000000014003AB37: lea     r8, [rbp+2480h+var_2338]
 * 000000014003AB3E: mov     edx, ebx
 * 000000014003AB40: mov     ecx, esi
 * 000000014003AB42: call    RtlUIntAdd
 * 000000014003AB47: test    eax, eax
 * 000000014003AB49: js      loc_14003CF46
 * 000000014003AB4F: mov     edx, [rbp+2480h+var_2338]
 * 000000014003AB55: mov     [rbp+2480h+var_2344], edx
 * 000000014003AB5B: mov     ecx, dword ptr [rbp+2480h+var_234C]
 * 000000014003AB61: lea     r8, [rbp+2480h+var_234C]
 * 000000014003AB68: call    RtlUIntAdd
 * 000000014003AB6D: or      eax, r10d
 * 000000014003AB70: jl      loc_14003CF46
 * 000000014003AB76: mov     eax, dword ptr [rbp+2480h+var_234C]
 * 000000014003AB7C: mov     dword ptr [rbp+2480h+var_1954], eax
 * 000000014003AB82: mov     edi, eax
 * 000000014003AB84: call    cs:__imp_GetProcessHeap
 * 000000014003AB8A: mov     r8d, edi; dwBytes
 * 000000014003AB8D: mov     edx, ebx; dwFlags
 * 000000014003AB8F: mov     rcx, rax; hHeap
 * 000000014003AB92: call    cs:__imp_HeapAlloc
 * 000000014003AB98: mov     rdi, rax
 * 000000014003AB9B: xor     eax, eax
 * 000000014003AB9D: test    rdi, rdi
 * 000000014003ABA0: jz      loc_14003CF48
 * 000000014003ABA6: mov     [rbp+2480h+var_1954+4], rdi
 * 000000014003ABAD: mov     [rbp+2480h+var_1958], eax
 * 000000014003ABB3: mov     [rbp+2480h+var_2330], esi
 * 000000014003ABB9: lea     r8, [rbp+2480h+var_1930]
 * 000000014003ABC0: mov     rdx, rsi
 * 000000014003ABC3: mov     rcx, rdi
 * 000000014003ABC6: call    RtlULongLongAdd
 * 000000014003ABCB: test    eax, eax
 * 000000014003ABCD: js      loc_14003CF46
 * 000000014003ABD3: mov     ecx, dword ptr [rbp+2480h+var_1954]
 * 000000014003ABD9: lea     rax, [rdi+8]
 * 000000014003ABDD: add     rcx, rdi
 * 000000014003ABE0: cmp     rax, rcx
 * 000000014003ABE3: ja      loc_14003CF46
 * 000000014003ABE9: mov     rcx, [rbp+2480h+var_1930]
 * 000000014003ABF0: mov     [rdi], esi
 * 000000014003ABF2: mov     eax, [rbp+2480h+var_2330]
 * 000000014003ABF8: mov     [rcx], eax
 * 000000014003ABFA: mov     edi, [rbp+2480h+var_1958]
 * 000000014003AC00: inc     edi
 * 000000014003AC02: mov     [rbp+2480h+var_1958], edi
 * 000000014003AC08: mov     r10d, dword ptr [rsp+2580h+var_2518]
 * 000000014003AC0D: xor     eax, eax
 * 000000014003AC0F: test    r10d, r10d
 * 000000014003AC12: jz      loc_14003AD3C
 * 000000014003AC18: cmp     [rbp+2480h+var_1954+4], rax
 * 000000014003AC1F: jnz     short loc_14003AC74
 * 000000014003AC21: lea     r8, [rbp+2480h+var_2328]
 * 000000014003AC28: mov     edx, r10d
 * 000000014003AC2B: mov     ecx, esi
 * 000000014003AC2D: call    RtlUIntAdd
 * 000000014003AC32: test    eax, eax
 * 000000014003AC34: js      loc_14003CF46
 * 000000014003AC3A: mov     edx, [rbp+2480h+var_2328]
 * 000000014003AC40: mov     [rbp+2480h+var_2324], edx
 * 000000014003AC46: mov     ecx, dword ptr [rbp+2480h+var_1954]
 * 000000014003AC4C: lea     r8, [rbp+2480h+var_1954]
 * 000000014003AC53: call    RtlUIntAdd
 * 000000014003AC58: test    eax, eax
 * 000000014003AC5A: js      loc_14003CF46
 * 000000014003AC60: mov     edi, [rbp+2480h+var_1958]
 * 000000014003AC66: add     edi, r13d
 * 000000014003AC69: mov     [rbp+2480h+var_1958], edi
 * 000000014003AC6F: jmp     loc_14003AD49
 * 000000014003AC74: mov     r9, [rbp+2480h+var_1954+4]
 * 000000014003AC7B: mov     r11d, eax
 * 000000014003AC7E: mov     [rbp+2480h+var_1E88], r9
 * 000000014003AC85: test    edi, edi
 * 000000014003AC87: jz      short loc_14003ACD6
 * 000000014003AC89: mov     edx, [r9]
 * 000000014003AC8C: lea     r8, [rbp+2480h+var_2320]
 * 000000014003AC93: mov     ecx, esi
 * 000000014003AC95: call    RtlUIntAdd
 * 000000014003AC9A: test    eax, eax
 * 000000014003AC9C: js      loc_14003CF46
 * 000000014003ACA2: mov     eax, [rbp+2480h+var_2320]
 * 000000014003ACA8: mov     [rbp+2480h+var_2324], eax
 * 000000014003ACAE: mov     edx, eax
 * 000000014003ACB0: lea     r8, [rbp+2480h+var_1E88]
 * 000000014003ACB7: mov     rcx, r9
 * 000000014003ACBA: call    RtlULongLongAdd
 * 000000014003ACBF: test    eax, eax
 * 000000014003ACC1: js      loc_14003CF46
 * 000000014003ACC7: mov     r9, [rbp+2480h+var_1E88]
 * 000000014003ACCE: add     r11d, r13d
 * 000000014003ACD1: cmp     r11d, edi
 * 000000014003ACD4: jb      short loc_14003AC89
 * 000000014003ACD6: lea     r8, [rbp+2480h+var_1920]
 * 000000014003ACDD: mov     rdx, rsi
 * 000000014003ACE0: mov     rcx, r9
 * 000000014003ACE3: call    RtlULongLongAdd
 * 000000014003ACE8: mov     dword ptr [rsp+2580h+var_2518], eax
 * 000000014003ACEC: test    eax, eax
 * 000000014003ACEE: js      loc_14003CF46
 * 000000014003ACF4: mov     edx, dword ptr [rbp+2480h+var_1954]
 * 000000014003ACFA: lea     rcx, [r10+4]
 * 000000014003ACFE: add     rdx, [rbp+2480h+var_1954+4]
 * 000000014003AD05: add     rcx, r9
 * 000000014003AD08: mov     r8, r10; Size
 * 000000014003AD0B: cmp     rcx, rdx
 * 000000014003AD0E: ja      loc_14003CF46
 * 000000014003AD14: mov     rdx, [rbp+2480h+var_2460]; Src
 * 000000014003AD18: mov     rcx, [rbp+2480h+var_1920]; void *
 * 000000014003AD1F: mov     [r9], r10d
 * 000000014003AD22: call    memcpy_0
 * 000000014003AD27: mov     edi, [rbp+2480h+var_1958]
 * 000000014003AD2D: mov     eax, dword ptr [rsp+2580h+var_2518]
 * 000000014003AD31: add     edi, r13d
 * 000000014003AD34: mov     [rbp+2480h+var_1958], edi
 * 000000014003AD3A: jmp     short loc_14003AD41
 * 000000014003AD3C: mov     eax, 0C000000Dh
 * 000000014003AD41: test    eax, eax
 * 000000014003AD43: js      loc_14003CF46
 * 000000014003AD49: mov     r10, [rbp+2480h+lpMem]
 * 000000014003AD4D: xor     eax, eax
 * 000000014003AD4F: test    r10d, r10d
 * 000000014003AD52: jz      loc_14003AE7C
 * 000000014003AD58: cmp     [rbp+2480h+var_1954+4], rax
 * 000000014003AD5F: jnz     short loc_14003ADB4
 * 000000014003AD61: lea     r8, [rbp+2480h+var_231C]
 * 000000014003AD68: mov     edx, r10d
 * 000000014003AD6B: mov     ecx, esi
 * 000000014003AD6D: call    RtlUIntAdd
 * 000000014003AD72: test    eax, eax
 * 000000014003AD74: js      loc_14003CF46
 * 000000014003AD7A: mov     edx, [rbp+2480h+var_231C]
 * 000000014003AD80: mov     [rbp+2480h+var_2318], edx
 * 000000014003AD86: mov     ecx, dword ptr [rbp+2480h+var_1954]
 * 000000014003AD8C: lea     r8, [rbp+2480h+var_1954]
 * 000000014003AD93: call    RtlUIntAdd
 * 000000014003AD98: test    eax, eax
 * 000000014003AD9A: js      loc_14003CF46
 * 000000014003ADA0: mov     edi, [rbp+2480h+var_1958]
 * 000000014003ADA6: add     edi, r13d
 * 000000014003ADA9: mov     [rbp+2480h+var_1958], edi
 * 000000014003ADAF: jmp     loc_14003AE89
 * 000000014003ADB4: mov     r9, [rbp+2480h+var_1954+4]
 * 000000014003ADBB: mov     r11d, eax
 * 000000014003ADBE: mov     [rbp+2480h+var_1E80], r9
 * 000000014003ADC5: test    edi, edi
 * 000000014003ADC7: jz      short loc_14003AE16
 * 000000014003ADC9: mov     edx, [r9]
 * 000000014003ADCC: lea     r8, [rbp+2480h+var_2314]
 * 000000014003ADD3: mov     ecx, esi
 * 000000014003ADD5: call    RtlUIntAdd
 * 000000014003ADDA: test    eax, eax
 * 000000014003ADDC: js      loc_14003CF46
 * 000000014003ADE2: mov     eax, [rbp+2480h+var_2314]
 * 000000014003ADE8: mov     [rbp+2480h+var_2318], eax
 * 000000014003ADEE: mov     edx, eax
 * 000000014003ADF0: lea     r8, [rbp+2480h+var_1E80]
 * 000000014003ADF7: mov     rcx, r9
 * 000000014003ADFA: call    RtlULongLongAdd
 * 000000014003ADFF: test    eax, eax
 * 000000014003AE01: js      loc_14003CF46
 * 000000014003AE07: mov     r9, [rbp+2480h+var_1E80]
 * 000000014003AE0E: add     r11d, r13d
 * 000000014003AE11: cmp     r11d, edi
 * 000000014003AE14: jb      short loc_14003ADC9
 * 000000014003AE16: lea     r8, [rbp+2480h+var_19C0]
 * 000000014003AE1D: mov     rdx, rsi
 * 000000014003AE20: mov     rcx, r9
 * 000000014003AE23: call    RtlULongLongAdd
 * 000000014003AE28: mov     dword ptr [rsp+2580h+var_2518], eax
 * 000000014003AE2C: test    eax, eax
 * 000000014003AE2E: js      loc_14003CF46
 * 000000014003AE34: mov     edx, dword ptr [rbp+2480h+var_1954]
 * 000000014003AE3A: add     rdx, [rbp+2480h+var_1954+4]
 * 000000014003AE41: mov     r8d, r10d; Size
 * 000000014003AE44: lea     rcx, [r8+4]
 * 000000014003AE48: add     rcx, r9
 * 000000014003AE4B: cmp     rcx, rdx
 * 000000014003AE4E: ja      loc_14003CF46
 * 000000014003AE54: mov     rdx, [rbp+2480h+var_2440]; Src
 * 000000014003AE58: mov     rcx, [rbp+2480h+var_19C0]; void *
 * 000000014003AE5F: mov     [r9], r10d
 * 000000014003AE62: call    memcpy_0
 * 000000014003AE67: mov     edi, [rbp+2480h+var_1958]
 * 000000014003AE6D: mov     eax, dword ptr [rsp+2580h+var_2518]
 * 000000014003AE71: add     edi, r13d
 * 000000014003AE74: mov     [rbp+2480h+var_1958], edi
 * 000000014003AE7A: jmp     short loc_14003AE81
 * 000000014003AE7C: mov     eax, 0C000000Dh
 * 000000014003AE81: test    eax, eax
 * 000000014003AE83: js      loc_14003CF46
 * 000000014003AE89: mov     rax, [rbp+2480h+var_1E90]
 * 000000014003AE90: mov     [rbp+2480h+var_1E78], rax
 * 000000014003AE97: xor     eax, eax
 * 000000014003AE99: cmp     [rbp+2480h+var_1954+4], rax
 * 000000014003AEA0: jnz     short loc_14003AEE5
 * 000000014003AEA2: lea     r8, [rbp+2480h+var_2310]
 * 000000014003AEA9: mov     edx, ebx
 * 000000014003AEAB: mov     ecx, esi
 * 000000014003AEAD: call    RtlUIntAdd
 * 000000014003AEB2: test    eax, eax
 * 000000014003AEB4: js      loc_14003CF46
 * 000000014003AEBA: mov     edx, [rbp+2480h+var_2310]
 * 000000014003AEC0: mov     [rbp+2480h+var_230C], edx
 * 000000014003AEC6: mov     ecx, dword ptr [rbp+2480h+var_1954]
 * 000000014003AECC: lea     r8, [rbp+2480h+var_1954]
 * 000000014003AED3: call    RtlUIntAdd
 * 000000014003AED8: test    eax, eax
 * 000000014003AEDA: jns     loc_14003AF91
 * 000000014003AEE0: jmp     loc_14003CF46
 * 000000014003AEE5: mov     r9, [rbp+2480h+var_1954+4]
 * 000000014003AEEC: mov     r10d, eax
 * 000000014003AEEF: mov     [rbp+2480h+var_1E70], r9
 * 000000014003AEF6: test    edi, edi
 * 000000014003AEF8: jz      short loc_14003AF47
 * 000000014003AEFA: mov     edx, [r9]
 * 000000014003AEFD: lea     r8, [rbp+2480h+var_2308]
 * 000000014003AF04: mov     ecx, esi
 * 000000014003AF06: call    RtlUIntAdd
 * 000000014003AF0B: test    eax, eax
 * 000000014003AF0D: js      loc_14003CF46
 * 000000014003AF13: mov     eax, [rbp+2480h+var_2308]
 * 000000014003AF19: mov     [rbp+2480h+var_230C], eax
 * 000000014003AF1F: mov     edx, eax
 * 000000014003AF21: lea     r8, [rbp+2480h+var_1E70]
 * 000000014003AF28: mov     rcx, r9
 * 000000014003AF2B: call    RtlULongLongAdd
 * 000000014003AF30: test    eax, eax
 * 000000014003AF32: js      loc_14003CF46
 * 000000014003AF38: mov     r9, [rbp+2480h+var_1E70]
 * 000000014003AF3F: add     r10d, r13d
 * 000000014003AF42: cmp     r10d, edi
 * 000000014003AF45: jb      short loc_14003AEFA
 * 000000014003AF47: lea     r8, [rbp+2480h+var_1900]
 * 000000014003AF4E: mov     rdx, rsi
 * 000000014003AF51: mov     rcx, r9
 * 000000014003AF54: call    RtlULongLongAdd
 * 000000014003AF59: test    eax, eax
 * 000000014003AF5B: js      loc_14003CF46
 * 000000014003AF61: mov     ecx, dword ptr [rbp+2480h+var_1954]
 * 000000014003AF67: lea     rax, [r9+0Ch]
 * 000000014003AF6B: add     rcx, [rbp+2480h+var_1954+4]
 * 000000014003AF72: cmp     rax, rcx
 * 000000014003AF75: ja      loc_14003CF46
 * 000000014003AF7B: mov     rax, [rbp+2480h+var_1900]
 * 000000014003AF82: mov     [r9], ebx
 * 000000014003AF85: movsd   xmm0, [rbp+2480h+var_1E78]
 * 000000014003AF8D: movsd   qword ptr [rax], xmm0
 * 000000014003AF91: add     [rbp+2480h+var_1958], r13d
 * 000000014003AF98: lea     r8, [rbp+2480h+var_2304]
 * 000000014003AF9F: mov     edx, esi
 * 000000014003AFA1: mov     ecx, esi
 * 000000014003AFA3: call    RtlUIntAdd
 * 000000014003AFA8: test    eax, eax
 * 000000014003AFAA: js      loc_14003CF46
 * 000000014003AFB0: mov     edi, [rbp+2480h+var_2304]
 * 000000014003AFB6: mov     [rbp+2480h+var_2300], edi
 * 000000014003AFBC: lea     r8, [rbp+2480h+var_22F8]
 * 000000014003AFC3: mov     [rbp+2480h+var_22FC], edi
 * 000000014003AFC9: mov     edx, ebx
 * 000000014003AFCB: call    RtlUIntAdd
 * 000000014003AFD0: test    eax, eax
 * 000000014003AFD2: js      loc_14003CF46
 * 000000014003AFD8: mov     edx, [rbp+2480h+var_22F8]
 * 000000014003AFDE: mov     [rbp+2480h+var_2300], edx
 * 000000014003AFE4: lea     r8, [rbp+2480h+var_22FC]
 * 000000014003AFEB: mov     ecx, edi
 * 000000014003AFED: call    RtlUIntAdd
 * 000000014003AFF2: test    eax, eax
 * 000000014003AFF4: js      loc_14003CF46
 * 000000014003AFFA: mov     eax, [rbp+2480h+var_22FC]
 * 000000014003B000: mov     dword ptr [rsp+2580h+var_2518], eax
 * 000000014003B004: xor     eax, eax
 * 000000014003B006: mov     r11d, eax
 * 000000014003B009: mov     [rbp+2480h+var_2460], rax
 * 000000014003B00D: mov     r10d, eax
 * 000000014003B010: mov     dword ptr [rsp+2580h+var_2510], eax
 * 000000014003B014: mov     [rbp+2480h+var_1E68], rax
 * 000000014003B01B: mov     [rbp+2480h+var_2440], rax
 * 000000014003B01F: mov     dword ptr [rbp+2480h+var_24F8], eax
 * 000000014003B022: mov     [rbp+2480h+lpMem], rax
 * 000000014003B026: mov     dword ptr [rbp+2480h+var_22F4], eax
 * 000000014003B02C: mov     [rbp+2480h+var_2500], rax
 * 000000014003B030: mov     [rbp+2480h+var_24A8], rax
 * 000000014003B034: mov     dword ptr [rbp+2480h+var_22F4+4], eax
 * 000000014003B03A: mov     [rbp+2480h+var_1E60], rax
 * 000000014003B041: rdtsc
 * 000000014003B043: shl     rdx, 20h
 * 000000014003B047: or      rax, rdx
 * 000000014003B04A: mov     [rbp+2480h+var_1E60], rax
 * 000000014003B051: mov     [rbp+2480h+var_22EC], ebx
 * 000000014003B057: mov     edx, dword ptr [rbp+2480h+var_1954]
 * 000000014003B05D: lea     r8, [rbp+2480h+var_22EC]
 * 000000014003B064: mov     ecx, ebx
 * 000000014003B066: call    RtlUIntAdd
 * 000000014003B06B: mov     edi, eax
 * 000000014003B06D: xor     eax, eax
 * 000000014003B06F: test    edi, edi
 * 000000014003B071: js      loc_14003B199
 * 000000014003B077: mov     eax, [rbp+2480h+var_22EC]
 * 000000014003B07D: add     rax, 7
 * 000000014003B081: and     eax, 0FFFFFFF8h
 * 000000014003B084: cmp     eax, [rbp+2480h+var_22EC]
 * 000000014003B08A: jnb     short loc_14003B096
 * 000000014003B08C: mov     edi, 0C0000095h
 * 000000014003B091: jmp     loc_14003B197
 * 000000014003B096: mov     [rbp+2480h+var_22EC], eax
 * 000000014003B09C: mov     edi, eax
 * 000000014003B09E: call    cs:__imp_GetProcessHeap
 * 000000014003B0A4: mov     r8d, edi; dwBytes
 * 000000014003B0A7: mov     edx, ebx; dwFlags
 * 000000014003B0A9: mov     rcx, rax; hHeap
 * 000000014003B0AC: call    cs:__imp_HeapAlloc
 * 000000014003B0B2: mov     r9, rax
 * 000000014003B0B5: mov     [rbp+2480h+dwBytes], rax
 * 000000014003B0B9: xor     eax, eax
 * 000000014003B0BB: test    r9, r9
 * 000000014003B0BE: jnz     short loc_14003B0D0
 * 000000014003B0C0: mov     edi, 0C0000017h
 * 000000014003B0C5: mov     r10d, eax
 * 000000014003B0C8: mov     r11d, eax
 * 000000014003B0CB: jmp     loc_14003B199
 * 000000014003B0D0: mov     eax, [rbp+2480h+var_1958]
 * 000000014003B0D6: lea     r8, [rbp+2480h+var_1E58]
 * 000000014003B0DD: mov     rdx, rsi
 * 000000014003B0E0: mov     [r9], eax
 * 000000014003B0E3: mov     rcx, r9
 * 000000014003B0E6: mov     [rbp+2480h+var_1E58], r9
 * 000000014003B0ED: call    RtlULongLongAdd
 * 000000014003B0F2: mov     edi, eax
 * 000000014003B0F4: xor     eax, eax
 * 000000014003B0F6: test    edi, edi
 * 000000014003B0F8: js      short loc_14003B16E
 * 000000014003B0FA: mov     rcx, [rbp+2480h+var_1E58]
 * 000000014003B101: lea     r8, [rbp+2480h+var_1E58]
 * 000000014003B108: mov     eax, dword ptr [rbp+2480h+var_1954]
 * 000000014003B10E: mov     rdx, rsi
 * 000000014003B111: mov     [rcx], eax
 * 000000014003B113: call    RtlULongLongAdd
 * 000000014003B118: mov     edi, eax
 * 000000014003B11A: xor     eax, eax
 * 000000014003B11C: test    edi, edi
 * 000000014003B11E: js      short loc_14003B16E
 * 000000014003B120: mov     ecx, [rbp+2480h+var_22EC]
 * 000000014003B126: mov     rax, [rbp+2480h+var_1E60]
 * 000000014003B12D: mov     [rcx+r9-8], rax
 * 000000014003B132: mov     r8d, dword ptr [rbp+2480h+var_1954]; Size
 * 000000014003B139: mov     rdx, [rbp+2480h+var_1954+4]; Src
 * 000000014003B140: mov     rcx, [rbp+2480h+var_1E58]; void *
 * 000000014003B147: call    memcpy_0
 * 000000014003B14C: mov     r9, [rbp+2480h+dwBytes]
 * 000000014003B150: xor     eax, eax
 * 000000014003B152: mov     r10d, [rbp+2480h+var_22EC]
 * 000000014003B159: mov     r11, r9
 * 000000014003B15C: mov     [rbp+2480h+var_2460], r9
 * 000000014003B160: mov     r9d, eax
 * 000000014003B163: mov     [rbp+2480h+dwBytes], rax
 * 000000014003B167: mov     dword ptr [rsp+2580h+var_2510], r10d
 * 000000014003B16C: jmp     short loc_14003B174
 * 000000014003B16E: mov     r11, rax
 * 000000014003B171: mov     r10d, eax
 * 000000014003B174: test    r9, r9
 * 000000014003B177: jz      short loc_14003B197
 * 000000014003B179: call    cs:__imp_GetProcessHeap
 * 000000014003B17F: mov     r8, [rbp+2480h+dwBytes]; lpMem
 * 000000014003B183: xor     edx, edx; dwFlags
 * 000000014003B185: mov     rcx, rax; hHeap
 * 000000014003B188: call    cs:__imp_HeapFree
 * 000000014003B18E: mov     r10d, dword ptr [rsp+2580h+var_2510]
 * 000000014003B193: mov     r11, [rbp+2480h+var_2460]
 * 000000014003B197: xor     eax, eax
 * 000000014003B199: or      edi, 10000000h
 * 000000014003B19F: jl      loc_14003CC7F
 * 000000014003B1A5: mov     [rbp+2480h+var_1E50], rax
 * 000000014003B1AC: mov     [rbp+2480h+var_1E48], rax
 * 000000014003B1B3: mov     [rbp+2480h+var_1E40], rax
 * 000000014003B1BA: mov     [rbp+2480h+var_1E38], rax
 * 000000014003B1C1: mov     [rbp+2480h+var_1E30], rax
 * 000000014003B1C8: mov     [rbp+2480h+var_1E28], rax
 * 000000014003B1CF: mov     [rbp+2480h+dwBytes], rax
 * 000000014003B1D3: test    r11, r11
 * 000000014003B1D6: jnz     short loc_14003B1E2
 * 000000014003B1D8: mov     edi, 0C000000Dh
 * 000000014003B1DD: jmp     loc_14003BA03
 * 000000014003B1E2: mov     edi, r10d
 * 000000014003B1E5: mov     [rsp+2580h+var_2508], rdi
 * 000000014003B1EA: test    r10d, r10d
 * 000000014003B1ED: jz      loc_14003B94F
 * 000000014003B1F3: lea     rax, [rdi+8]
 * 000000014003B1F7: mov     rcx, rax
 * 000000014003B1FA: mov     [rbp+2480h+var_24F0], rax
 * 000000014003B1FE: call    WlSecureDesktop_midl_user_allocate
 * 000000014003B203: xor     r8d, r8d
 * 000000014003B206: mov     [rbp+2480h+var_2490], rax
 * 000000014003B20A: test    rax, rax
 * 000000014003B20D: jz      loc_14003B94F
 * 000000014003B213: mov     r9, [rbp+2480h+var_2460]
 * 000000014003B217: mov     dl, r8b
 * 000000014003B21A: mov     byte ptr [rsp+2580h+var_2520], dl
 * 000000014003B21E: mov     ecx, r8d
 * 000000014003B221: test    rdi, rdi
 * 000000014003B224: jz      short loc_14003B236
 * 000000014003B226: xor     dl, [rcx+r9]
 * 000000014003B22A: add     rcx, r13
 * 000000014003B22D: cmp     rcx, rdi
 * 000000014003B230: jb      short loc_14003B226
 * 000000014003B232: mov     byte ptr [rsp+2580h+var_2520], dl
 * 000000014003B236: mov     rcx, rax
 * 000000014003B239: mov     [rbp+2480h+var_2430], rax
 * 000000014003B23D: xor     eax, eax
 * 000000014003B23F: mov     [rbp+2480h+var_F60], r14
 * 000000014003B246: mov     r11d, eax
 * 000000014003B249: mov     [rbp+2480h+var_22E8], eax
 * 000000014003B24F: mov     dword ptr [rsp+2580h+var_2510], eax
 * 000000014003B253: or      r10d, 0FFFFFFFFh
 * 000000014003B257: mov     dword ptr [rbp+2480h+var_24C0], eax
 * 000000014003B25A: mov     rax, rdi
 * 000000014003B25D: mov     [rbp+2480h+var_22E4], r10d
 * 000000014003B264: and     eax, 7
 * 000000014003B267: jz      loc_14003B37E
 * 000000014003B26D: mov     dword ptr [rsp+2580h+var_2510], r11d
 * 000000014003B272: mov     r10d, r11d
 * 000000014003B275: mov     dword ptr [rbp+2480h+var_24C0], r11d
 * 000000014003B279: test    eax, eax
 * 000000014003B27B: jz      short loc_14003B2D2
 * 000000014003B27D: mov     r10d, 38h ; '8'
 * 000000014003B283: mov     r12d, r8d
 * 000000014003B286: mov     edx, r8d
 * 000000014003B289: movzx   r8d, byte ptr [r9]
 * 000000014003B28D: inc     r9
 * 000000014003B290: cmp     r11d, esi
 * 000000014003B293: jge     short loc_14003B2A1
 * 000000014003B295: lea     ecx, [r10-20h]
 * 000000014003B299: shl     r8d, cl
 * 000000014003B29C: or      edx, r8d
 * 000000014003B29F: jmp     short loc_14003B2AA
 * 000000014003B2A1: mov     ecx, r10d
 * 000000014003B2A4: shl     r8d, cl
 * 000000014003B2A7: or      r12d, r8d
 * 000000014003B2AA: add     r11d, r13d
 * 000000014003B2AD: sub     r10d, ebx
 * 000000014003B2B0: cmp     r11d, eax
 * 000000014003B2B3: jl      short loc_14003B289
 * 000000014003B2B5: mov     rcx, [rbp+2480h+var_2430]
 * 000000014003B2B9: mov     dword ptr [rsp+2580h+var_2510], r12d
 * 000000014003B2BE: mov     r10d, dword ptr [rsp+2580h+var_2510]
 * 000000014003B2C3: mov     r12d, [rbp+2480h+var_2468]
 * 000000014003B2C7: mov     dword ptr [rbp+2480h+var_24C0], edx
 * 000000014003B2CA: mov     dl, byte ptr [rsp+2580h+var_2520]
 * 000000014003B2CE: mov     r8d, dword ptr [rbp+2480h+var_24C0]
 * 000000014003B2D2: mov     r11d, r8d
 * 000000014003B2D5: xor     r10d, 42F6B18Dh
 * 000000014003B2DC: xor     r11d, 0B17A307Ah
 * 000000014003B2E3: mov     [rbp+2480h+var_22E4], r10d
 * 000000014003B2EA: xor     r8d, r8d
 * 000000014003B2ED: mov     [rbp+2480h+var_22E8], r11d
 * 000000014003B2F4: test    eax, eax
 * 000000014003B2F6: jz      short loc_14003B33E
 * 000000014003B2F8: lea     rdi, [rcx+1]
 * 000000014003B2FC: mov     [rbp+2480h+var_2430], rdi
 * 000000014003B300: cmp     r8d, esi
 * 000000014003B303: jge     short loc_14003B30E
 * 000000014003B305: rol     r11d, 8
 * 000000014003B309: mov     edi, r11d
 * 000000014003B30C: jmp     short loc_14003B315
 * 000000014003B30E: rol     r10d, 8
 * 000000014003B312: mov     edi, r10d
 * 000000014003B315: mov     [rcx], dil
 * 000000014003B318: add     r8d, r13d
 * 000000014003B31B: mov     rdi, [rbp+2480h+var_2430]
 * 000000014003B31F: mov     rcx, rdi
 * 000000014003B322: cmp     r8d, eax
 * 000000014003B325: jl      short loc_14003B2F8
 * 000000014003B327: mov     r11d, [rbp+2480h+var_22E8]
 * 000000014003B32E: mov     r10d, [rbp+2480h+var_22E4]
 * 000000014003B335: mov     rdi, [rsp+2580h+var_2508]
 * 000000014003B33A: mov     [rbp+2480h+var_2430], rcx
 * 000000014003B33E: cmp     eax, esi
 * 000000014003B340: jbe     short loc_14003B358
 * 000000014003B342: mov     ecx, ebx
 * 000000014003B344: sub     ecx, eax
 * 000000014003B346: shl     ecx, 3
 * 000000014003B349: shr     r10d, cl
 * 000000014003B34C: shl     r10d, cl
 * 000000014003B34F: mov     [rbp+2480h+var_22E4], r10d
 * 000000014003B356: jmp     short loc_14003B37A
 * 000000014003B358: xor     r10d, r10d
 * 000000014003B35B: mov     [rbp+2480h+var_22E4], r10d
 * 000000014003B362: cmp     eax, esi
 * 000000014003B364: jnb     short loc_14003B37E
 * 000000014003B366: mov     ecx, esi
 * 000000014003B368: sub     ecx, eax
 * 000000014003B36A: shl     ecx, 3
 * 000000014003B36D: shr     r11d, cl
 * 000000014003B370: shl     r11d, cl
 * 000000014003B373: mov     [rbp+2480h+var_22E8], r11d
 * 000000014003B37A: mov     rcx, [rbp+2480h+var_2430]
 * 000000014003B37E: mov     rax, rdi
 * 000000014003B381: shr     rax, 3
 * 000000014003B385: mov     [rbp+2480h+var_2430], rax
 * 000000014003B389: test    rax, rax
 * 000000014003B38C: jz      loc_14003B73D
 * 000000014003B392: movzx   eax, word ptr [rbp+2480h+var_F60+6]
 * 000000014003B399: mov     r12, [rbp+2480h+var_2430]
 * 000000014003B39D: mov     r15d, dword ptr [rsp+2580h+var_2510]
 * 000000014003B3A2: mov     edx, dword ptr [rbp+2480h+var_24C0]
 * 000000014003B3A5: mov     dword ptr [rbp+2480h+var_24B8], eax
 * 000000014003B3A8: movzx   eax, r14w
 * 000000014003B3AC: mov     dword ptr [rbp+2480h+var_24B0], eax
 * 000000014003B3AF: movzx   eax, word ptr [rbp+2480h+var_F60+2]
 * 000000014003B3B6: mov     dword ptr [rbp+2480h+var_2470], eax
 * 000000014003B3B9: movzx   eax, word ptr [rbp+2480h+var_F60+4]
 * 000000014003B3C0: mov     dword ptr [rbp+2480h+var_2480], eax
 * 000000014003B3C3: mov     eax, dword ptr [rbp+2480h+var_F60+4]
 * 000000014003B3C9: xor     eax, r14d
 * 000000014003B3CC: add     rcx, 7
 * 000000014003B3D0: mov     dword ptr [rbp+2480h+var_2478], eax
 * 000000014003B3D3: mov     [rbp+2480h+var_2438], rcx
 * 000000014003B3D7: lea     rcx, [r9+2]
 * 000000014003B3DB: movzx   eax, byte ptr [rcx-1]
 * 000000014003B3DF: movzx   r9d, byte ptr [rcx-2]
 * 000000014003B3E4: movzx   r8d, byte ptr [rcx+2]
 * 000000014003B3E9: shl     r9d, 8
 * 000000014003B3ED: or      r9d, eax
 * 000000014003B3F0: shl     r8d, 8
 * 000000014003B3F4: movzx   eax, byte ptr [rcx]
 * 000000014003B3F7: shl     r9d, 8
 * 000000014003B3FB: or      r9d, eax
 * 000000014003B3FE: movzx   eax, byte ptr [rcx+1]
 * 000000014003B402: shl     r9d, 8
 * 000000014003B406: or      r9d, eax
 * 000000014003B409: movzx   eax, byte ptr [rcx+3]
 * 000000014003B40D: or      r8d, eax
 * 000000014003B410: movzx   eax, byte ptr [rcx+4]
 * 000000014003B414: shl     r8d, 8
 * 000000014003B418: or      r8d, eax
 * 000000014003B41B: movzx   eax, byte ptr [rcx+5]
 * 000000014003B41F: add     rcx, rbx
 * 000000014003B422: shl     r8d, 8
 * 000000014003B426: or      r8d, eax
 * 000000014003B429: mov     [rbp+2480h+var_2430], rcx
 * 000000014003B42D: movzx   eax, word ptr [rbp+2480h+var_F60+2]
 * 000000014003B434: xor     r10d, r8d
 * 000000014003B437: mov     edi, r10d
 * 000000014003B43A: sub     edi, dword ptr [rbp+2480h+var_24B0]
 * 000000014003B43D: xor     edi, r9d
 * 000000014003B440: xor     edi, r11d
 * 000000014003B443: mov     r11d, dword ptr [rbp+2480h+var_F60+4]
 * 000000014003B44A: xor     edi, r11d
 * 000000014003B44D: mov     ecx, edi
 * 000000014003B44F: xor     ecx, r11d
 * 000000014003B452: ror     ecx, 0Fh
 * 000000014003B455: imul    ecx, eax
 * 000000014003B458: mov     eax, edi
 * 000000014003B45A: ror     eax, 7
 * 000000014003B45D: add     ecx, eax
 * 000000014003B45F: movzx   eax, r11w
 * 000000014003B463: xor     r10d, ecx
 * 000000014003B466: lea     ecx, [r10+r14]
 * 000000014003B46A: ror     ecx, 9
 * 000000014003B46D: imul    ecx, eax
 * 000000014003B470: mov     eax, r10d
 * 000000014003B473: ror     eax, 0Ah
 * 000000014003B476: sub     ecx, eax
 * 000000014003B478: movzx   eax, word ptr [rbp+2480h+var_F60+6]
 * 000000014003B47F: xor     edi, ecx
 * 000000014003B481: movzx   ecx, r11w
 * 000000014003B485: xor     ecx, edi
 * 000000014003B487: rol     ecx, 4
 * 000000014003B48A: imul    ecx, eax
 * 000000014003B48D: mov     eax, edi
 * 000000014003B48F: rol     eax, 5
 * 000000014003B492: add     ecx, eax
 * 000000014003B494: mov     eax, r11d
 * 000000014003B497: xor     r10d, ecx
 * 000000014003B49A: mov     ecx, r10d
 * 000000014003B49D: xor     ecx, r14d
 * 000000014003B4A0: sub     eax, ecx
 * 000000014003B4A2: xor     edi, eax
 * 000000014003B4A4: movzx   eax, word ptr [rbp+2480h+var_F60+2]
 * 000000014003B4AB: mov     ecx, edi
 * 000000014003B4AD: sub     ecx, dword ptr [rbp+2480h+var_24B0]
 * 000000014003B4B0: imul    ecx, eax
 * 000000014003B4B3: mov     eax, edi
 * 000000014003B4B5: shr     eax, 6
 * 000000014003B4B8: sub     ecx, eax
 * 000000014003B4BA: xor     r10d, ecx
 * 000000014003B4BD: movzx   ecx, r11w
 * 000000014003B4C1: mov     eax, r10d
 * 000000014003B4C4: ror     eax, 0Fh
 * 000000014003B4C7: xor     eax, ecx
 * 000000014003B4C9: imul    eax, dword ptr [rbp+2480h+var_24B0]
 * 000000014003B4CD: xor     edi, eax
 * 000000014003B4CF: mov     eax, edi
 * 000000014003B4D1: not     eax
 * 000000014003B4D3: ror     eax, 3
 * 000000014003B4D6: add     eax, dword ptr [rbp+2480h+var_24B8]
 * 000000014003B4D9: imul    eax, dword ptr [rbp+2480h+var_2480]
 * 000000014003B4DD: xor     r10d, eax
 * 000000014003B4E0: mov     eax, r10d
 * 000000014003B4E3: sub     eax, dword ptr [rbp+2480h+var_24B0]
 * 000000014003B4E6: sub     eax, r11d
 * 000000014003B4E9: xor     edi, eax
 * 000000014003B4EB: movzx   eax, word ptr [rbp+2480h+var_F60+6]
 * 000000014003B4F2: xor     eax, edi
 * 000000014003B4F4: mov     ecx, edi
 * 000000014003B4F6: imul    eax, dword ptr [rbp+2480h+var_2470]
 * 000000014003B4FA: ror     ecx, 0Ah
 * 000000014003B4FD: xor     ecx, eax
 * 000000014003B4FF: movzx   eax, r11w
 * 000000014003B503: xor     r10d, ecx
 * 000000014003B506: mov     ecx, dword ptr [rbp+2480h+var_24B0]
 * 000000014003B509: xor     ecx, r10d
 * 000000014003B50C: rol     ecx, 6
 * 000000014003B50F: imul    ecx, eax
 * 000000014003B512: mov     eax, r10d
 * 000000014003B515: ror     eax, 3
 * 000000014003B518: xor     ecx, eax
 * 000000014003B51A: xor     edi, ecx
 * 000000014003B51C: movzx   ecx, word ptr [rbp+2480h+var_F60+6]
 * 000000014003B523: mov     eax, edi
 * 000000014003B525: ror     eax, 0Fh
 * 000000014003B528: sub     eax, ecx
 * 000000014003B52A: imul    eax, dword ptr [rbp+2480h+var_24B0]
 * 000000014003B52E: xor     r10d, eax
 * 000000014003B531: xor     ecx, r10d
 * 000000014003B534: mov     eax, r10d
 * 000000014003B537: imul    ecx, dword ptr [rbp+2480h+var_24B0]
 * 000000014003B53B: shr     eax, 1
 * 000000014003B53D: xor     ecx, eax
 * 000000014003B53F: movzx   eax, r11w
 * 000000014003B543: xor     edi, ecx
 * 000000014003B545: mov     ecx, r10d
 * 000000014003B548: sub     ecx, eax
 * 000000014003B54A: mov     eax, r10d
 * 000000014003B54D: rol     ecx, 3
 * 000000014003B550: imul    ecx, dword ptr [rbp+2480h+var_24B0]
 * 000000014003B554: shr     eax, 0Fh
 * 000000014003B557: xor     ecx, eax
 * 000000014003B559: movzx   eax, r11w
 * 000000014003B55D: xor     edi, ecx
 * 000000014003B55F: mov     ecx, edi
 * 000000014003B561: sub     ecx, eax
 * 000000014003B563: movzx   eax, word ptr [rbp+2480h+var_F60+2]
 * 000000014003B56A: imul    ecx, eax
 * 000000014003B56D: mov     eax, edi
 * 000000014003B56F: shr     eax, 0Dh
 * 000000014003B572: sub     ecx, eax
 * 000000014003B574: movzx   eax, r11w
 * 000000014003B578: xor     r10d, ecx
 * 000000014003B57B: mov     ecx, r14d
 * 000000014003B57E: sub     ecx, r10d
 * 000000014003B581: ror     ecx, 9
 * 000000014003B584: imul    ecx, eax
 * 000000014003B587: mov     eax, r10d
 * 000000014003B58A: ror     eax, 0Bh
 * 000000014003B58D: xor     ecx, eax
 * 000000014003B58F: xor     edi, ecx
 * 000000014003B591: movzx   ecx, word ptr [rbp+2480h+var_F60+6]
 * 000000014003B598: mov     eax, edi
 * 000000014003B59A: sub     eax, ecx
 * 000000014003B59C: sub     eax, r14d
 * 000000014003B59F: xor     r10d, eax
 * 000000014003B5A2: movzx   eax, word ptr [rbp+2480h+var_F60+2]
 * 000000014003B5A9: xor     eax, r10d
 * 000000014003B5AC: mov     ecx, r10d
 * 000000014003B5AF: imul    eax, dword ptr [rbp+2480h+var_24B0]
 * 000000014003B5B3: ror     ecx, 7
 * 000000014003B5B6: sub     eax, ecx
 * 000000014003B5B8: movzx   ecx, word ptr [rbp+2480h+var_F60+6]
 * 000000014003B5BF: xor     edi, eax
 * 000000014003B5C1: movzx   eax, word ptr [rbp+2480h+var_F60+2]
 * 000000014003B5C8: xor     ecx, edi
 * 000000014003B5CA: rol     ecx, 4
 * 000000014003B5CD: imul    ecx, eax
 * 000000014003B5D0: mov     eax, edi
 * 000000014003B5D2: ror     eax, 10h
 * 000000014003B5D5: sub     ecx, eax
 * 000000014003B5D7: xor     r10d, ecx
 * 000000014003B5DA: mov     ecx, r14d
 * 000000014003B5DD: sub     ecx, r10d
 * 000000014003B5E0: ror     ecx, 0Ah
 * 000000014003B5E3: movzx   eax, r11w
 * 000000014003B5E7: imul    ecx, eax
 * 000000014003B5EA: mov     eax, r10d
 * 000000014003B5ED: ror     eax, 4
 * 000000014003B5F0: add     ecx, eax
 * 000000014003B5F2: movzx   eax, word ptr [rbp+2480h+var_F60+6]
 * 000000014003B5F9: xor     edi, ecx
 * 000000014003B5FB: mov     ecx, edi
 * 000000014003B5FD: sub     ecx, r14d
 * 000000014003B600: ror     ecx, 4
 * 000000014003B603: imul    ecx, eax
 * 000000014003B606: mov     eax, edi
 * 000000014003B608: ror     eax, 9
 * 000000014003B60B: xor     ecx, eax
 * 000000014003B60D: xor     r10d, ecx
 * 000000014003B610: mov     ecx, r10d
 * 000000014003B613: mov     eax, r10d
 * 000000014003B616: xor     ecx, r11d
 * 000000014003B619: rol     eax, 2
 * 000000014003B61C: rol     ecx, 8
 * 000000014003B61F: imul    ecx, dword ptr [rbp+2480h+var_24B0]
 * 000000014003B623: sub     ecx, eax
 * 000000014003B625: xor     edi, ecx
 * 000000014003B627: mov     ecx, r11d
 * 000000014003B62A: movzx   r11d, word ptr [rbp+2480h+var_F60+2]
 * 000000014003B632: sub     ecx, edi
 * 000000014003B634: ror     ecx, 0Bh
 * 000000014003B637: mov     eax, edi
 * 000000014003B639: ror     eax, 0Ch
 * 000000014003B63C: imul    ecx, r11d
 * 000000014003B640: sub     ecx, eax
 * 000000014003B642: movzx   eax, word ptr [rbp+2480h+var_F60+4]
 * 000000014003B649: xor     r10d, ecx
 * 000000014003B64C: mov     ecx, r10d
 * 000000014003B64F: xor     ecx, r11d
 * 000000014003B652: imul    ecx, eax
 * 000000014003B655: mov     eax, r10d
 * 000000014003B658: shr     eax, 8
 * 000000014003B65B: xor     ecx, eax
 * 000000014003B65D: xor     edi, ecx
 * 000000014003B65F: mov     rcx, [rbp+2480h+var_2438]
 * 000000014003B663: xor     r10d, edi
 * 000000014003B666: xor     edi, edx
 * 000000014003B668: xor     r10d, dword ptr [rbp+2480h+var_2478]
 * 000000014003B66C: mov     edx, r9d
 * 000000014003B66F: mov     [rbp+2480h+var_22E8], edi
 * 000000014003B675: xor     r10d, r15d
 * 000000014003B678: mov     [rbp+2480h+var_22E4], r10d
 * 000000014003B67F: mov     r15d, r8d
 * 000000014003B682: mov     [rcx-4], dil
 * 000000014003B686: mov     al, byte ptr [rbp+2480h+var_22E4]
 * 000000014003B68C: ror     [rbp+2480h+var_22E8], 8
 * 000000014003B693: mov     [rcx], al
 * 000000014003B695: ror     [rbp+2480h+var_22E4], 8
 * 000000014003B69C: mov     al, byte ptr [rbp+2480h+var_22E8]
 * 000000014003B6A2: mov     [rcx-5], al
 * 000000014003B6A5: mov     al, byte ptr [rbp+2480h+var_22E4]
 * 000000014003B6AB: ror     [rbp+2480h+var_22E8], 8
 * 000000014003B6B2: mov     [rcx-1], al
 * 000000014003B6B5: ror     [rbp+2480h+var_22E4], 8
 * 000000014003B6BC: mov     al, byte ptr [rbp+2480h+var_22E8]
 * 000000014003B6C2: mov     [rcx-6], al
 * 000000014003B6C5: ror     [rbp+2480h+var_22E8], 8
 * 000000014003B6CC: mov     al, byte ptr [rbp+2480h+var_22E4]
 * 000000014003B6D2: mov     [rcx-2], al
 * 000000014003B6D5: ror     [rbp+2480h+var_22E4], 8
 * 000000014003B6DC: mov     al, byte ptr [rbp+2480h+var_22E8]
 * 000000014003B6E2: mov     [rcx-7], al
 * 000000014003B6E5: mov     al, byte ptr [rbp+2480h+var_22E4]
 * 000000014003B6EB: mov     [rcx-3], al
 * 000000014003B6EE: add     rcx, rbx
 * 000000014003B6F1: mov     r11d, [rbp+2480h+var_22E8]
 * 000000014003B6F8: mov     r10d, [rbp+2480h+var_22E4]
 * 000000014003B6FF: ror     r11d, 8
 * 000000014003B703: ror     r10d, 8
 * 000000014003B707: mov     [rbp+2480h+var_2438], rcx
 * 000000014003B70B: sub     r12, r13
 * 000000014003B70E: mov     rcx, [rbp+2480h+var_2430]
 * 000000014003B712: mov     [rbp+2480h+var_22E8], r11d
 * 000000014003B719: mov     [rbp+2480h+var_22E4], r10d
 * 000000014003B720: jnz     loc_14003B3DB
 * 000000014003B726: mov     dl, byte ptr [rsp+2580h+var_2520]
 * 000000014003B72A: mov     r15, 7F1137FAB69605Eh
 * 000000014003B734: mov     r12d, [rbp+2480h+var_2468]
 * 000000014003B738: mov     rdi, [rsp+2580h+var_2508]
 * 000000014003B73D: mov     r14, [rbp+2480h+var_2490]
 * 000000014003B741: movzx   eax, dl
 * 000000014003B744: mov     [r14+rdi], rax
 * 000000014003B748: mov     rdi, [rbp+2480h+var_24F0]
 * 000000014003B74C: mov     [rbp+2480h+var_1E28], rdi
 * 000000014003B753: mov     [rbp+2480h+var_1E30], r14
 * 000000014003B75A: lea     rax, ?nEncryptionKey@?1??WarbirdUmGetEncryptionKey@@9@4_KA; unsigned __int64 `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey
 * 000000014003B761: mov     [rbp+2480h+var_1E48], rbx
 * 000000014003B768: mov     [rbp+2480h+var_1E50], rax
 * 000000014003B76F: lea     rax, ?EncryptionCipher@?1??WarbirdUmGetEncryptionCipher@@9@4PAEA; uchar near * `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher
 * 000000014003B776: mov     [rbp+2480h+var_1E38], 0A0h
 * 000000014003B781: mov     [rbp+2480h+var_1E40], rax
 * 000000014003B788: call    cs:__imp_GetProcessHeap
 * 000000014003B78E: mov     r8d, 30h ; '0'; dwBytes
 * 000000014003B794: mov     edx, ebx; dwFlags
 * 000000014003B796: mov     rcx, rax; hHeap
 * 000000014003B799: call    cs:__imp_HeapAlloc
 * 000000014003B79F: mov     rbx, rax
 * 000000014003B7A2: test    rax, rax
 * 000000014003B7A5: jnz     short loc_14003B7B1
 * 000000014003B7A7: mov     edi, 0C0000017h
 * 000000014003B7AC: jmp     loc_14003B93A
 * 000000014003B7B1: mov     [rbx], edi
 * 000000014003B7B3: mov     edi, edi
 * 000000014003B7B5: mov     [rsp+2580h+var_2508], rdi
 * 000000014003B7BA: call    cs:__imp_GetProcessHeap
 * 000000014003B7C0: mov     r8d, edi; dwBytes
 * 000000014003B7C3: mov     edi, 8
 * 000000014003B7C8: mov     edx, edi; dwFlags
 * 000000014003B7CA: mov     rcx, rax; hHeap
 * 000000014003B7CD: call    cs:__imp_HeapAlloc
 * 000000014003B7D3: test    rax, rax
 * 000000014003B7D6: jnz     short loc_14003B7E2
 * 000000014003B7D8: mov     edi, 0C0000017h
 * 000000014003B7DD: jmp     loc_14003B8B8
 * 000000014003B7E2: mov     [rbx+8], rax
 * 000000014003B7E6: mov     r8, [rsp+2580h+var_2508]; Size
 * 000000014003B7EB: mov     rdx, r14; Src
 * 000000014003B7EE: mov     rcx, rax; void *
 * 000000014003B7F1: call    memcpy_0
 * 000000014003B7F6: mov     r14d, 0A0h
 * 000000014003B7FC: mov     [rbx+10h], r14d
 * 000000014003B800: call    cs:__imp_GetProcessHeap
 * 000000014003B806: mov     r8d, r14d; dwBytes
 * 000000014003B809: mov     edx, edi; dwFlags
 * 000000014003B80B: mov     rcx, rax; hHeap
 * 000000014003B80E: call    cs:__imp_HeapAlloc
 * 000000014003B814: xor     r14d, r14d
 * 000000014003B817: test    rax, rax
 * 000000014003B81A: jz      short loc_14003B7D8
 * 000000014003B81C: mov     [rbx+18h], rax
 * 000000014003B820: lea     rcx, ?EncryptionCipher@?1??WarbirdUmGetEncryptionCipher@@9@4PAEA; uchar near * `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher
 * 000000014003B827: mov     edx, 80h
 * 000000014003B82C: movups  xmm0, xmmword ptr [rcx]
 * 000000014003B82F: movups  xmmword ptr [rax], xmm0
 * 000000014003B832: movups  xmm1, xmmword ptr [rcx+10h]
 * 000000014003B836: movups  xmmword ptr [rax+10h], xmm1
 * 000000014003B83A: movups  xmm0, xmmword ptr [rcx+20h]
 * 000000014003B83E: movups  xmmword ptr [rax+20h], xmm0
 * 000000014003B842: movups  xmm1, xmmword ptr [rcx+30h]
 * 000000014003B846: movups  xmmword ptr [rax+30h], xmm1
 * 000000014003B84A: movups  xmm0, xmmword ptr [rcx+40h]
 * 000000014003B84E: movups  xmmword ptr [rax+40h], xmm0
 * 000000014003B852: movups  xmm1, xmmword ptr [rcx+50h]
 * 000000014003B856: movups  xmmword ptr [rax+50h], xmm1
 * 000000014003B85A: movups  xmm0, xmmword ptr [rcx+60h]
 * 000000014003B85E: movups  xmmword ptr [rax+60h], xmm0
 * 000000014003B862: movups  xmm1, xmmword ptr [rcx+70h]
 * 000000014003B866: movups  xmmword ptr [rax+rdx-10h], xmm1
 * 000000014003B86B: movups  xmm0, xmmword ptr [rcx+rdx]
 * 000000014003B86F: movups  xmmword ptr [rax+rdx], xmm0
 * 000000014003B873: movups  xmm1, xmmword ptr [rcx+rdx+10h]
 * 000000014003B878: movups  xmmword ptr [rax+rdx+10h], xmm1
 * 000000014003B87D: mov     [rbx+20h], edi
 * 000000014003B880: call    cs:__imp_GetProcessHeap
 * 000000014003B886: mov     r8, rdi; dwBytes
 * 000000014003B889: mov     edx, edi; dwFlags
 * 000000014003B88B: mov     rcx, rax; hHeap
 * 000000014003B88E: call    cs:__imp_HeapAlloc
 * 000000014003B894: test    rax, rax
 * 000000014003B897: jz      loc_14003B7D8
 * 000000014003B89D: mov     [rbx+28h], rax
 * 000000014003B8A1: movsd   xmm0, cs:?nEncryptionKey@?1??WarbirdUmGetEncryptionKey@@9@4_KA; unsigned __int64 `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey
 * 000000014003B8A9: mov     edi, r14d
 * 000000014003B8AC: movsd   qword ptr [rax], xmm0
 * 000000014003B8B0: xor     eax, eax
 * 000000014003B8B2: mov     [rbp+2480h+dwBytes], rbx
 * 000000014003B8B6: mov     ebx, eax
 * 000000014003B8B8: test    rbx, rbx
 * 000000014003B8BB: jz      short loc_14003B93A
 * 000000014003B8BD: mov     r14, [rbx+8]
 * 000000014003B8C1: test    r14, r14
 * 000000014003B8C4: jz      short loc_14003B8E0
 * 000000014003B8C6: call    cs:__imp_GetProcessHeap
 * 000000014003B8CC: mov     r8, r14; lpMem
 * 000000014003B8CF: xor     edx, edx; dwFlags
 * 000000014003B8D1: mov     rcx, rax; hHeap
 * 000000014003B8D4: call    cs:__imp_HeapFree
 * 000000014003B8DA: xor     eax, eax
 * 000000014003B8DC: mov     [rbx+8], rax
 * 000000014003B8E0: mov     r14, [rbx+18h]
 * 000000014003B8E4: test    r14, r14
 * 000000014003B8E7: jz      short loc_14003B903
 * 000000014003B8E9: call    cs:__imp_GetProcessHeap
 * 000000014003B8EF: mov     r8, r14; lpMem
 * 000000014003B8F2: xor     edx, edx; dwFlags
 * 000000014003B8F4: mov     rcx, rax; hHeap
 * 000000014003B8F7: call    cs:__imp_HeapFree
 * 000000014003B8FD: xor     eax, eax
 * 000000014003B8FF: mov     [rbx+18h], rax
 * 000000014003B903: mov     r14, [rbx+28h]
 * 000000014003B907: test    r14, r14
 * 000000014003B90A: jz      short loc_14003B926
 * 000000014003B90C: call    cs:__imp_GetProcessHeap
 * 000000014003B912: mov     r8, r14; lpMem
 * 000000014003B915: xor     edx, edx; dwFlags
 * 000000014003B917: mov     rcx, rax; hHeap
 * 000000014003B91A: call    cs:__imp_HeapFree
 * 000000014003B920: xor     eax, eax
 * 000000014003B922: mov     [rbx+28h], rax
 * 000000014003B926: call    cs:__imp_GetProcessHeap
 * 000000014003B92C: mov     r8, rbx; lpMem
 * 000000014003B92F: xor     edx, edx; dwFlags
 * 000000014003B931: mov     rcx, rax; hHeap
 * 000000014003B934: call    cs:__imp_HeapFree
 * 000000014003B93A: test    edi, edi
 * 000000014003B93C: js      short loc_14003B954
 * 000000014003B93E: mov     rax, [rbp+2480h+dwBytes]
 * 000000014003B942: mov     [rbp+2480h+var_1E68], rax
 * 000000014003B949: xor     eax, eax
 * 000000014003B94B: mov     ebx, eax
 * 000000014003B94D: jmp     short loc_14003B958
 * 000000014003B94F: mov     edi, 0C0000001h
 * 000000014003B954: mov     rbx, [rbp+2480h+dwBytes]
 * 000000014003B958: mov     r14, [rbp+2480h+var_1E30]
 * 000000014003B95F: test    r14, r14
 * 000000014003B962: jz      short loc_14003B981
 * 000000014003B964: call    cs:__imp_GetProcessHeap
 * 000000014003B96A: mov     r8, r14; lpMem
 * 000000014003B96D: xor     edx, edx; dwFlags
 * 000000014003B96F: mov     rcx, rax; hHeap
 * 000000014003B972: call    cs:__imp_HeapFree
 * 000000014003B978: xor     eax, eax
 * 000000014003B97A: mov     [rbp+2480h+var_1E30], rax
 * 000000014003B981: test    rbx, rbx
 * 000000014003B984: jz      short loc_14003BA03
 * 000000014003B986: mov     r14, [rbx+8]
 * 000000014003B98A: test    r14, r14
 * 000000014003B98D: jz      short loc_14003B9A9
 * 000000014003B98F: call    cs:__imp_GetProcessHeap
 * 000000014003B995: mov     r8, r14; lpMem
 * 000000014003B998: xor     edx, edx; dwFlags
 * 000000014003B99A: mov     rcx, rax; hHeap
 * 000000014003B99D: call    cs:__imp_HeapFree
 * 000000014003B9A3: xor     eax, eax
 * 000000014003B9A5: mov     [rbx+8], rax
 * 000000014003B9A9: mov     r14, [rbx+18h]
 * 000000014003B9AD: test    r14, r14
 * 000000014003B9B0: jz      short loc_14003B9CC
 * 000000014003B9B2: call    cs:__imp_GetProcessHeap
 * 000000014003B9B8: mov     r8, r14; lpMem
 * 000000014003B9BB: xor     edx, edx; dwFlags
 * 000000014003B9BD: mov     rcx, rax; hHeap
 * 000000014003B9C0: call    cs:__imp_HeapFree
 * 000000014003B9C6: xor     eax, eax
 * 000000014003B9C8: mov     [rbx+18h], rax
 * 000000014003B9CC: mov     r14, [rbx+28h]
 * 000000014003B9D0: test    r14, r14
 * 000000014003B9D3: jz      short loc_14003B9EF
 * 000000014003B9D5: call    cs:__imp_GetProcessHeap
 * 000000014003B9DB: mov     r8, r14; lpMem
 * 000000014003B9DE: xor     edx, edx; dwFlags
 * 000000014003B9E0: mov     rcx, rax; hHeap
 * 000000014003B9E3: call    cs:__imp_HeapFree
 * 000000014003B9E9: xor     eax, eax
 * 000000014003B9EB: mov     [rbx+28h], rax
 * 000000014003B9EF: call    cs:__imp_GetProcessHeap
 * 000000014003B9F5: mov     r8, rbx; lpMem
 * 000000014003B9F8: xor     edx, edx; dwFlags
 * 000000014003B9FA: mov     rcx, rax; hHeap
 * 000000014003B9FD: call    cs:__imp_HeapFree
 * 000000014003BA03: or      edi, 10000000h
 * 000000014003BA09: jl      loc_14003CC7F
 * 000000014003BA0F: mov     rbx, [rbp+2480h+var_1E68]
 * 000000014003BA16: lea     r8, [rbp+2480h+var_22E0]
 * 000000014003BA1D: mov     ecx, esi
 * 000000014003BA1F: mov     dword ptr [rbp+2480h+var_22E0], esi
 * 000000014003BA25: mov     edx, [rbx]
 * 000000014003BA27: call    RtlUIntAdd
 * 000000014003BA2C: mov     edi, eax
 * 000000014003BA2E: test    eax, eax
 * 000000014003BA30: js      short loc_14003BAAF
 * 000000014003BA32: mov     ecx, dword ptr [rbp+2480h+var_22E0]
 * 000000014003BA38: lea     r8, [rbp+2480h+var_22E0]
 * 000000014003BA3F: mov     edx, esi
 * 000000014003BA41: call    RtlUIntAdd
 * 000000014003BA46: mov     edi, eax
 * 000000014003BA48: test    eax, eax
 * 000000014003BA4A: js      short loc_14003BAAF
 * 000000014003BA4C: mov     edx, [rbx+10h]
 * 000000014003BA4F: lea     r8, [rbp+2480h+var_22E0]
 * 000000014003BA56: mov     ecx, dword ptr [rbp+2480h+var_22E0]
 * 000000014003BA5C: call    RtlUIntAdd
 * 000000014003BA61: mov     edi, eax
 * 000000014003BA63: test    eax, eax
 * 000000014003BA65: js      short loc_14003BAAF
 * 000000014003BA67: mov     ecx, dword ptr [rbp+2480h+var_22E0]
 * 000000014003BA6D: lea     r8, [rbp+2480h+var_22E0]
 * 000000014003BA74: mov     edx, esi
 * 000000014003BA76: call    RtlUIntAdd
 * 000000014003BA7B: mov     edi, eax
 * 000000014003BA7D: test    eax, eax
 * 000000014003BA7F: js      short loc_14003BAAF
 * 000000014003BA81: mov     edx, [rbx+20h]
 * 000000014003BA84: lea     r8, [rbp+2480h+var_22E0]
 * 000000014003BA8B: mov     ecx, dword ptr [rbp+2480h+var_22E0]
 * 000000014003BA91: call    RtlUIntAdd
 * 000000014003BA96: mov     edi, eax
 * 000000014003BA98: mov     eax, dword ptr [rbp+2480h+var_22E0+4]
 * 000000014003BA9E: test    edi, edi
 * 000000014003BAA0: cmovns  eax, dword ptr [rbp+2480h+var_22E0]
 * 000000014003BAA7: mov     dword ptr [rbp+2480h+var_22E0+4], eax
 * 000000014003BAAD: jmp     short loc_14003BAB5
 * 000000014003BAAF: mov     eax, dword ptr [rbp+2480h+var_22E0+4]
 * 000000014003BAB5: test    edi, edi
 * 000000014003BAB7: js      loc_14003BC2C
 * 000000014003BABD: mov     edi, eax
 * 000000014003BABF: call    cs:__imp_GetProcessHeap
 * 000000014003BAC5: mov     r14d, 8
 * 000000014003BACB: mov     r8d, edi; dwBytes
 * 000000014003BACE: mov     rcx, rax; hHeap
 * 000000014003BAD1: mov     edx, r14d; dwFlags
 * 000000014003BAD4: call    cs:__imp_HeapAlloc
 * 000000014003BADA: mov     rdi, rax
 * 000000014003BADD: mov     [rbp+2480h+dwBytes], rax
 * 000000014003BAE1: xor     eax, eax
 * 000000014003BAE3: test    rdi, rdi
 * 000000014003BAE6: jnz     short loc_14003BAF2
 * 000000014003BAE8: mov     edi, 0C0000017h
 * 000000014003BAED: jmp     loc_14003BC34
 * 000000014003BAF2: mov     eax, [rbx]
 * 000000014003BAF4: lea     r8, [rbp+2480h+var_1E20]
 * 000000014003BAFB: mov     rdx, rsi
 * 000000014003BAFE: mov     [rdi], eax
 * 000000014003BB00: mov     rcx, rdi
 * 000000014003BB03: mov     [rbp+2480h+var_1E20], rdi
 * 000000014003BB0A: call    RtlULongLongAdd
 * 000000014003BB0F: mov     edi, eax
 * 000000014003BB11: test    eax, eax
 * 000000014003BB13: js      loc_14003BC0E
 * 000000014003BB19: mov     r8d, [rbx]; Size
 * 000000014003BB1C: mov     rdx, [rbx+8]; Src
 * 000000014003BB20: mov     rcx, [rbp+2480h+var_1E20]; void *
 * 000000014003BB27: call    memcpy_0
 * 000000014003BB2C: mov     edx, [rbx]
 * 000000014003BB2E: lea     r8, [rbp+2480h+var_1E20]
 * 000000014003BB35: mov     rcx, [rbp+2480h+var_1E20]
 * 000000014003BB3C: call    RtlULongLongAdd
 * 000000014003BB41: mov     edi, eax
 * 000000014003BB43: test    eax, eax
 * 000000014003BB45: js      loc_14003BC08
 * 000000014003BB4B: mov     rcx, [rbp+2480h+var_1E20]
 * 000000014003BB52: lea     r8, [rbp+2480h+var_1E20]
 * 000000014003BB59: mov     eax, [rbx+10h]
 * 000000014003BB5C: mov     rdx, rsi
 * 000000014003BB5F: mov     [rcx], eax
 * 000000014003BB61: call    RtlULongLongAdd
 * 000000014003BB66: mov     edi, eax
 * 000000014003BB68: test    eax, eax
 * 000000014003BB6A: js      loc_14003BC08
 * 000000014003BB70: mov     r8d, [rbx+10h]; Size
 * 000000014003BB74: mov     rdx, [rbx+18h]; Src
 * 000000014003BB78: mov     rcx, [rbp+2480h+var_1E20]; void *
 * 000000014003BB7F: call    memcpy_0
 * 000000014003BB84: mov     edx, [rbx+10h]
 * 000000014003BB87: lea     r8, [rbp+2480h+var_1E20]
 * 000000014003BB8E: mov     rcx, [rbp+2480h+var_1E20]
 * 000000014003BB95: call    RtlULongLongAdd
 * 000000014003BB9A: mov     edi, eax
 * 000000014003BB9C: test    eax, eax
 * 000000014003BB9E: js      short loc_14003BC08
 * 000000014003BBA0: mov     rcx, [rbp+2480h+var_1E20]
 * 000000014003BBA7: lea     r8, [rbp+2480h+var_1E20]
 * 000000014003BBAE: mov     eax, [rbx+20h]
 * 000000014003BBB1: mov     rdx, rsi
 * 000000014003BBB4: mov     [rcx], eax
 * 000000014003BBB6: call    RtlULongLongAdd
 * 000000014003BBBB: mov     edi, eax
 * 000000014003BBBD: test    eax, eax
 * 000000014003BBBF: js      short loc_14003BC08
 * 000000014003BBC1: mov     r8d, [rbx+20h]; Size
 * 000000014003BBC5: mov     rdx, [rbx+28h]; Src
 * 000000014003BBC9: mov     rcx, [rbp+2480h+var_1E20]; void *
 * 000000014003BBD0: call    memcpy_0
 * 000000014003BBD5: mov     edx, [rbx+20h]
 * 000000014003BBD8: lea     r8, [rbp+2480h+var_1E20]
 * 000000014003BBDF: mov     rcx, [rbp+2480h+var_1E20]
 * 000000014003BBE6: call    RtlULongLongAdd
 * 000000014003BBEB: mov     rbx, [rbp+2480h+dwBytes]
 * 000000014003BBEF: mov     edi, eax
 * 000000014003BBF1: xor     eax, eax
 * 000000014003BBF3: test    edi, edi
 * 000000014003BBF5: js      short loc_14003BC11
 * 000000014003BBF7: mov     [rbp+2480h+var_2440], rbx
 * 000000014003BBFB: mov     ebx, eax
 * 000000014003BBFD: mov     eax, dword ptr [rbp+2480h+var_22E0+4]
 * 000000014003BC03: mov     dword ptr [rbp+2480h+var_24F8], eax
 * 000000014003BC06: jmp     short loc_14003BC11
 * 000000014003BC08: mov     rbx, [rbp+2480h+dwBytes]
 * 000000014003BC0C: jmp     short loc_14003BC11
 * 000000014003BC0E: mov     rbx, rcx
 * 000000014003BC11: test    rbx, rbx
 * 000000014003BC14: jz      short loc_14003BC32
 * 000000014003BC16: call    cs:__imp_GetProcessHeap
 * 000000014003BC1C: mov     r8, rbx; lpMem
 * 000000014003BC1F: xor     edx, edx; dwFlags
 * 000000014003BC21: mov     rcx, rax; hHeap
 * 000000014003BC24: call    cs:__imp_HeapFree
 * 000000014003BC2A: jmp     short loc_14003BC32
 * 000000014003BC2C: mov     r14d, 8
 * 000000014003BC32: xor     eax, eax
 * 000000014003BC34: mov     ebx, 10000000h
 * 000000014003BC39: or      edi, ebx
 * 000000014003BC3B: jl      loc_14003CC7F
 * 000000014003BC41: mov     [rbp+2480h+var_1E18], rax
 * 000000014003BC48: mov     r10d, eax
 * 000000014003BC4B: mov     [rbp+2480h+var_22D8], eax
 * 000000014003BC51: mov     r11d, eax
 * 000000014003BC54: mov     [rbp+2480h+var_1E10], rax
 * 000000014003BC5B: mov     [rbp+2480h+var_22D4], eax
 * 000000014003BC61: mov     [rbp+2480h+var_22D0], r14d
 * 000000014003BC68: mov     edx, dword ptr [rsp+2580h+var_2518]
 * 000000014003BC6C: lea     r8, [rbp+2480h+var_22D0]
 * 000000014003BC73: mov     ecx, r14d
 * 000000014003BC76: call    RtlUIntAdd
 * 000000014003BC7B: mov     edi, eax
 * 000000014003BC7D: or      edi, ebx
 * 000000014003BC7F: jl      loc_14003BF24
 * 000000014003BC85: mov     eax, [rbp+2480h+var_22D0]
 * 000000014003BC8B: add     rax, 7
 * 000000014003BC8F: and     eax, 0FFFFFFF8h
 * 000000014003BC92: cmp     eax, [rbp+2480h+var_22D0]
 * 000000014003BC98: jnb     short loc_14003BCAA
 * 000000014003BC9A: mov     r9d, [rbp+2480h+var_22CC]
 * 000000014003BCA1: mov     edi, 0C0000095h
 * 000000014003BCA6: xor     eax, eax
 * 000000014003BCA8: jmp     short loc_14003BCDD
 * 000000014003BCAA: mov     [rbp+2480h+var_22C8], eax
 * 000000014003BCB0: lea     r8, [rbp+2480h+var_22C8]
 * 000000014003BCB7: mov     edx, r14d
 * 000000014003BCBA: mov     ecx, eax
 * 000000014003BCBC: call    RtlUIntAdd
 * 000000014003BCC1: mov     r9d, [rbp+2480h+var_22CC]
 * 000000014003BCC8: mov     edi, eax
 * 000000014003BCCA: xor     eax, eax
 * 000000014003BCCC: test    edi, edi
 * 000000014003BCCE: cmovns  r9d, [rbp+2480h+var_22C8]
 * 000000014003BCD6: mov     [rbp+2480h+var_22CC], r9d
 * 000000014003BCDD: test    edi, edi
 * 000000014003BCDF: js      loc_14003CC7F
 * 000000014003BCE5: cmp     [rbp+2480h+var_1954+4], rax
 * 000000014003BCEC: jnz     short loc_14003BCF8
 * 000000014003BCEE: mov     edi, 0C000000Dh
 * 000000014003BCF3: jmp     loc_14003BF24
 * 000000014003BCF8: cmp     [rbp+2480h+var_1958], r13d
 * 000000014003BCFF: jbe     short loc_14003BCEE
 * 000000014003BD01: mov     rcx, [rbp+2480h+var_1954+4]
 * 000000014003BD08: mov     ebx, eax
 * 000000014003BD0A: mov     [rbp+2480h+var_1E08], rcx
 * 000000014003BD11: mov     eax, [rcx]
 * 000000014003BD13: lea     r8, [rbp+2480h+var_1E08]
 * 000000014003BD1A: mov     rdx, rsi
 * 000000014003BD1D: mov     dword ptr [rsp+2580h+var_2518], eax
 * 000000014003BD21: call    RtlULongLongAdd
 * 000000014003BD26: mov     edi, eax
 * 000000014003BD28: xor     eax, eax
 * 000000014003BD2A: test    edi, edi
 * 000000014003BD2C: js      loc_14003CC7F
 * 000000014003BD32: mov     edx, dword ptr [rsp+2580h+var_2518]
 * 000000014003BD36: lea     r8, [rbp+2480h+var_1E08]
 * 000000014003BD3D: mov     rcx, [rbp+2480h+var_1E08]
 * 000000014003BD44: call    RtlULongLongAdd
 * 000000014003BD49: mov     edi, eax
 * 000000014003BD4B: xor     eax, eax
 * 000000014003BD4D: test    edi, edi
 * 000000014003BD4F: js      loc_14003CC7F
 * 000000014003BD55: mov     rcx, [rbp+2480h+var_1E08]
 * 000000014003BD5C: add     ebx, r13d
 * 000000014003BD5F: cmp     ebx, r13d
 * 000000014003BD62: jb      short loc_14003BD11
 * 000000014003BD64: mov     ebx, [rcx]
 * 000000014003BD66: lea     r8, [rbp+2480h+var_1E08]
 * 000000014003BD6D: mov     rdx, rsi
 * 000000014003BD70: call    RtlULongLongAdd
 * 000000014003BD75: mov     edi, eax
 * 000000014003BD77: xor     eax, eax
 * 000000014003BD79: test    edi, edi
 * 000000014003BD7B: js      loc_14003CC7F
 * 000000014003BD81: mov     rax, [rbp+2480h+var_1E08]
 * 000000014003BD88: xor     ecx, ecx
 * 000000014003BD8A: test    ebx, ebx
 * 000000014003BD8C: mov     [rbp+2480h+var_22D8], ebx
 * 000000014003BD92: mov     r10d, ebx
 * 000000014003BD95: cmovz   rax, rcx
 * 000000014003BD99: mov     [rbp+2480h+var_1E08], rax
 * 000000014003BDA0: mov     [rbp+2480h+var_1E18], rax
 * 000000014003BDA7: xor     eax, eax
 * 000000014003BDA9: test    edi, edi
 * 000000014003BDAB: js      loc_14003CC7F
 * 000000014003BDB1: cmp     [rbp+2480h+var_1958], 2
 * 000000014003BDB8: jbe     loc_14003BCEE
 * 000000014003BDBE: mov     rcx, [rbp+2480h+var_1954+4]
 * 000000014003BDC5: mov     ebx, eax
 * 000000014003BDC7: mov     [rbp+2480h+var_1E00], rcx
 * 000000014003BDCE: mov     eax, [rcx]
 * 000000014003BDD0: lea     r8, [rbp+2480h+var_1E00]
 * 000000014003BDD7: mov     rdx, rsi
 * 000000014003BDDA: mov     dword ptr [rsp+2580h+var_2518], eax
 * 000000014003BDDE: call    RtlULongLongAdd
 * 000000014003BDE3: mov     edi, eax
 * 000000014003BDE5: test    eax, eax
 * 000000014003BDE7: js      loc_14003CC7F
 * 000000014003BDED: mov     edx, dword ptr [rsp+2580h+var_2518]
 * 000000014003BDF1: lea     r8, [rbp+2480h+var_1E00]
 * 000000014003BDF8: mov     rcx, [rbp+2480h+var_1E00]
 * 000000014003BDFF: call    RtlULongLongAdd
 * 000000014003BE04: mov     edi, eax
 * 000000014003BE06: test    eax, eax
 * 000000014003BE08: js      loc_14003CC7F
 * 000000014003BE0E: mov     rcx, [rbp+2480h+var_1E00]
 * 000000014003BE15: add     ebx, r13d
 * 000000014003BE18: cmp     ebx, 2
 * 000000014003BE1B: jb      short loc_14003BDCE
 * 000000014003BE1D: mov     ebx, [rcx]
 * 000000014003BE1F: lea     r8, [rbp+2480h+var_1E00]
 * 000000014003BE26: mov     rdx, rsi
 * 000000014003BE29: call    RtlULongLongAdd
 * 000000014003BE2E: mov     edi, eax
 * 000000014003BE30: test    eax, eax
 * 000000014003BE32: js      loc_14003CC7F
 * 000000014003BE38: mov     rax, [rbp+2480h+var_1E00]
 * 000000014003BE3F: xor     ecx, ecx
 * 000000014003BE41: test    ebx, ebx
 * 000000014003BE43: mov     [rbp+2480h+var_22D4], ebx
 * 000000014003BE49: mov     r11d, ebx
 * 000000014003BE4C: cmovz   rax, rcx
 * 000000014003BE50: mov     [rbp+2480h+var_1E00], rax
 * 000000014003BE57: mov     [rbp+2480h+var_1E10], rax
 * 000000014003BE5E: test    edi, edi
 * 000000014003BE60: js      loc_14003CC7F
 * 000000014003BE66: lea     r8, [rbp+2480h+var_22C4]
 * 000000014003BE6D: mov     [rbp+2480h+var_22C4], esi
 * 000000014003BE73: mov     edx, r9d
 * 000000014003BE76: mov     ecx, esi
 * 000000014003BE78: call    RtlUIntAdd
 * 000000014003BE7D: mov     edi, eax
 * 000000014003BE7F: test    eax, eax
 * 000000014003BE81: js      short loc_14003BEFF
 * 000000014003BE83: mov     ecx, [rbp+2480h+var_22C4]
 * 000000014003BE89: lea     r8, [rbp+2480h+var_22C4]
 * 000000014003BE90: mov     edx, esi
 * 000000014003BE92: call    RtlUIntAdd
 * 000000014003BE97: mov     edi, eax
 * 000000014003BE99: test    eax, eax
 * 000000014003BE9B: js      short loc_14003BEFF
 * 000000014003BE9D: mov     ecx, [rbp+2480h+var_22C4]
 * 000000014003BEA3: lea     r8, [rbp+2480h+var_22C4]
 * 000000014003BEAA: mov     edx, r10d
 * 000000014003BEAD: call    RtlUIntAdd
 * 000000014003BEB2: mov     edi, eax
 * 000000014003BEB4: test    eax, eax
 * 000000014003BEB6: js      short loc_14003BEFF
 * 000000014003BEB8: mov     ecx, [rbp+2480h+var_22C4]
 * 000000014003BEBE: lea     r8, [rbp+2480h+var_22C4]
 * 000000014003BEC5: mov     edx, esi
 * 000000014003BEC7: call    RtlUIntAdd
 * 000000014003BECC: mov     edi, eax
 * 000000014003BECE: test    eax, eax
 * 000000014003BED0: js      short loc_14003BEFF
 * 000000014003BED2: mov     ecx, [rbp+2480h+var_22C4]
 * 000000014003BED8: lea     r8, [rbp+2480h+var_22C4]
 * 000000014003BEDF: mov     edx, ebx
 * 000000014003BEE1: call    RtlUIntAdd
 * 000000014003BEE6: mov     edi, eax
 * 000000014003BEE8: mov     eax, [rbp+2480h+var_22C0]
 * 000000014003BEEE: test    edi, edi
 * 000000014003BEF0: cmovns  eax, [rbp+2480h+var_22C4]
 * 000000014003BEF7: mov     [rbp+2480h+var_22C0], eax
 * 000000014003BEFD: jmp     short loc_14003BF05
 * 000000014003BEFF: mov     eax, [rbp+2480h+var_22C0]
 * 000000014003BF05: test    edi, edi
 * 000000014003BF07: js      loc_14003CC7F
 * 000000014003BF0D: cmp     eax, 400000h
 * 000000014003BF12: jbe     short loc_14003BF1E
 * 000000014003BF14: mov     edi, 8000FFFFh
 * 000000014003BF19: jmp     loc_14003CC7F
 * 000000014003BF1E: mov     dword ptr [rbp+2480h+var_22F4], eax
 * 000000014003BF24: test    edi, edi
 * 000000014003BF26: js      loc_14003CC7F
 * 000000014003BF2C: mov     edi, dword ptr [rbp+2480h+var_22F4]
 * 000000014003BF32: call    cs:__imp_GetProcessHeap
 * 000000014003BF38: mov     r8d, edi; dwBytes
 * 000000014003BF3B: mov     edx, r14d; dwFlags
 * 000000014003BF3E: mov     rcx, rax; hHeap
 * 000000014003BF41: call    cs:__imp_HeapAlloc
 * 000000014003BF47: xor     ecx, ecx
 * 000000014003BF49: test    rax, rax
 * 000000014003BF4C: jnz     short loc_14003BF57
 * 000000014003BF4E: mov     edi, 0D0000017h
 * 000000014003BF53: mov     ebx, ecx
 * 000000014003BF55: jmp     short loc_14003BF63
 * 000000014003BF57: mov     rbx, rax
 * 000000014003BF5A: mov     [rbp+2480h+lpMem], rax
 * 000000014003BF5E: mov     edi, 10000000h
 * 000000014003BF63: test    edi, edi
 * 000000014003BF65: js      loc_14003CC7F
 * 000000014003BF6B: mov     rax, [rbp+2480h+var_2440]
 * 000000014003BF6F: test    rax, rax
 * 000000014003BF72: jnz     short loc_14003BF7E
 * 000000014003BF74: mov     edi, 80070057h
 * 000000014003BF79: jmp     loc_14003CC7F
 * 000000014003BF7E: test    rbx, rbx
 * 000000014003BF81: jz      short loc_14003BF74
 * 000000014003BF83: mov     [rbp+2480h+var_1888], rax
 * 000000014003BF8A: lea     r8, [rbp+2480h+hModule]; phModule
 * 000000014003BF91: mov     eax, dword ptr [rbp+2480h+var_24F8]
 * 000000014003BF94: lea     rdx, ModuleName; "ntdll.dll"
 * 000000014003BF9B: mov     [rbp+2480h+var_1878], eax
 * 000000014003BFA1: mov     ecx, r13d; dwFlags
 * 000000014003BFA4: mov     eax, dword ptr [rbp+2480h+var_22F4]
 * 000000014003BFAA: mov     [rbp+2480h+var_1874], eax
 * 000000014003BFB0: xor     eax, eax
 * 000000014003BFB2: mov     [rbp+2480h+var_1870], eax
 * 000000014003BFB8: mov     [rbp+2480h+var_1880], rbx
 * 000000014003BFBF: call    cs:__imp_GetModuleHandleExW
 * 000000014003BFC5: test    eax, eax
 * 000000014003BFC7: jnz     short loc_14003BFEF
 * 000000014003BFC9: call    cs:__imp_GetLastError
 * 000000014003BFCF: mov     edi, eax
 * 000000014003BFD1: test    eax, eax
 * 000000014003BFD3: jle     short loc_14003BFE0
 * 000000014003BFD5: movzx   edi, di
 * 000000014003BFD8: or      edi, 80070000h
 * 000000014003BFDE: test    edi, edi
 * 000000014003BFE0: js      short loc_14003BFE7
 * 000000014003BFE2: mov     edi, 80004005h
 * 000000014003BFE7: mov     edx, dword ptr [rbp+2480h+var_22F4]
 * 000000014003BFED: jmp     short loc_14003C03B
 * 000000014003BFEF: mov     rcx, [rbp+2480h+hModule]; hModule
 * 000000014003BFF6: lea     rdx, aNtquerysystemi; "NtQuerySystemInformation"
 * 000000014003BFFD: call    cs:__imp_GetProcAddress
 * 000000014003C003: test    rax, rax
 * 000000014003C006: jz      short loc_14003BFC9
 * 000000014003C008: xor     r9d, r9d
 * 000000014003C00B: lea     rdx, [rbp+2480h+var_1888]
 * 000000014003C012: lea     r8d, [r9+20h]
 * 000000014003C016: lea     ecx, [r8+66h]
 * 000000014003C01A: call    cs:__guard_dispatch_icall_fptr
 * 000000014003C020: mov     edx, dword ptr [rbp+2480h+var_22F4]
 * 000000014003C026: mov     edi, eax
 * 000000014003C028: or      edi, 10000000h
 * 000000014003C02E: cmovge  edx, [rbp+2480h+var_1874]
 * 000000014003C035: mov     dword ptr [rbp+2480h+var_22F4], edx
 * 000000014003C03B: cmp     edi, 0D0000023h
 * 000000014003C041: jnz     short loc_14003C04D
 * 000000014003C043: mov     edi, 8007007Ah
 * 000000014003C048: jmp     loc_14003CC7F
 * 000000014003C04D: xor     eax, eax
 * 000000014003C04F: test    edi, edi
 * 000000014003C051: js      loc_14003CC7F
 * 000000014003C057: mov     [rbp+2480h+dwBytes], rax
 * 000000014003C05B: cmp     edx, esi
 * 000000014003C05D: jnb     short loc_14003C069
 * 000000014003C05F: mov     edi, 0C000003Eh
 * 000000014003C064: jmp     loc_14003C3FA
 * 000000014003C069: mov     r8d, [rbx]
 * 000000014003C06C: lea     rcx, [rbx+4]
 * 000000014003C070: mov     dword ptr [rsp+2580h+var_2518], r8d
 * 000000014003C075: cmp     rcx, rbx
 * 000000014003C078: jb      loc_14003C3F5
 * 000000014003C07E: lea     eax, [rdx-4]
 * 000000014003C081: cmp     eax, r8d
 * 000000014003C084: jnb     short loc_14003C094
 * 000000014003C086: mov     edi, 0C000003Eh
 * 000000014003C08B: mov     rax, [rbp+2480h+var_2500]
 * 000000014003C08F: jmp     loc_14003C3FA
 * 000000014003C094: lea     r10, [r8+rcx]
 * 000000014003C098: mov     [rsp+2580h+var_2508], r8
 * 000000014003C09D: mov     [rbp+2480h+var_24F0], r10
 * 000000014003C0A1: cmp     r10, rcx
 * 000000014003C0A4: jb      loc_14003C3EB
 * 000000014003C0AA: lea     r9d, [r8+4]
 * 000000014003C0AE: cmp     r9d, esi
 * 000000014003C0B1: jb      loc_14003C3EB
 * 000000014003C0B7: mov     eax, edx
 * 000000014003C0B9: sub     eax, r9d
 * 000000014003C0BC: cmp     eax, esi
 * 000000014003C0BE: jb      short loc_14003C086
 * 000000014003C0C0: mov     edi, [r10]
 * 000000014003C0C3: lea     rcx, [r10+4]
 * 000000014003C0C7: cmp     rcx, r10
 * 000000014003C0CA: jb      loc_14003C3EB
 * 000000014003C0D0: lea     r10d, [r9+4]
 * 000000014003C0D4: cmp     r10d, r9d
 * 000000014003C0D7: jb      loc_14003C3EB
 * 000000014003C0DD: mov     eax, edx
 * 000000014003C0DF: sub     eax, r10d
 * 000000014003C0E2: cmp     eax, edi
 * 000000014003C0E4: jb      short loc_14003C086
 * 000000014003C0E6: lea     r9, [rcx+rdi]
 * 000000014003C0EA: cmp     r9, rcx
 * 000000014003C0ED: jb      loc_14003C3EB
 * 000000014003C0F3: lea     r11d, [rdi+r10]
 * 000000014003C0F7: cmp     r11d, r10d
 * 000000014003C0FA: jb      loc_14003C3EB
 * 000000014003C100: mov     eax, edx
 * 000000014003C102: sub     eax, r11d
 * 000000014003C105: cmp     eax, esi
 * 000000014003C107: jb      loc_14003C086
 * 000000014003C10D: mov     ecx, [r9]
 * 000000014003C110: lea     rax, [r9+4]
 * 000000014003C114: mov     dword ptr [rsp+2580h+var_2510], ecx
 * 000000014003C118: mov     [rbp+2480h+var_2490], rax
 * 000000014003C11C: cmp     rax, r9
 * 000000014003C11F: jb      loc_14003C3EB
 * 000000014003C125: lea     r9d, [r11+4]
 * 000000014003C129: cmp     r9d, r11d
 * 000000014003C12C: jb      loc_14003C3EB
 * 000000014003C132: mov     eax, edx
 * 000000014003C134: sub     eax, r9d
 * 000000014003C137: cmp     eax, ecx
 * 000000014003C139: jb      loc_14003C086
 * 000000014003C13F: lea     r10d, [rcx+r9]
 * 000000014003C143: cmp     r10d, r9d
 * 000000014003C146: jb      loc_14003C3EB
 * 000000014003C14C: cmp     edx, r10d
 * 000000014003C14F: jnz     loc_14003C086
 * 000000014003C155: add     ecx, edi
 * 000000014003C157: mov     eax, edx
 * 000000014003C159: add     ecx, r8d
 * 000000014003C15C: add     rcx, 0Ch
 * 000000014003C160: cmp     rcx, rax
 * 000000014003C163: jnz     loc_14003C086
 * 000000014003C169: call    cs:__imp_GetProcessHeap
 * 000000014003C16F: mov     r8d, 30h ; '0'; dwBytes
 * 000000014003C175: mov     edx, r14d; dwFlags
 * 000000014003C178: mov     rcx, rax; hHeap
 * 000000014003C17B: call    cs:__imp_HeapAlloc
 * 000000014003C181: mov     rbx, rax
 * 000000014003C184: xor     eax, eax
 * 000000014003C186: test    rbx, rbx
 * 000000014003C189: jnz     short loc_14003C195
 * 000000014003C18B: mov     edi, 0C0000017h
 * 000000014003C190: jmp     loc_14003C333
 * 000000014003C195: mov     rax, [rbp+2480h+lpMem]
 * 000000014003C199: add     rax, 4
 * 000000014003C19D: jz      short loc_14003C1E6
 * 000000014003C19F: mov     eax, dword ptr [rsp+2580h+var_2518]
 * 000000014003C1A3: mov     [rbx], eax
 * 000000014003C1A5: call    cs:__imp_GetProcessHeap
 * 000000014003C1AB: mov     r8, [rsp+2580h+var_2508]; dwBytes
 * 000000014003C1B0: mov     edx, r14d; dwFlags
 * 000000014003C1B3: mov     rcx, rax; hHeap
 * 000000014003C1B6: call    cs:__imp_HeapAlloc
 * 000000014003C1BC: mov     rcx, rax; void *
 * 000000014003C1BF: test    rax, rax
 * 000000014003C1C2: jnz     short loc_14003C1CE
 * 000000014003C1C4: mov     edi, 0C0000017h
 * 000000014003C1C9: jmp     loc_14003C29C
 * 000000014003C1CE: mov     [rbx+8], rcx
 * 000000014003C1D2: mov     rdx, [rbp+2480h+lpMem]
 * 000000014003C1D6: mov     r8, [rsp+2580h+var_2508]; Size
 * 000000014003C1DB: add     rdx, 4; Src
 * 000000014003C1DF: call    memcpy_0
 * 000000014003C1E4: jmp     short loc_14003C1EE
 * 000000014003C1E6: xor     eax, eax
 * 000000014003C1E8: mov     [rbx], eax
 * 000000014003C1EA: mov     [rbx+8], rax
 * 000000014003C1EE: mov     rax, [rbp+2480h+var_24F0]
 * 000000014003C1F2: xor     edx, edx
 * 000000014003C1F4: add     rax, 4
 * 000000014003C1F8: jz      short loc_14003C23A
 * 000000014003C1FA: mov     [rbx+10h], edi
 * 000000014003C1FD: mov     [rbp+2480h+var_2500], rdi
 * 000000014003C201: call    cs:__imp_GetProcessHeap
 * 000000014003C207: mov     r8, rdi; dwBytes
 * 000000014003C20A: mov     edx, r14d; dwFlags
 * 000000014003C20D: mov     rcx, rax; hHeap
 * 000000014003C210: call    cs:__imp_HeapAlloc
 * 000000014003C216: mov     rdi, rax
 * 000000014003C219: test    rax, rax
 * 000000014003C21C: jz      short loc_14003C1C4
 * 000000014003C21E: mov     [rbx+18h], rax
 * 000000014003C222: mov     rdx, [rbp+2480h+var_24F0]
 * 000000014003C226: mov     rcx, rax; void *
 * 000000014003C229: mov     r8, [rbp+2480h+var_2500]; Size
 * 000000014003C22D: add     rdx, 4; Src
 * 000000014003C231: call    memcpy_0
 * 000000014003C236: xor     eax, eax
 * 000000014003C238: jmp     short loc_14003C243
 * 000000014003C23A: xor     eax, eax
 * 000000014003C23C: mov     [rbx+10h], eax
 * 000000014003C23F: mov     [rbx+18h], rax
 * 000000014003C243: mov     rdi, [rbp+2480h+var_2490]
 * 000000014003C247: test    rdi, rdi
 * 000000014003C24A: jz      short loc_14003C28B
 * 000000014003C24C: mov     eax, dword ptr [rsp+2580h+var_2510]
 * 000000014003C250: mov     [rbx+20h], eax
 * 000000014003C253: mov     [rbp+2480h+var_2500], rax
 * 000000014003C257: call    cs:__imp_GetProcessHeap
 * 000000014003C25D: mov     r8, [rbp+2480h+var_2500]; dwBytes
 * 000000014003C261: mov     edx, r14d; dwFlags
 * 000000014003C264: mov     rcx, rax; hHeap
 * 000000014003C267: call    cs:__imp_HeapAlloc
 * 000000014003C26D: test    rax, rax
 * 000000014003C270: jz      loc_14003C1C4
 * 000000014003C276: mov     [rbx+28h], rax
 * 000000014003C27A: mov     r8, [rbp+2480h+var_2500]; Size
 * 000000014003C27E: mov     rdx, rdi; Src
 * 000000014003C281: mov     rcx, rax; void *
 * 000000014003C284: call    memcpy_0
 * 000000014003C289: jmp     short loc_14003C292
 * 000000014003C28B: mov     [rbx+20h], eax
 * 000000014003C28E: mov     [rbx+28h], rax
 * 000000014003C292: xor     eax, eax
 * 000000014003C294: mov     [rbp+2480h+dwBytes], rbx
 * 000000014003C298: mov     ebx, eax
 * 000000014003C29A: mov     edi, eax
 * 000000014003C29C: test    rbx, rbx
 * 000000014003C29F: jz      loc_14003C331
 * 000000014003C2A5: mov     rax, [rbx+8]
 * 000000014003C2A9: mov     [rbp+2480h+var_2500], rax
 * 000000014003C2AD: test    rax, rax
 * 000000014003C2B0: jz      short loc_14003C2CD
 * 000000014003C2B2: call    cs:__imp_GetProcessHeap
 * 000000014003C2B8: mov     r8, [rbp+2480h+var_2500]; lpMem
 * 000000014003C2BC: xor     edx, edx; dwFlags
 * 000000014003C2BE: mov     rcx, rax; hHeap
 * 000000014003C2C1: call    cs:__imp_HeapFree
 * 000000014003C2C7: xor     eax, eax
 * 000000014003C2C9: mov     [rbx+8], rax
 * 000000014003C2CD: mov     rax, [rbx+18h]
 * 000000014003C2D1: mov     [rbp+2480h+var_2500], rax
 * 000000014003C2D5: test    rax, rax
 * 000000014003C2D8: jz      short loc_14003C2F5
 * 000000014003C2DA: call    cs:__imp_GetProcessHeap
 * 000000014003C2E0: mov     r8, [rbp+2480h+var_2500]; lpMem
 * 000000014003C2E4: xor     edx, edx; dwFlags
 * 000000014003C2E6: mov     rcx, rax; hHeap
 * 000000014003C2E9: call    cs:__imp_HeapFree
 * 000000014003C2EF: xor     eax, eax
 * 000000014003C2F1: mov     [rbx+18h], rax
 * 000000014003C2F5: mov     rax, [rbx+28h]
 * 000000014003C2F9: mov     [rbp+2480h+var_2500], rax
 * 000000014003C2FD: test    rax, rax
 * 000000014003C300: jz      short loc_14003C31D
 * 000000014003C302: call    cs:__imp_GetProcessHeap
 * 000000014003C308: mov     r8, [rbp+2480h+var_2500]; lpMem
 * 000000014003C30C: xor     edx, edx; dwFlags
 * 000000014003C30E: mov     rcx, rax; hHeap
 * 000000014003C311: call    cs:__imp_HeapFree
 * 000000014003C317: xor     eax, eax
 * 000000014003C319: mov     [rbx+28h], rax
 * 000000014003C31D: call    cs:__imp_GetProcessHeap
 * 000000014003C323: mov     r8, rbx; lpMem
 * 000000014003C326: xor     edx, edx; dwFlags
 * 000000014003C328: mov     rcx, rax; hHeap
 * 000000014003C32B: call    cs:__imp_HeapFree
 * 000000014003C331: xor     eax, eax
 * 000000014003C333: mov     rbx, rax
 * 000000014003C336: test    edi, edi
 * 000000014003C338: mov     rax, [rbp+2480h+dwBytes]
 * 000000014003C33C: cmovs   rbx, rax
 * 000000014003C340: xor     ecx, ecx
 * 000000014003C342: test    edi, edi
 * 000000014003C344: cmovs   rax, rcx
 * 000000014003C348: mov     [rbp+2480h+var_2500], rax
 * 000000014003C34C: test    rbx, rbx
 * 000000014003C34F: jz      loc_14003C3FC
 * 000000014003C355: mov     rax, [rbx+8]
 * 000000014003C359: mov     [rbp+2480h+dwBytes], rax
 * 000000014003C35D: test    rax, rax
 * 000000014003C360: jz      short loc_14003C37D
 * 000000014003C362: call    cs:__imp_GetProcessHeap
 * 000000014003C368: mov     r8, [rbp+2480h+dwBytes]; lpMem
 * 000000014003C36C: xor     edx, edx; dwFlags
 * 000000014003C36E: mov     rcx, rax; hHeap
 * 000000014003C371: call    cs:__imp_HeapFree
 * 000000014003C377: xor     eax, eax
 * 000000014003C379: mov     [rbx+8], rax
 * 000000014003C37D: mov     rax, [rbx+18h]
 * 000000014003C381: mov     [rbp+2480h+dwBytes], rax
 * 000000014003C385: test    rax, rax
 * 000000014003C388: jz      short loc_14003C3A5
 * 000000014003C38A: call    cs:__imp_GetProcessHeap
 * 000000014003C390: mov     r8, [rbp+2480h+dwBytes]; lpMem
 * 000000014003C394: xor     edx, edx; dwFlags
 * 000000014003C396: mov     rcx, rax; hHeap
 * 000000014003C399: call    cs:__imp_HeapFree
 * 000000014003C39F: xor     eax, eax
 * 000000014003C3A1: mov     [rbx+18h], rax
 * 000000014003C3A5: mov     rax, [rbx+28h]
 * 000000014003C3A9: mov     [rbp+2480h+dwBytes], rax
 * 000000014003C3AD: test    rax, rax
 * 000000014003C3B0: jz      short loc_14003C3CD
 * 000000014003C3B2: call    cs:__imp_GetProcessHeap
 * 000000014003C3B8: mov     r8, [rbp+2480h+dwBytes]; lpMem
 * 000000014003C3BC: xor     edx, edx; dwFlags
 * 000000014003C3BE: mov     rcx, rax; hHeap
 * 000000014003C3C1: call    cs:__imp_HeapFree
 * 000000014003C3C7: xor     eax, eax
 * 000000014003C3C9: mov     [rbx+28h], rax
 * 000000014003C3CD: call    cs:__imp_GetProcessHeap
 * 000000014003C3D3: mov     r8, rbx; lpMem
 * 000000014003C3D6: xor     edx, edx; dwFlags
 * 000000014003C3D8: mov     rcx, rax; hHeap
 * 000000014003C3DB: call    cs:__imp_HeapFree
 * 000000014003C3E1: mov     rax, [rbp+2480h+var_2500]
 * 000000014003C3E5: mov     [rbp+2480h+var_2500], rax
 * 000000014003C3E9: jmp     short loc_14003C3FA
 * 000000014003C3EB: mov     edi, 0C0000095h
 * 000000014003C3F0: jmp     loc_14003C08B
 * 000000014003C3F5: mov     edi, 0C0000095h
 * 000000014003C3FA: xor     ecx, ecx
 * 000000014003C3FC: or      edi, 10000000h
 * 000000014003C402: jl      loc_14003CC7F
 * 000000014003C408: mov     [rbp+2480h+var_1DF0], rcx
 * 000000014003C40F: mov     rbx, rcx
 * 000000014003C412: mov     [rbp+2480h+var_1DE8], rcx
 * 000000014003C419: test    rax, rax
 * 000000014003C41C: jnz     short loc_14003C428
 * 000000014003C41E: mov     edi, 0D000000Dh
 * 000000014003C423: jmp     loc_14003CC7F
 * 000000014003C428: mov     rdi, [rax+8]
 * 000000014003C42C: mov     [rbp+2480h+dwBytes], rdi
 * 000000014003C430: test    rdi, rdi
 * 000000014003C433: jz      short loc_14003C41E
 * 000000014003C435: cmp     [rax], ecx
 * 000000014003C437: jz      short loc_14003C41E
 * 000000014003C439: mov     eax, [rax]
 * 000000014003C43B: mov     [rsp+2580h+var_2508], rax
 * 000000014003C440: mov     dword ptr [rsp+2580h+var_2518], ecx
 * 000000014003C444: test    rax, rax
 * 000000014003C447: jz      loc_14003C9DB
 * 000000014003C44D: lea     rbx, [rax-8]
 * 000000014003C451: mov     rcx, rbx
 * 000000014003C454: mov     [rbp+2480h+var_24F0], rbx
 * 000000014003C458: call    WlSecureDesktop_midl_user_allocate
 * 000000014003C45D: mov     r9, rax
 * 000000014003C460: mov     [rbp+2480h+var_2490], rax
 * 000000014003C464: xor     eax, eax
 * 000000014003C466: test    r9, r9
 * 000000014003C469: jz      loc_14003C9D4
 * 000000014003C46F: mov     r8, rbx
 * 000000014003C472: mov     byte ptr [rsp+2580h+var_2520], al
 * 000000014003C476: mov     [rbp+2480h+var_F70], r15
 * 000000014003C47D: mov     dl, al
 * 000000014003C47F: mov     r10, rdi
 * 000000014003C482: mov     rax, r9
 * 000000014003C485: and     r8d, 7
 * 000000014003C489: jz      loc_14003C59A
 * 000000014003C48F: xor     r11d, r11d
 * 000000014003C492: or      ecx, 0FFFFFFFFh
 * 000000014003C495: mov     [rbp+2480h+var_22B8], ecx
 * 000000014003C49B: mov     ecx, r11d
 * 000000014003C49E: mov     [rbp+2480h+var_2418], ecx
 * 000000014003C4A1: mov     edi, r11d
 * 000000014003C4A4: mov     [rbp+2480h+var_22BC], r11d
 * 000000014003C4AB: mov     dword ptr [rsp+2580h+var_2510], r11d
 * 000000014003C4B0: test    r8d, r8d
 * 000000014003C4B3: jz      short loc_14003C4F6
 * 000000014003C4B5: lea     r12d, [r11+38h]
 * 000000014003C4B9: movzx   eax, byte ptr [r10]
 * 000000014003C4BD: inc     r10
 * 000000014003C4C0: cmp     r11d, esi
 * 000000014003C4C3: jge     short loc_14003C4D3
 * 000000014003C4C5: lea     ecx, [r12-20h]
 * 000000014003C4CA: shl     eax, cl
 * 000000014003C4CC: mov     ecx, [rbp+2480h+var_2418]
 * 000000014003C4CF: or      edi, eax
 * 000000014003C4D1: jmp     short loc_14003C4E0
 * 000000014003C4D3: mov     ecx, r12d
 * 000000014003C4D6: shl     eax, cl
 * 000000014003C4D8: mov     ecx, [rbp+2480h+var_2418]
 * 000000014003C4DB: or      ecx, eax
 * 000000014003C4DD: mov     [rbp+2480h+var_2418], ecx
 * 000000014003C4E0: add     r11d, r13d
 * 000000014003C4E3: sub     r12d, r14d
 * 000000014003C4E6: cmp     r11d, r8d
 * 000000014003C4E9: jl      short loc_14003C4B9
 * 000000014003C4EB: mov     r12d, [rbp+2480h+var_2468]
 * 000000014003C4EF: mov     rax, r9
 * 000000014003C4F2: mov     dword ptr [rsp+2580h+var_2510], edi
 * 000000014003C4F6: mov     r11d, edi
 * 000000014003C4F9: mov     edi, ecx
 * 000000014003C4FB: xor     edi, 699A899Ch
 * 000000014003C501: xor     r11d, 92F65A5h
 * 000000014003C508: xor     ecx, ecx
 * 000000014003C50A: mov     [rbp+2480h+var_22BC], r11d
 * 000000014003C511: mov     [rbp+2480h+var_22B8], edi
 * 000000014003C517: test    r8d, r8d
 * 000000014003C51A: jz      short loc_14003C55A
 * 000000014003C51C: lea     r12, [rax+1]
 * 000000014003C520: mov     [rbp+2480h+var_2430], r12
 * 000000014003C524: cmp     ecx, esi
 * 000000014003C526: jge     short loc_14003C531
 * 000000014003C528: rol     r11d, 8
 * 000000014003C52C: mov     r12d, r11d
 * 000000014003C52F: jmp     short loc_14003C537
 * 000000014003C531: rol     edi, 8
 * 000000014003C534: mov     r12d, edi
 * 000000014003C537: mov     [rax], r12b
 * 000000014003C53A: add     ecx, r13d
 * 000000014003C53D: mov     r12, [rbp+2480h+var_2430]
 * 000000014003C541: mov     rax, r12
 * 000000014003C544: cmp     ecx, r8d
 * 000000014003C547: jl      short loc_14003C51C
 * 000000014003C549: mov     r11d, [rbp+2480h+var_22BC]
 * 000000014003C550: mov     edi, [rbp+2480h+var_22B8]
 * 000000014003C556: mov     r12d, [rbp+2480h+var_2468]
 * 000000014003C55A: cmp     r8d, esi
 * 000000014003C55D: jbe     short loc_14003C574
 * 000000014003C55F: mov     ecx, r14d
 * 000000014003C562: sub     ecx, r8d
 * 000000014003C565: shl     ecx, 3
 * 000000014003C568: shr     edi, cl
 * 000000014003C56A: shl     edi, cl
 * 000000014003C56C: mov     [rbp+2480h+var_22B8], edi
 * 000000014003C572: jmp     short loc_14003C5B1
 * 000000014003C574: xor     ecx, ecx
 * 000000014003C576: mov     [rbp+2480h+var_22B8], ecx
 * 000000014003C57C: mov     edi, ecx
 * 000000014003C57E: cmp     r8d, esi
 * 000000014003C581: jnb     short loc_14003C5B1
 * 000000014003C583: mov     ecx, esi
 * 000000014003C585: sub     ecx, r8d
 * 000000014003C588: shl     ecx, 3
 * 000000014003C58B: shr     r11d, cl
 * 000000014003C58E: shl     r11d, cl
 * 000000014003C591: mov     [rbp+2480h+var_22BC], r11d
 * 000000014003C598: jmp     short loc_14003C5B1
 * 000000014003C59A: xor     ecx, ecx
 * 000000014003C59C: mov     dword ptr [rsp+2580h+var_2510], ecx
 * 000000014003C5A0: mov     edi, ecx
 * 000000014003C5A2: mov     [rbp+2480h+var_22B8], ecx
 * 000000014003C5A8: mov     r11d, ecx
 * 000000014003C5AB: mov     [rbp+2480h+var_22BC], ecx
 * 000000014003C5B1: mov     rcx, rbx
 * 000000014003C5B4: shr     rcx, 3
 * 000000014003C5B8: mov     [rbp+2480h+var_2430], rcx
 * 000000014003C5BC: test    rcx, rcx
 * 000000014003C5BF: jz      loc_14003C944
 * 000000014003C5C5: mov     ebx, dword ptr [rbp+2480h+var_F70+4]
 * 000000014003C5CB: mov     edx, dword ptr [rsp+2580h+var_2510]
 * 000000014003C5CF: mov     r12, [rbp+2480h+var_2430]
 * 000000014003C5D3: movzx   ecx, bx
 * 000000014003C5D6: mov     dword ptr [rbp+2480h+var_24F8], ecx
 * 000000014003C5D9: mov     ecx, ebx
 * 000000014003C5DB: xor     ecx, r15d
 * 000000014003C5DE: mov     dword ptr [rbp+2480h+var_24C0], ecx
 * 000000014003C5E1: add     rax, 7
 * 000000014003C5E5: movzx   ecx, word ptr [rbp+2480h+var_F70+2]
 * 000000014003C5EC: mov     dword ptr [rbp+2480h+var_24B8], ecx
 * 000000014003C5EF: movzx   ecx, r15w
 * 000000014003C5F3: mov     dword ptr [rbp+2480h+var_24B0], ecx
 * 000000014003C5F6: lea     rcx, [r10+2]
 * 000000014003C5FA: mov     [rbp+2480h+var_2470], rax
 * 000000014003C5FE: movzx   eax, byte ptr [rcx-1]
 * 000000014003C602: mov     r8d, ebx
 * 000000014003C605: movzx   r10d, byte ptr [rcx-2]
 * 000000014003C60A: xor     r8d, r15d
 * 000000014003C60D: movzx   r9d, byte ptr [rcx+2]
 * 000000014003C612: shl     r10d, 8
 * 000000014003C616: or      r10d, eax
 * 000000014003C619: shl     r9d, 8
 * 000000014003C61D: movzx   eax, byte ptr [rcx]
 * 000000014003C620: shl     r10d, 8
 * 000000014003C624: or      r10d, eax
 * 000000014003C627: movzx   eax, byte ptr [rcx+1]
 * 000000014003C62B: shl     r10d, 8
 * 000000014003C62F: or      r10d, eax
 * 000000014003C632: movzx   eax, byte ptr [rcx+3]
 * 000000014003C636: or      r9d, eax
 * 000000014003C639: xor     r11d, r10d
 * 000000014003C63C: movzx   eax, byte ptr [rcx+4]
 * 000000014003C640: shl     r9d, 8
 * 000000014003C644: or      r9d, eax
 * 000000014003C647: movzx   eax, byte ptr [rcx+5]
 * 000000014003C64B: add     rcx, r14
 * 000000014003C64E: shl     r9d, 8
 * 000000014003C652: mov     [rbp+2480h+var_2430], rcx
 * 000000014003C656: or      r9d, eax
 * 000000014003C659: xor     edi, r9d
 * 000000014003C65C: xor     r8d, edi
 * 000000014003C65F: mov     edi, dword ptr [rbp+2480h+var_24F8]
 * 000000014003C662: xor     r8d, r11d
 * 000000014003C665: mov     ecx, r8d
 * 000000014003C668: mov     eax, r8d
 * 000000014003C66B: sub     ecx, r15d
 * 000000014003C66E: rol     eax, 0Ah
 * 000000014003C671: rol     ecx, 5
 * 000000014003C674: imul    ecx, edi
 * 000000014003C677: add     ecx, eax
 * 000000014003C679: movzx   eax, word ptr [rbp+2480h+var_F70+2]
 * 000000014003C680: xor     r11d, ecx
 * 000000014003C683: lea     ecx, [rbx+r11]
 * 000000014003C687: ror     ecx, 9
 * 000000014003C68A: imul    ecx, eax
 * 000000014003C68D: mov     eax, r11d
 * 000000014003C690: rol     eax, 2
 * 000000014003C693: sub     ecx, eax
 * 000000014003C695: xor     r8d, ecx
 * 000000014003C698: mov     ecx, r8d
 * 000000014003C69B: mov     eax, r8d
 * 000000014003C69E: sub     ecx, edi
 * 000000014003C6A0: shr     eax, 0Dh
 * 000000014003C6A3: imul    ecx, dword ptr [rbp+2480h+var_24B0]
 * 000000014003C6A7: sub     ecx, eax
 * 000000014003C6A9: movzx   eax, word ptr [rbp+2480h+var_F70+6]
 * 000000014003C6B0: xor     r11d, ecx
 * 000000014003C6B3: movzx   ecx, word ptr [rbp+2480h+var_F70+2]
 * 000000014003C6BA: xor     ecx, r11d
 * 000000014003C6BD: rol     ecx, 6
 * 000000014003C6C0: imul    ecx, eax
 * 000000014003C6C3: mov     eax, r11d
 * 000000014003C6C6: rol     eax, 2
 * 000000014003C6C9: sub     ecx, eax
 * 000000014003C6CB: mov     eax, ebx
 * 000000014003C6CD: xor     r8d, ecx
 * 000000014003C6D0: mov     ecx, r15d
 * 000000014003C6D3: xor     ecx, r8d
 * 000000014003C6D6: sub     eax, ecx
 * 000000014003C6D8: xor     r11d, eax
 * 000000014003C6DB: mov     eax, r11d
 * 000000014003C6DE: mov     ecx, r11d
 * 000000014003C6E1: ror     ecx, 6
 * 000000014003C6E4: xor     eax, edi
 * 000000014003C6E6: imul    eax, dword ptr [rbp+2480h+var_24B8]
 * 000000014003C6EA: xor     ecx, eax
 * 000000014003C6EC: xor     r8d, ecx
 * 000000014003C6EF: mov     eax, r8d
 * 000000014003C6F2: rol     eax, 2
 * 000000014003C6F5: lea     ecx, [rbx+r8]
 * 000000014003C6F9: ror     ecx, 0Fh
 * 000000014003C6FC: imul    ecx, dword ptr [rbp+2480h+var_24B0]
 * 000000014003C700: add     ecx, eax
 * 000000014003C702: xor     r11d, ecx
 * 000000014003C705: mov     ecx, r11d
 * 000000014003C708: sub     ecx, r15d
 * 000000014003C70B: movzx   eax, word ptr [rbp+2480h+var_F70+6]
 * 000000014003C712: ror     ecx, 0Eh
 * 000000014003C715: imul    ecx, eax
 * 000000014003C718: mov     eax, r11d
 * 000000014003C71B: rol     eax, 8
 * 000000014003C71E: sub     ecx, eax
 * 000000014003C720: xor     r8d, ecx
 * 000000014003C723: mov     ecx, r15d
 * 000000014003C726: xor     ecx, r8d
 * 000000014003C729: mov     eax, r8d
 * 000000014003C72C: ror     ecx, 0Ch
 * 000000014003C72F: imul    ecx, edi
 * 000000014003C732: ror     eax, 0Ah
 * 000000014003C735: xor     ecx, eax
 * 000000014003C737: movzx   eax, word ptr [rbp+2480h+var_F70+2]
 * 000000014003C73E: xor     r11d, ecx
 * 000000014003C741: movzx   ecx, word ptr [rbp+2480h+var_F70+6]
 * 000000014003C748: xor     ecx, r11d
 * 000000014003C74B: imul    ecx, eax
 * 000000014003C74E: mov     eax, r11d
 * 000000014003C751: shr     eax, 0Ah
 * 000000014003C754: xor     ecx, eax
 * 000000014003C756: xor     r8d, ecx
 * 000000014003C759: movzx   ecx, word ptr [rbp+2480h+var_F70+6]
 * 000000014003C760: mov     eax, r8d
 * 000000014003C763: not     eax
 * 000000014003C765: ror     eax, 5
 * 000000014003C768: add     eax, dword ptr [rbp+2480h+var_24B0]
 * 000000014003C76B: imul    eax, ecx
 * 000000014003C76E: xor     r11d, eax
 * 000000014003C771: mov     eax, r11d
 * 000000014003C774: sub     eax, ecx
 * 000000014003C776: xor     eax, r15d
 * 000000014003C779: xor     r8d, eax
 * 000000014003C77C: xor     ecx, r8d
 * 000000014003C77F: mov     eax, r8d
 * 000000014003C782: rol     ecx, 2
 * 000000014003C785: imul    ecx, edi
 * 000000014003C788: shr     eax, 2
 * 000000014003C78B: add     ecx, eax
 * 000000014003C78D: movzx   eax, word ptr [rbp+2480h+var_F70+2]
 * 000000014003C794: xor     r11d, ecx
 * 000000014003C797: mov     ecx, r11d
 * 000000014003C79A: sub     ecx, ebx
 * 000000014003C79C: ror     ecx, 6
 * 000000014003C79F: imul    ecx, eax
 * 000000014003C7A2: mov     eax, r11d
 * 000000014003C7A5: rol     eax, 7
 * 000000014003C7A8: add     ecx, eax
 * 000000014003C7AA: xor     r8d, ecx
 * 000000014003C7AD: mov     eax, r8d
 * 000000014003C7B0: mov     ecx, r8d
 * 000000014003C7B3: xor     eax, edi
 * 000000014003C7B5: ror     ecx, 9
 * 000000014003C7B8: imul    eax, dword ptr [rbp+2480h+var_24B0]
 * 000000014003C7BC: add     ecx, eax
 * 000000014003C7BE: movzx   eax, word ptr [rbp+2480h+var_F70+6]
 * 000000014003C7C5: xor     r11d, ecx
 * 000000014003C7C8: movzx   ecx, word ptr [rbp+2480h+var_F70+2]
 * 000000014003C7CF: xor     ecx, r11d
 * 000000014003C7D2: rol     ecx, 5
 * 000000014003C7D5: imul    ecx, eax
 * 000000014003C7D8: mov     eax, r11d
 * 000000014003C7DB: rol     eax, 7
 * 000000014003C7DE: add     ecx, eax
 * 000000014003C7E0: xor     r8d, ecx
 * 000000014003C7E3: movzx   ecx, word ptr [rbp+2480h+var_F70+2]
 * 000000014003C7EA: mov     edi, r8d
 * 000000014003C7ED: xor     edi, r11d
 * 000000014003C7F0: xor     edi, dword ptr [rbp+2480h+var_24C0]
 * 000000014003C7F3: mov     eax, edi
 * 000000014003C7F5: ror     eax, 3
 * 000000014003C7F8: sub     eax, ecx
 * 000000014003C7FA: imul    eax, dword ptr [rbp+2480h+var_24F8]
 * 000000014003C7FE: xor     r8d, eax
 * 000000014003C801: mov     ecx, r8d
 * 000000014003C804: mov     eax, r8d
 * 000000014003C807: sub     ecx, ebx
 * 000000014003C809: ror     ecx, 1
 * 000000014003C80B: imul    ecx, dword ptr [rbp+2480h+var_24B0]
 * 000000014003C80F: ror     eax, 6
 * 000000014003C812: sub     ecx, eax
 * 000000014003C814: movzx   eax, word ptr [rbp+2480h+var_F70+6]
 * 000000014003C81B: xor     edi, ecx
 * 000000014003C81D: lea     ecx, [r15+rdi]
 * 000000014003C821: rol     ecx, 3
 * 000000014003C824: imul    ecx, eax
 * 000000014003C827: mov     eax, edi
 * 000000014003C829: rol     eax, 0Eh
 * 000000014003C82C: add     ecx, eax
 * 000000014003C82E: xor     r8d, ecx
 * 000000014003C831: mov     eax, r8d
 * 000000014003C834: ror     eax, 0Eh
 * 000000014003C837: lea     ecx, [r15+r8]
 * 000000014003C83B: rol     ecx, 0Fh
 * 000000014003C83E: imul    ecx, dword ptr [rbp+2480h+var_24F8]
 * 000000014003C842: sub     ecx, eax
 * 000000014003C844: movzx   eax, word ptr [rbp+2480h+var_F70+2]
 * 000000014003C84B: xor     edi, ecx
 * 000000014003C84D: mov     ecx, dword ptr [rbp+2480h+var_24B0]
 * 000000014003C850: xor     ecx, edi
 * 000000014003C852: imul    ecx, eax
 * 000000014003C855: mov     eax, edi
 * 000000014003C857: shr     eax, 3
 * 000000014003C85A: xor     ecx, eax
 * 000000014003C85C: xor     r8d, ecx
 * 000000014003C85F: mov     ecx, ebx
 * 000000014003C861: xor     ecx, r8d
 * 000000014003C864: mov     eax, r8d
 * 000000014003C867: xor     r8d, [rbp+2480h+var_2418]
 * 000000014003C86B: mov     [rbp+2480h+var_22B8], r8d
 * 000000014003C872: rol     eax, 2
 * 000000014003C875: rol     ecx, 4
 * 000000014003C878: imul    ecx, dword ptr [rbp+2480h+var_24B0]
 * 000000014003C87C: mov     [rbp+2480h+var_2418], r9d
 * 000000014003C880: xor     ecx, eax
 * 000000014003C882: xor     ecx, edx
 * 000000014003C884: mov     edx, r10d
 * 000000014003C887: xor     edi, ecx
 * 000000014003C889: mov     rcx, [rbp+2480h+var_2470]
 * 000000014003C88D: mov     [rbp+2480h+var_22BC], edi
 * 000000014003C893: mov     [rcx-4], dil
 * 000000014003C897: mov     al, byte ptr [rbp+2480h+var_22B8]
 * 000000014003C89D: ror     [rbp+2480h+var_22BC], 8
 * 000000014003C8A4: mov     [rcx], al
 * 000000014003C8A6: ror     [rbp+2480h+var_22B8], 8
 * 000000014003C8AD: mov     al, byte ptr [rbp+2480h+var_22BC]
 * 000000014003C8B3: mov     [rcx-5], al
 * 000000014003C8B6: mov     al, byte ptr [rbp+2480h+var_22B8]
 * 000000014003C8BC: ror     [rbp+2480h+var_22BC], 8
 * 000000014003C8C3: mov     [rcx-1], al
 * 000000014003C8C6: ror     [rbp+2480h+var_22B8], 8
 * 000000014003C8CD: mov     al, byte ptr [rbp+2480h+var_22BC]
 * 000000014003C8D3: mov     [rcx-6], al
 * 000000014003C8D6: ror     [rbp+2480h+var_22BC], 8
 * 000000014003C8DD: mov     al, byte ptr [rbp+2480h+var_22B8]
 * 000000014003C8E3: mov     [rcx-2], al
 * 000000014003C8E6: ror     [rbp+2480h+var_22B8], 8
 * 000000014003C8ED: mov     al, byte ptr [rbp+2480h+var_22BC]
 * 000000014003C8F3: mov     [rcx-7], al
 * 000000014003C8F6: mov     al, byte ptr [rbp+2480h+var_22B8]
 * 000000014003C8FC: mov     [rcx-3], al
 * 000000014003C8FF: add     rcx, r14
 * 000000014003C902: mov     r11d, [rbp+2480h+var_22BC]
 * 000000014003C909: mov     edi, [rbp+2480h+var_22B8]
 * 000000014003C90F: ror     r11d, 8
 * 000000014003C913: ror     edi, 8
 * 000000014003C916: mov     [rbp+2480h+var_2470], rcx
 * 000000014003C91A: mov     rcx, [rbp+2480h+var_2430]
 * 000000014003C91E: mov     [rbp+2480h+var_22BC], r11d
 * 000000014003C925: mov     [rbp+2480h+var_22B8], edi
 * 000000014003C92B: sub     r12, r13
 * 000000014003C92E: jnz     loc_14003C5FE
 * 000000014003C934: mov     dl, byte ptr [rsp+2580h+var_2520]
 * 000000014003C938: mov     r12d, [rbp+2480h+var_2468]
 * 000000014003C93C: mov     rbx, [rbp+2480h+var_24F0]
 * 000000014003C940: mov     r9, [rbp+2480h+var_2490]
 * 000000014003C944: xor     eax, eax
 * 000000014003C946: test    rbx, rbx
 * 000000014003C949: jz      short loc_14003C957
 * 000000014003C94B: xor     dl, [rax+r9]
 * 000000014003C94F: add     rax, r13
 * 000000014003C952: cmp     rax, rbx
 * 000000014003C955: jb      short loc_14003C94B
 * 000000014003C957: mov     rcx, [rbp+2480h+dwBytes]
 * 000000014003C95B: movzx   eax, dl
 * 000000014003C95E: cmp     rax, [rbx+rcx]
 * 000000014003C962: jz      short loc_14003C972
 * 000000014003C964: mov     rbx, [rbp+2480h+var_1DF0]
 * 000000014003C96B: mov     edi, 0C004D501h
 * 000000014003C970: jmp     short loc_14003C995
 * 000000014003C972: mov     edi, dword ptr [rsp+2580h+var_2518]
 * 000000014003C976: xor     eax, eax
 * 000000014003C978: mov     rbx, r9
 * 000000014003C97B: mov     r9d, eax
 * 000000014003C97E: mov     rax, [rsp+2580h+var_2508]
 * 000000014003C983: add     rax, 0FFFFFFFFFFFFFFF8h
 * 000000014003C987: mov     [rbp+2480h+var_1DF0], rbx
 * 000000014003C98E: mov     [rbp+2480h+var_1DE8], rax
 * 000000014003C995: xor     eax, eax
 * 000000014003C997: test    r9, r9
 * 000000014003C99A: jz      short loc_14003C9AD
 * 000000014003C99C: mov     rcx, r9; void *
 * 000000014003C99F: call    ?MemoryFree@@YAXPEAX@Z; MemoryFree(void *)
 * 000000014003C9A4: mov     rbx, [rbp+2480h+var_1DF0]
 * 000000014003C9AB: xor     eax, eax
 * 000000014003C9AD: test    edi, edi
 * 000000014003C9AF: js      short loc_14003C9DB
 * 000000014003C9B1: mov     r9d, dword ptr [rbp+2480h+var_1DE8]
 * 000000014003C9B8: mov     edi, 10000000h
 * 000000014003C9BD: mov     [rbp+2480h+var_24A8], rbx
 * 000000014003C9C1: mov     rbx, rax
 * 000000014003C9C4: mov     dword ptr [rbp+2480h+var_22F4+4], r9d
 * 000000014003C9CB: mov     [rbp+2480h+var_1DF0], rax
 * 000000014003C9D2: jmp     short loc_14003C9E7
 * 000000014003C9D4: mov     rbx, [rbp+2480h+var_1DF0]
 * 000000014003C9DB: mov     r9d, dword ptr [rbp+2480h+var_22F4+4]
 * 000000014003C9E2: mov     edi, 0D0000001h
 * 000000014003C9E7: test    rbx, rbx
 * 000000014003C9EA: jz      short loc_14003CA10
 * 000000014003C9EC: call    cs:__imp_GetProcessHeap
 * 000000014003C9F2: mov     r8, rbx; lpMem
 * 000000014003C9F5: xor     edx, edx; dwFlags
 * 000000014003C9F7: mov     rcx, rax; hHeap
 * 000000014003C9FA: call    cs:__imp_HeapFree
 * 000000014003CA00: mov     r9d, dword ptr [rbp+2480h+var_22F4+4]
 * 000000014003CA07: xor     eax, eax
 * 000000014003CA09: mov     [rbp+2480h+var_1DF0], rax
 * 000000014003CA10: test    edi, edi
 * 000000014003CA12: js      loc_14003CC7F
 * 000000014003CA18: mov     r11, [rbp+2480h+var_24A8]
 * 000000014003CA1C: mov     [rbp+2480h+var_1DE0], r11
 * 000000014003CA23: mov     [rbp+2480h+var_22B4], eax
 * 000000014003CA29: cmp     r9d, esi
 * 000000014003CA2C: jb      loc_14003CC76
 * 000000014003CA32: mov     eax, [r11]
 * 000000014003CA35: lea     r8, [rbp+2480h+var_1DE0]
 * 000000014003CA3C: mov     rdx, rsi
 * 000000014003CA3F: mov     dword ptr [rsp+2580h+var_2518], eax
 * 000000014003CA43: mov     rcx, r11
 * 000000014003CA46: call    RtlULongLongAdd
 * 000000014003CA4B: mov     edi, eax
 * 000000014003CA4D: test    eax, eax
 * 000000014003CA4F: js      loc_14003CC7B
 * 000000014003CA55: lea     r8, [rbp+2480h+var_22B4]
 * 000000014003CA5C: mov     edx, esi
 * 000000014003CA5E: xor     ecx, ecx
 * 000000014003CA60: call    RtlUIntAdd
 * 000000014003CA65: mov     edi, eax
 * 000000014003CA67: test    eax, eax
 * 000000014003CA69: js      loc_14003CC7B
 * 000000014003CA6F: mov     eax, r9d
 * 000000014003CA72: sub     eax, [rbp+2480h+var_22B4]
 * 000000014003CA78: cmp     eax, esi
 * 000000014003CA7A: jb      loc_14003CC76
 * 000000014003CA80: mov     rcx, [rbp+2480h+var_1DE0]
 * 000000014003CA87: lea     r8, [rbp+2480h+var_1DE0]
 * 000000014003CA8E: mov     rdx, rsi
 * 000000014003CA91: mov     r10d, [rcx]
 * 000000014003CA94: call    RtlULongLongAdd
 * 000000014003CA99: mov     edi, eax
 * 000000014003CA9B: test    eax, eax
 * 000000014003CA9D: js      loc_14003CC7B
 * 000000014003CAA3: mov     ecx, [rbp+2480h+var_22B4]
 * 000000014003CAA9: lea     r8, [rbp+2480h+var_22B4]
 * 000000014003CAB0: mov     edx, esi
 * 000000014003CAB2: call    RtlUIntAdd
 * 000000014003CAB7: mov     edi, eax
 * 000000014003CAB9: test    eax, eax
 * 000000014003CABB: js      loc_14003CC7B
 * 000000014003CAC1: mov     ecx, [rbp+2480h+var_22B4]
 * 000000014003CAC7: mov     eax, r9d
 * 000000014003CACA: sub     eax, ecx
 * 000000014003CACC: cmp     eax, r10d
 * 000000014003CACF: jb      loc_14003CC76
 * 000000014003CAD5: lea     r8, [rbp+2480h+var_22B4]
 * 000000014003CADC: mov     edx, r10d
 * 000000014003CADF: call    RtlUIntAdd
 * 000000014003CAE4: mov     edi, eax
 * 000000014003CAE6: test    eax, eax
 * 000000014003CAE8: js      loc_14003CC7B
 * 000000014003CAEE: mov     rbx, [rbp+2480h+var_1DE0]
 * 000000014003CAF5: mov     r15d, r10d
 * 000000014003CAF8: mov     edx, r9d
 * 000000014003CAFB: lea     rcx, [r10+rbx]
 * 000000014003CAFF: lea     rax, [r11+rdx]
 * 000000014003CB03: cmp     rax, rcx
 * 000000014003CB06: jb      loc_14003CC76
 * 000000014003CB0C: mov     rax, r11
 * 000000014003CB0F: sub     rax, r10
 * 000000014003CB12: sub     rax, rbx
 * 000000014003CB15: add     rax, rdx
 * 000000014003CB18: cmp     rax, r14
 * 000000014003CB1B: jnb     loc_14003CC76
 * 000000014003CB21: xor     ecx, ecx
 * 000000014003CB23: xor     eax, eax
 * 000000014003CB25: mov     [rbp+2480h+dwBytes], rax
 * 000000014003CB29: mov     edi, ecx
 * 000000014003CB2B: mov     dword ptr [rbp+2480h+var_24F8], ecx
 * 000000014003CB2E: test    rbx, rbx
 * 000000014003CB31: jz      loc_14003CC01
 * 000000014003CB37: lea     r8, [rbp+2480h+var_1DD8]
 * 000000014003CB3E: mov     edx, r10d
 * 000000014003CB41: mov     rcx, rbx
 * 000000014003CB44: mov     r9, rbx
 * 000000014003CB47: call    RtlULongLongAdd
 * 000000014003CB4C: mov     edi, eax
 * 000000014003CB4E: test    eax, eax
 * 000000014003CB50: js      loc_14003CC7B
 * 000000014003CB56: mov     r11, [rbp+2480h+var_1DD8]
 * 000000014003CB5D: cmp     rbx, r11
 * 000000014003CB60: jnb     loc_14003CBF8
 * 000000014003CB66: mov     r10d, [rbp+2480h+var_22B0]
 * 000000014003CB6D: lea     r8, [rbp+2480h+var_1DD0]
 * 000000014003CB74: mov     rdx, rsi
 * 000000014003CB77: mov     rcx, r9
 * 000000014003CB7A: call    RtlULongLongAdd
 * 000000014003CB7F: mov     edi, eax
 * 000000014003CB81: test    eax, eax
 * 000000014003CB83: js      loc_14003CC7B
 * 000000014003CB89: cmp     [rbp+2480h+var_1DD0], r11
 * 000000014003CB90: ja      loc_14003CC2D
 * 000000014003CB96: mov     edx, [r9]
 * 000000014003CB99: lea     r8, [rbp+2480h+var_22AC]
 * 000000014003CBA0: mov     ecx, esi
 * 000000014003CBA2: call    RtlUIntAdd
 * 000000014003CBA7: test    eax, eax
 * 000000014003CBA9: mov     edi, eax
 * 000000014003CBAB: cmovns  r10d, [rbp+2480h+var_22AC]
 * 000000014003CBB3: mov     [rbp+2480h+var_22B0], r10d
 * 000000014003CBBA: js      loc_14003CC7B
 * 000000014003CBC0: mov     edx, r10d
 * 000000014003CBC3: lea     r8, [rbp+2480h+var_1DC8]
 * 000000014003CBCA: mov     rcx, r9
 * 000000014003CBCD: call    RtlULongLongAdd
 * 000000014003CBD2: mov     edi, eax
 * 000000014003CBD4: test    eax, eax
 * 000000014003CBD6: js      loc_14003CC7B
 * 000000014003CBDC: mov     r9, [rbp+2480h+var_1DC8]
 * 000000014003CBE3: cmp     r9, r11
 * 000000014003CBE6: ja      short loc_14003CC2D
 * 000000014003CBE8: add     dword ptr [rbp+2480h+var_24F8], r13d
 * 000000014003CBEC: cmp     r9, r11
 * 000000014003CBEF: jb      loc_14003CB6D
 * 000000014003CBF5: mov     r10d, r15d
 * 000000014003CBF8: cmp     r9, r11
 * 000000014003CBFB: jnz     short loc_14003CC2D
 * 000000014003CBFD: mov     rax, [rbp+2480h+dwBytes]
 * 000000014003CC01: test    r10d, r10d
 * 000000014003CC04: jz      short loc_14003CC36
 * 000000014003CC06: call    cs:__imp_GetProcessHeap
 * 000000014003CC0C: mov     r8, r15; dwBytes
 * 000000014003CC0F: mov     edx, r14d; dwFlags
 * 000000014003CC12: mov     rcx, rax; hHeap
 * 000000014003CC15: call    cs:__imp_HeapAlloc
 * 000000014003CC1B: xor     ecx, ecx
 * 000000014003CC1D: mov     [rbp+2480h+dwBytes], rax
 * 000000014003CC21: test    rax, rax
 * 000000014003CC24: jnz     short loc_14003CC34
 * 000000014003CC26: mov     edi, 0C0000017h
 * 000000014003CC2B: jmp     short loc_14003CC66
 * 000000014003CC2D: mov     edi, 0C000000Dh
 * 000000014003CC32: jmp     short loc_14003CC7B
 * 000000014003CC34: mov     edi, ecx
 * 000000014003CC36: test    rbx, rbx
 * 000000014003CC39: jz      short loc_14003CC4D
 * 000000014003CC3B: mov     r8, r15; Size
 * 000000014003CC3E: mov     rdx, rbx; Src
 * 000000014003CC41: mov     rcx, rax; void *
 * 000000014003CC44: call    memcpy_0
 * 000000014003CC49: mov     rax, [rbp+2480h+dwBytes]
 * 000000014003CC4D: mov     [rbp+2480h+var_1940], rax
 * 000000014003CC54: mov     eax, r15d
 * 000000014003CC57: mov     dword ptr [rbp+2480h+var_1948+4], eax
 * 000000014003CC5D: mov     eax, dword ptr [rbp+2480h+var_24F8]
 * 000000014003CC60: mov     dword ptr [rbp+2480h+var_1948], eax
 * 000000014003CC66: test    edi, edi
 * 000000014003CC68: js      short loc_14003CC7B
 * 000000014003CC6A: mov     eax, dword ptr [rsp+2580h+var_2518]
 * 000000014003CC6E: cmp     eax, dword ptr [rbp+2480h+var_1948]
 * 000000014003CC74: jz      short loc_14003CC7B
 * 000000014003CC76: mov     edi, 0C000003Eh
 * 000000014003CC7B: bts     edi, 1Ch
 * 000000014003CC7F: mov     rbx, [rbp+2480h+var_2460]
 * 000000014003CC83: test    rbx, rbx
 * 000000014003CC86: jz      short loc_14003CC9C
 * 000000014003CC88: call    cs:__imp_GetProcessHeap
 * 000000014003CC8E: mov     r8, rbx; lpMem
 * 000000014003CC91: xor     edx, edx; dwFlags
 * 000000014003CC93: mov     rcx, rax; hHeap
 * 000000014003CC96: call    cs:__imp_HeapFree
 * 000000014003CC9C: mov     rbx, [rbp+2480h+var_1E68]
 * 000000014003CCA3: test    rbx, rbx
 * 000000014003CCA6: jz      loc_14003CD32
 * 000000014003CCAC: mov     r14, [rbx+8]
 * 000000014003CCB0: test    r14, r14
 * 000000014003CCB3: jz      short loc_14003CCCF
 * 000000014003CCB5: call    cs:__imp_GetProcessHeap
 * 000000014003CCBB: mov     r8, r14; lpMem
 * 000000014003CCBE: xor     edx, edx; dwFlags
 * 000000014003CCC0: mov     rcx, rax; hHeap
 * 000000014003CCC3: call    cs:__imp_HeapFree
 * 000000014003CCC9: xor     eax, eax
 * 000000014003CCCB: mov     [rbx+8], rax
 * 000000014003CCCF: mov     r14, [rbx+18h]
 * 000000014003CCD3: test    r14, r14
 * 000000014003CCD6: jz      short loc_14003CCF2
 * 000000014003CCD8: call    cs:__imp_GetProcessHeap
 * 000000014003CCDE: mov     r8, r14; lpMem
 * 000000014003CCE1: xor     edx, edx; dwFlags
 * 000000014003CCE3: mov     rcx, rax; hHeap
 * 000000014003CCE6: call    cs:__imp_HeapFree
 * 000000014003CCEC: xor     eax, eax
 * 000000014003CCEE: mov     [rbx+18h], rax
 * 000000014003CCF2: mov     r14, [rbx+28h]
 * 000000014003CCF6: test    r14, r14
 * 000000014003CCF9: jz      short loc_14003CD15
 * 000000014003CCFB: call    cs:__imp_GetProcessHeap
 * 000000014003CD01: mov     r8, r14; lpMem
 * 000000014003CD04: xor     edx, edx; dwFlags
 * 000000014003CD06: mov     rcx, rax; hHeap
 * 000000014003CD09: call    cs:__imp_HeapFree
 * 000000014003CD0F: xor     eax, eax
 * 000000014003CD11: mov     [rbx+28h], rax
 * 000000014003CD15: call    cs:__imp_GetProcessHeap
 * 000000014003CD1B: mov     r8, rbx; lpMem
 * 000000014003CD1E: xor     edx, edx; dwFlags
 * 000000014003CD20: mov     rcx, rax; hHeap
 * 000000014003CD23: call    cs:__imp_HeapFree
 * 000000014003CD29: xor     eax, eax
 * 000000014003CD2B: mov     [rbp+2480h+var_1E68], rax
 * 000000014003CD32: mov     rbx, [rbp+2480h+var_2440]
 * 000000014003CD36: test    rbx, rbx
 * 000000014003CD39: jz      short loc_14003CD4F
 * 000000014003CD3B: call    cs:__imp_GetProcessHeap
 * 000000014003CD41: mov     r8, rbx; lpMem
 * 000000014003CD44: xor     edx, edx; dwFlags
 * 000000014003CD46: mov     rcx, rax; hHeap
 * 000000014003CD49: call    cs:__imp_HeapFree
 * 000000014003CD4F: mov     rbx, [rbp+2480h+lpMem]
 * 000000014003CD53: test    rbx, rbx
 * 000000014003CD56: jz      short loc_14003CD6C
 * 000000014003CD58: call    cs:__imp_GetProcessHeap
 * 000000014003CD5E: mov     r8, rbx; lpMem
 * 000000014003CD61: xor     edx, edx; dwFlags
 * 000000014003CD63: mov     rcx, rax; hHeap
 * 000000014003CD66: call    cs:__imp_HeapFree
 * 000000014003CD6C: mov     rbx, [rbp+2480h+var_2500]
 * 000000014003CD70: test    rbx, rbx
 * 000000014003CD73: jz      short loc_14003CDF2
 * 000000014003CD75: mov     r14, [rbx+8]
 * 000000014003CD79: test    r14, r14
 * 000000014003CD7C: jz      short loc_14003CD98
 * 000000014003CD7E: call    cs:__imp_GetProcessHeap
 * 000000014003CD84: mov     r8, r14; lpMem
 * 000000014003CD87: xor     edx, edx; dwFlags
 * 000000014003CD89: mov     rcx, rax; hHeap
 * 000000014003CD8C: call    cs:__imp_HeapFree
 * 000000014003CD92: xor     eax, eax
 * 000000014003CD94: mov     [rbx+8], rax
 * 000000014003CD98: mov     r14, [rbx+18h]
 * 000000014003CD9C: test    r14, r14
 * 000000014003CD9F: jz      short loc_14003CDBB
 * 000000014003CDA1: call    cs:__imp_GetProcessHeap
 * 000000014003CDA7: mov     r8, r14; lpMem
 * 000000014003CDAA: xor     edx, edx; dwFlags
 * 000000014003CDAC: mov     rcx, rax; hHeap
 * 000000014003CDAF: call    cs:__imp_HeapFree
 * 000000014003CDB5: xor     eax, eax
 * 000000014003CDB7: mov     [rbx+18h], rax
 * 000000014003CDBB: mov     r14, [rbx+28h]
 * 000000014003CDBF: test    r14, r14
 * 000000014003CDC2: jz      short loc_14003CDDE
 * 000000014003CDC4: call    cs:__imp_GetProcessHeap
 * 000000014003CDCA: mov     r8, r14; lpMem
 * 000000014003CDCD: xor     edx, edx; dwFlags
 * 000000014003CDCF: mov     rcx, rax; hHeap
 * 000000014003CDD2: call    cs:__imp_HeapFree
 * 000000014003CDD8: xor     eax, eax
 * 000000014003CDDA: mov     [rbx+28h], rax
 * 000000014003CDDE: call    cs:__imp_GetProcessHeap
 * 000000014003CDE4: mov     r8, rbx; lpMem
 * 000000014003CDE7: xor     edx, edx; dwFlags
 * 000000014003CDE9: mov     rcx, rax; hHeap
 * 000000014003CDEC: call    cs:__imp_HeapFree
 * 000000014003CDF2: mov     rbx, [rbp+2480h+var_24A8]
 * 000000014003CDF6: test    rbx, rbx
 * 000000014003CDF9: jz      short loc_14003CE0F
 * 000000014003CDFB: call    cs:__imp_GetProcessHeap
 * 000000014003CE01: mov     r8, rbx; lpMem
 * 000000014003CE04: xor     edx, edx; dwFlags
 * 000000014003CE06: mov     rcx, rax; hHeap
 * 000000014003CE09: call    cs:__imp_HeapFree
 * 000000014003CE0F: test    edi, edi
 * 000000014003CE11: js      loc_14003CF46
 * 000000014003CE17: mov     r9d, dword ptr [rbp+2480h+var_1948]
 * 000000014003CE1E: cmp     r9d, r13d
 * 000000014003CE21: jb      loc_14003CF46
 * 000000014003CE27: mov     rdi, [rbp+2480h+var_1940]
 * 000000014003CE2E: test    rdi, rdi
 * 000000014003CE31: jz      loc_14003CF46
 * 000000014003CE37: test    r9d, r9d
 * 000000014003CE3A: jz      loc_14003CF46
 * 000000014003CE40: mov     r10d, [rdi]
 * 000000014003CE43: lea     r8, [rbp+2480h+var_1DC0]
 * 000000014003CE4A: mov     rdx, rsi
 * 000000014003CE4D: mov     [rbp+2480h+var_1DC0], rdi
 * 000000014003CE54: mov     rcx, rdi
 * 000000014003CE57: call    RtlULongLongAdd
 * 000000014003CE5C: xor     ecx, ecx
 * 000000014003CE5E: test    eax, eax
 * 000000014003CE60: js      loc_14003CF46
 * 000000014003CE66: mov     rax, [rbp+2480h+var_1DC0]
 * 000000014003CE6D: test    r10d, r10d
 * 000000014003CE70: mov     [rbp+2480h+var_22A8], r10d
 * 000000014003CE77: cmovz   rax, rcx
 * 000000014003CE7B: mov     [rbp+2480h+var_1DC0], rax
 * 000000014003CE82: mov     [rbp+2480h+var_1DB8], rax
 * 000000014003CE89: cmp     r10d, esi
 * 000000014003CE8C: jnz     loc_14003CF46
 * 000000014003CE92: mov     eax, [rax]
 * 000000014003CE94: mov     [rbp+2480h+var_2350], eax
 * 000000014003CE9A: test    eax, eax
 * 000000014003CE9C: js      loc_14003CF46
 * 000000014003CEA2: cmp     r9d, r13d
 * 000000014003CEA5: jbe     loc_14003CF46
 * 000000014003CEAB: xor     eax, eax
 * 000000014003CEAD: mov     [rbp+2480h+var_1DB0], rdi
 * 000000014003CEB4: mov     r9d, eax
 * 000000014003CEB7: xor     r10d, r10d
 * 000000014003CEBA: lea     r8, [rbp+2480h+var_1DB0]
 * 000000014003CEC1: mov     rdx, rsi
 * 000000014003CEC4: mov     rcx, rdi
 * 000000014003CEC7: call    RtlULongLongAdd
 * 000000014003CECC: test    eax, eax
 * 000000014003CECE: js      short loc_14003CF46
 * 000000014003CED0: mov     edx, [rdi]
 * 000000014003CED2: lea     r8, [rbp+2480h+var_1DB0]
 * 000000014003CED9: mov     rcx, [rbp+2480h+var_1DB0]
 * 000000014003CEE0: call    RtlULongLongAdd
 * 000000014003CEE5: test    eax, eax
 * 000000014003CEE7: js      short loc_14003CF46
 * 000000014003CEE9: add     r9d, r13d
 * 000000014003CEEC: cmp     r9d, r13d
 * 000000014003CEEF: jnb     short loc_14003CEFA
 * 000000014003CEF1: mov     rdi, [rbp+2480h+var_1DB0]
 * 000000014003CEF8: jmp     short loc_14003CEBA
 * 000000014003CEFA: mov     rcx, [rbp+2480h+var_1DB0]
 * 000000014003CF01: lea     r8, [rbp+2480h+var_1DB0]
 * 000000014003CF08: mov     rdx, rsi
 * 000000014003CF0B: mov     edi, [rcx]
 * 000000014003CF0D: call    RtlULongLongAdd
 * 000000014003CF12: test    eax, eax
 * 000000014003CF14: js      short loc_14003CF46
 * 000000014003CF16: mov     rax, [rbp+2480h+var_1DB0]
 * 000000014003CF1D: test    edi, edi
 * 000000014003CF1F: mov     [rbp+2480h+var_22A4], edi
 * 000000014003CF25: cmovz   rax, r10
 * 000000014003CF29: mov     [rbp+2480h+var_1DB0], rax
 * 000000014003CF30: mov     [rbp+2480h+var_1DA8], rax
 * 000000014003CF37: cmp     edi, 8
 * 000000014003CF3A: jnz     short loc_14003CF46
 * 000000014003CF3C: mov     rax, [rax]
 * 000000014003CF3F: mov     [rbp+2480h+var_1DA0], rax
 * 000000014003CF46: xor     eax, eax
 * 000000014003CF48: mov     rdi, [rbp+2480h+var_1954+4]
 * 000000014003CF4F: mov     dword ptr [rbp+2480h+var_1954], eax
 * 000000014003CF55: mov     [rbp+2480h+var_1958], eax
 * 000000014003CF5B: test    rdi, rdi
 * 000000014003CF5E: jz      short loc_14003CF7D
 * 000000014003CF60: call    cs:__imp_GetProcessHeap
 * 000000014003CF66: mov     r8, rdi; lpMem
 * 000000014003CF69: xor     edx, edx; dwFlags
 * 000000014003CF6B: mov     rcx, rax; hHeap
 * 000000014003CF6E: call    cs:__imp_HeapFree
 * 000000014003CF74: xor     eax, eax
 * 000000014003CF76: mov     [rbp+2480h+var_1954+4], rax
 * 000000014003CF7D: mov     rdi, [rbp+2480h+var_1940]
 * 000000014003CF84: mov     dword ptr [rbp+2480h+var_1948+4], eax
 * 000000014003CF8A: mov     dword ptr [rbp+2480h+var_1948], eax
 * 000000014003CF90: test    rdi, rdi
 * 000000014003CF93: jz      short loc_14003CFB2
 * 000000014003CF95: call    cs:__imp_GetProcessHeap
 * 000000014003CF9B: mov     r8, rdi; lpMem
 * 000000014003CF9E: xor     edx, edx; dwFlags
 * 000000014003CFA0: mov     rcx, rax; hHeap
 * 000000014003CFA3: call    cs:__imp_HeapFree
 * 000000014003CFA9: xor     eax, eax
 * 000000014003CFAB: mov     [rbp+2480h+var_1940], rax
 * 000000014003CFB2: mov     rdi, [rbp+2480h+var_2448]
 * 000000014003CFB6: test    rdi, rdi
 * 000000014003CFB9: jz      short loc_14003CFCF
 * 000000014003CFBB: call    cs:__imp_GetProcessHeap
 * 000000014003CFC1: mov     r8, rdi; lpMem
 * 000000014003CFC4: xor     edx, edx; dwFlags
 * 000000014003CFC6: mov     rcx, rax; hHeap
 * 000000014003CFC9: call    cs:__imp_HeapFree
 * 000000014003CFCF: mov     rdi, [rbp+2480h+var_2450]
 * 000000014003CFD3: test    rdi, rdi
 * 000000014003CFD6: jz      short loc_14003CFEC
 * 000000014003CFD8: call    cs:__imp_GetProcessHeap
 * 000000014003CFDE: mov     r8, rdi; lpMem
 * 000000014003CFE1: xor     edx, edx; dwFlags
 * 000000014003CFE3: mov     rcx, rax; hHeap
 * 000000014003CFE6: call    cs:__imp_HeapFree
 * 000000014003CFEC: mov     eax, [rbp+2480h+var_221C]
 * 000000014003CFF2: mov     ebx, [rbp+2480h+var_227C]
 * 000000014003CFF8: mov     [rbp+2480h+var_2428], eax
 * 000000014003CFFB: xor     eax, eax
 * 000000014003CFFD: mov     [rbp+2480h+var_2430], rax
 * 000000014003D001: mov     rax, [rbp+2480h+var_24A0]
 * 000000014003D005: mov     [rbp+2480h+var_1ED8], rax
 * 000000014003D00C: jmp     short loc_14003D017
 * 000000014003D00E: mov     r12d, 8007000Eh
 * 000000014003D014: mov     ebx, [rbp+2480h+var_2428]
 * 000000014003D017: xor     eax, eax
 * 000000014003D019: lock cmpxchg cs:g_WarbirdSecureFunctionsLock, r13d
 * 000000014003D022: jnz     short loc_14003D017
 * 000000014003D024: mov     eax, cs:g_WarbirdSecureFunctionsRefCount
 * 000000014003D02A: test    eax, eax
 * 000000014003D02C: jle     short loc_14003D088
 * 000000014003D02E: sub     eax, r13d
 * 000000014003D031: mov     cs:g_WarbirdSecureFunctionsRefCount, eax
 * 000000014003D037: jnz     short loc_14003D088
 * 000000014003D039: lea     r15, ?g_arModuleInfo@WARBIRD@@3PAU_MODULE_INFO@1@A; WARBIRD::_MODULE_INFO near * WARBIRD::g_arModuleInfo
 * 000000014003D040: mov     r14, rsi
 * 000000014003D043: mov     rdi, r15
 * 000000014003D046: xor     eax, eax
 * 000000014003D048: mov     rcx, [rdi]; hLibModule
 * 000000014003D04B: test    rcx, rcx
 * 000000014003D04E: jz      short loc_14003D058
 * 000000014003D050: call    cs:__imp_FreeLibrary
 * 000000014003D056: xor     eax, eax
 * 000000014003D058: add     rdi, 18h
 * 000000014003D05C: sub     r14, r13
 * 000000014003D05F: jnz     short loc_14003D048
 * 000000014003D061: xor     edx, edx; Val
 * 000000014003D063: lea     r8d, [r14+60h]; Size
 * 000000014003D067: mov     rcx, r15; void *
 * 000000014003D06A: call    memset_0
 * 000000014003D06F: mov     r8d, 170h; Size
 * 000000014003D075: lea     rdx, off_1400958C0; Src
 * 000000014003D07C: lea     rcx, ?g_FuncAddress@WARBIRD@@3PAPEAXA; void *
 * 000000014003D083: call    memcpy_0
 * 000000014003D088: xor     eax, eax
 * 000000014003D08A: lea     rcx, [rbp+2480h+var_2430]
 * 000000014003D08E: xchg    eax, cs:g_WarbirdSecureFunctionsLock
 * 000000014003D094: call    ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ; SP<uchar,SP_HLOCAL<uchar>>::Reset(void)
 * 000000014003D099: test    r12d, r12d
 * 000000014003D09C: jns     short loc_14003D0CF
 * 000000014003D09E: cmp     r12d, 0D0000034h
 * 000000014003D0A5: jz      short loc_14003D0E7
 * 000000014003D0A7: cmp     r12d, 0D00000E5h
 * 000000014003D0AE: jz      short loc_14003D0C4
 * 000000014003D0B0: cmp     r12d, 0C004D501h
 * 000000014003D0B7: jz      short loc_14003D0C4
 * 000000014003D0B9: cmp     r12d, 0D000003Eh
 * 000000014003D0C0: jz      short loc_14003D0E7
 * 000000014003D0C2: jmp     short loc_14003D0CA
 * 000000014003D0C4: mov     r12d, 0C004F027h
 * 000000014003D0CA: test    r12d, r12d
 * 000000014003D0CD: js      short loc_14003D0E7
 * 000000014003D0CF: cmp     ebx, esi
 * 000000014003D0D1: jnz     short loc_14003D0E7
 * 000000014003D0D3: lea     rcx, [rbp+2480h+var_1ED8]
 * 000000014003D0DA: call    ??$GetPtrAs@PEAG@?$SP@PEAGV?$SP_MEM@PEAG@@@@QEBAPEAPEAGXZ; SP<ushort *,SP_MEM<ushort *>>::GetPtrAs<ushort *>(void)
 * 000000014003D0DF: mov     ecx, [rax]
 * 000000014003D0E1: mov     [rbp+2480h+var_22A0], ecx
 * 000000014003D0E7: lea     rcx, [rbp+2480h+var_1ED8]
 * 000000014003D0EE: call    ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ; SP<uchar,SP_HLOCAL<uchar>>::Reset(void)
 * 000000014003D0F3: mov     eax, [rbp+2480h+var_22A0]
 * 000000014003D0F9: jmp     loc_140047622
 * 000000014003D0FE: call    ?IsActiveSessionCountLimited@@YA_NXZ; IsActiveSessionCountLimited(void)
 * 000000014003D103: test    al, al
 * 000000014003D105: jnz     short loc_14003D111
 * 000000014003D107: mov     eax, 2
 * 000000014003D10C: jmp     loc_140047622
 * 000000014003D111: xor     eax, eax
 * 000000014003D113: mov     [rbp+2480h+var_229C], eax
 * 000000014003D119: mov     [rbp+2480h+var_1D98], rax
 * 000000014003D120: mov     [rbp+2480h+var_2298], eax
 * 000000014003D126: lea     r13d, [rax+1]
 * 000000014003D12A: mov     [rbp+2480h+var_2294], eax
 * 000000014003D130: mov     [rbp+2480h+var_1D90], rax
 * 000000014003D137: mov     [rbp+2480h+var_2290], eax
 * 000000014003D13D: xor     eax, eax
 * 000000014003D13F: lock cmpxchg cs:g_WarbirdSecureFunctionsLock, r13d
 * 000000014003D148: jnz     short loc_14003D13D
 * 000000014003D14A: mov     eax, cs:g_WarbirdSecureFunctionsRefCount
 * 000000014003D150: or      edi, 0FFFFFFFFh
 * 000000014003D153: mov     [rbp+2480h+var_2418], edi
 * 000000014003D156: mov     esi, 338h
 * 000000014003D15B: mov     ebx, 4
 * 000000014003D160: test    eax, eax
 * 000000014003D162: jnz     loc_14003D72A
 * 000000014003D168: xor     eax, eax
 * 000000014003D16A: mov     ecx, esi
 * 000000014003D16C: mov     dword ptr [rsp+2580h+var_2518], eax
 * 000000014003D170: mov     [rbp+2480h+var_1D88], rax
 * 000000014003D177: mov     [rbp+2480h+var_1D80], rax
 * 000000014003D17E: call    WlSecureDesktop_midl_user_allocate
 * 000000014003D183: mov     r15, rax
 * 000000014003D186: mov     [rbp+2480h+var_2448], rax
 * 000000014003D18A: xor     eax, eax
 * 000000014003D18C: test    r15, r15
 * 000000014003D18F: jz      loc_14003D6A5
 * 000000014003D195: lea     r12, [r15+7]
 * 000000014003D199: mov     dword ptr [rbp+2480h+var_24B0], edi
 * 000000014003D19C: mov     r15d, eax
 * 000000014003D19F: mov     [rbp+2480h+var_228C], eax
 * 000000014003D1A5: mov     edx, eax
 * 000000014003D1A7: mov     [rbp+2480h+var_2288], eax
 * 000000014003D1AD: mov     esi, eax
 * 000000014003D1AF: lea     r14, unk_14009E9D2
 * 000000014003D1B6: lea     ecx, [rbx+63h]
 * 000000014003D1B9: movzx   eax, byte ptr [r14-1]
 * 000000014003D1BE: movzx   r11d, byte ptr [r14-2]
 * 000000014003D1C3: movzx   r10d, byte ptr [r14+2]
 * 000000014003D1C8: shl     r11d, 8
 * 000000014003D1CC: or      r11d, eax
 * 000000014003D1CF: shl     r10d, 8
 * 000000014003D1D3: movzx   eax, byte ptr [r14]
 * 000000014003D1D7: lea     r14, [r14+8]
 * 000000014003D1DB: shl     r11d, 8
 * 000000014003D1DF: or      r11d, eax
 * 000000014003D1E2: movzx   eax, byte ptr [r14-7]
 * 000000014003D1E7: shl     r11d, 8
 * 000000014003D1EB: or      r11d, eax
 * 000000014003D1EE: movzx   eax, byte ptr [r14-5]
 * 000000014003D1F3: or      r10d, eax
 * 000000014003D1F6: xor     esi, r11d
 * 000000014003D1F9: movzx   eax, byte ptr [r14-4]
 * 000000014003D1FE: shl     r10d, 8
 * 000000014003D202: or      r10d, eax
 * 000000014003D205: movzx   eax, byte ptr [r14-3]
 * 000000014003D20A: shl     r10d, 8
 * 000000014003D20E: or      r10d, eax
 * 000000014003D211: mov     r9d, r10d
 * 000000014003D214: xor     r9d, edx
 * 000000014003D217: xor     r9d, esi
 * 000000014003D21A: xor     r9d, 0AC987321h
 * 000000014003D221: lea     eax, [r9+54969FA2h]
 * 000000014003D228: rol     eax, 5
 * 000000014003D22B: imul    edx, eax, 137Fh
 * 000000014003D231: mov     eax, r9d
 * 000000014003D234: rol     eax, 0Ah
 * 000000014003D237: add     edx, eax
 * 000000014003D239: xor     esi, edx
 * 000000014003D23B: lea     eax, [rsi+7F1137Fh]
 * 000000014003D241: ror     eax, 9
 * 000000014003D244: imul    edx, eax, 0AB69h
 * 000000014003D24A: mov     eax, esi
 * 000000014003D24C: rol     eax, 2
 * 000000014003D24F: sub     edx, eax
 * 000000014003D251: xor     r9d, edx
 * 000000014003D254: imul    edx, r9d, 605Eh
 * 000000014003D25B: mov     eax, r9d
 * 000000014003D25E: shr     eax, 0Dh
 * 000000014003D261: sub     edx, eax
 * 000000014003D263: sub     edx, 756C8A2h
 * 000000014003D269: xor     esi, edx
 * 000000014003D26B: mov     eax, esi
 * 000000014003D26D: xor     eax, 0AB69h
 * 000000014003D272: rol     eax, 6
 * 000000014003D275: imul    edx, eax, 7F1h
 * 000000014003D27B: mov     eax, esi
 * 000000014003D27D: rol     eax, 2
 * 000000014003D280: sub     edx, eax
 * 000000014003D282: mov     eax, 7F1137Fh
 * 000000014003D287: xor     r9d, edx
 * 000000014003D28A: mov     edx, r9d
 * 000000014003D28D: xor     edx, 0AB69605Eh
 * 000000014003D293: sub     eax, edx
 * 000000014003D295: xor     esi, eax
 * 000000014003D297: mov     eax, esi
 * 000000014003D299: mov     edi, esi
 * 000000014003D29B: xor     eax, 137Fh
 * 000000014003D2A0: ror     edi, 6
 * 000000014003D2A3: imul    edx, eax, 0AB69h
 * 000000014003D2A9: xor     edi, edx
 * 000000014003D2AB: xor     r9d, edi
 * 000000014003D2AE: lea     eax, [r9+7F1137Fh]
 * 000000014003D2B5: ror     eax, 0Fh
 * 000000014003D2B8: imul    edx, eax, 605Eh
 * 000000014003D2BE: mov     eax, r9d
 * 000000014003D2C1: rol     eax, 2
 * 000000014003D2C4: add     edx, eax
 * 000000014003D2C6: xor     esi, edx
 * 000000014003D2C8: lea     eax, [rsi+54969FA2h]
 * 000000014003D2CE: ror     eax, 0Eh
 * 000000014003D2D1: imul    edx, eax, 7F1h
 * 000000014003D2D7: mov     eax, esi
 * 000000014003D2D9: rol     eax, 8
 * 000000014003D2DC: sub     edx, eax
 * 000000014003D2DE: xor     r9d, edx
 * 000000014003D2E1: mov     eax, r9d
 * 000000014003D2E4: mov     edi, 0AB69605Eh
 * 000000014003D2E9: xor     eax, edi
 * 000000014003D2EB: ror     eax, 0Ch
 * 000000014003D2EE: imul    edx, eax, 137Fh
 * 000000014003D2F4: mov     eax, r9d
 * 000000014003D2F7: ror     eax, 0Ah
 * 000000014003D2FA: xor     edx, eax
 * 000000014003D2FC: xor     esi, edx
 * 000000014003D2FE: mov     eax, esi
 * 000000014003D300: xor     eax, 7F1h
 * 000000014003D305: imul    edx, eax, 0AB69h
 * 000000014003D30B: mov     eax, esi
 * 000000014003D30D: shr     eax, 0Ah
 * 000000014003D310: xor     edx, eax
 * 000000014003D312: xor     r9d, edx
 * 000000014003D315: mov     eax, r9d
 * 000000014003D318: not     eax
 * 000000014003D31A: ror     eax, 5
 * 000000014003D31D: add     eax, 605Eh
 * 000000014003D322: imul    eax, 7F1h
 * 000000014003D328: xor     esi, eax
 * 000000014003D32A: lea     r8d, [rsi-7F1h]
 * 000000014003D331: xor     r8d, r9d
 * 000000014003D334: xor     r8d, edi
 * 000000014003D337: mov     eax, r8d
 * 000000014003D33A: xor     eax, 7F1h
 * 000000014003D33F: rol     eax, 2
 * 000000014003D342: imul    edx, eax, 137Fh
 * 000000014003D348: mov     eax, r8d
 * 000000014003D34B: shr     eax, 2
 * 000000014003D34E: add     edx, eax
 * 000000014003D350: xor     esi, edx
 * 000000014003D352: lea     eax, [rsi-7F1137Fh]
 * 000000014003D358: ror     eax, 6
 * 000000014003D35B: imul    edx, eax, 0AB69h
 * 000000014003D361: mov     eax, esi
 * 000000014003D363: rol     eax, 7
 * 000000014003D366: add     edx, eax
 * 000000014003D368: xor     r8d, edx
 * 000000014003D36B: mov     eax, r8d
 * 000000014003D36E: mov     edi, r8d
 * 000000014003D371: xor     eax, 137Fh
 * 000000014003D376: ror     edi, 9
 * 000000014003D379: imul    edx, eax, 605Eh
 * 000000014003D37F: add     edi, edx
 * 000000014003D381: xor     esi, edi
 * 000000014003D383: mov     eax, esi
 * 000000014003D385: xor     eax, 0AB69h
 * 000000014003D38A: rol     eax, 5
 * 000000014003D38D: imul    edx, eax, 7F1h
 * 000000014003D393: mov     eax, esi
 * 000000014003D395: rol     eax, 7
 * 000000014003D398: add     edx, eax
 * 000000014003D39A: xor     r8d, edx
 * 000000014003D39D: mov     edi, r8d
 * 000000014003D3A0: xor     edi, esi
 * 000000014003D3A2: xor     edi, 0AC987321h
 * 000000014003D3A8: mov     eax, edi
 * 000000014003D3AA: ror     eax, 3
 * 000000014003D3AD: imul    edx, eax, 137Fh
 * 000000014003D3B3: sub     edx, 0D0DD417h
 * 000000014003D3B9: xor     r8d, edx
 * 000000014003D3BC: lea     eax, [r8-7F1137Fh]
 * 000000014003D3C3: ror     eax, 1
 * 000000014003D3C5: imul    edx, eax, 605Eh
 * 000000014003D3CB: mov     eax, r8d
 * 000000014003D3CE: ror     eax, 6
 * 000000014003D3D1: sub     edx, eax
 * 000000014003D3D3: xor     edi, edx
 * 000000014003D3D5: lea     eax, [rdi-54969FA2h]
 * 000000014003D3DB: rol     eax, 3
 * 000000014003D3DE: imul    edx, eax, 7F1h
 * 000000014003D3E4: mov     eax, edi
 * 000000014003D3E6: rol     eax, 0Eh
 * 000000014003D3E9: add     edx, eax
 * 000000014003D3EB: xor     r8d, edx
 * 000000014003D3EE: lea     eax, [r8-54969FA2h]
 * 000000014003D3F5: rol     eax, 0Fh
 * 000000014003D3F8: imul    edx, eax, 137Fh
 * 000000014003D3FE: mov     eax, r8d
 * 000000014003D401: ror     eax, 0Eh
 * 000000014003D404: sub     edx, eax
 * 000000014003D406: xor     edi, edx
 * 000000014003D408: mov     eax, edi
 * 000000014003D40A: xor     eax, 605Eh
 * 000000014003D40F: imul    edx, eax, 0AB69h
 * 000000014003D415: mov     eax, edi
 * 000000014003D417: shr     eax, 3
 * 000000014003D41A: xor     edx, eax
 * 000000014003D41C: xor     r8d, edx
 * 000000014003D41F: mov     eax, r8d
 * 000000014003D422: xor     eax, 7F1137Fh
 * 000000014003D427: rol     eax, 4
 * 000000014003D42A: imul    edx, eax, 605Eh
 * 000000014003D430: mov     eax, r8d
 * 000000014003D433: xor     r8d, dword ptr [rbp+2480h+var_24B0]
 * 000000014003D437: mov     [rbp+2480h+var_228C], r8d
 * 000000014003D43E: rol     eax, 2
 * 000000014003D441: mov     dword ptr [rbp+2480h+var_24B0], r10d
 * 000000014003D445: xor     edx, eax
 * 000000014003D447: xor     edx, r15d
 * 000000014003D44A: mov     r15d, r11d
 * 000000014003D44D: xor     edi, edx
 * 000000014003D44F: mov     [rbp+2480h+var_2288], edi
 * 000000014003D455: mov     [r12-4], dil
 * 000000014003D45A: mov     al, byte ptr [rbp+2480h+var_228C]
 * 000000014003D460: ror     [rbp+2480h+var_2288], 8
 * 000000014003D467: mov     [r12], al
 * 000000014003D46B: lea     r12, [r12+8]
 * 000000014003D470: ror     [rbp+2480h+var_228C], 8
 * 000000014003D477: mov     al, byte ptr [rbp+2480h+var_2288]
 * 000000014003D47D: mov     [r12-0Dh], al
 * 000000014003D482: mov     al, byte ptr [rbp+2480h+var_228C]
 * 000000014003D488: ror     [rbp+2480h+var_2288], 8
 * 000000014003D48F: mov     [r12-9], al
 * 000000014003D494: ror     [rbp+2480h+var_228C], 8
 * 000000014003D49B: mov     al, byte ptr [rbp+2480h+var_2288]
 * 000000014003D4A1: mov     [r12-0Eh], al
 * 000000014003D4A6: ror     [rbp+2480h+var_2288], 8
 * 000000014003D4AD: mov     al, byte ptr [rbp+2480h+var_228C]
 * 000000014003D4B3: mov     [r12-0Ah], al
 * 000000014003D4B8: ror     [rbp+2480h+var_228C], 8
 * 000000014003D4BF: mov     al, byte ptr [rbp+2480h+var_2288]
 * 000000014003D4C5: mov     [r12-0Fh], al
 * 000000014003D4CA: mov     al, byte ptr [rbp+2480h+var_228C]
 * 000000014003D4D0: mov     [r12-0Bh], al
 * 000000014003D4D5: mov     esi, [rbp+2480h+var_2288]
 * 000000014003D4DB: mov     edx, [rbp+2480h+var_228C]
 * 000000014003D4E1: ror     esi, 8
 * 000000014003D4E4: ror     edx, 8
 * 000000014003D4E7: mov     [rbp+2480h+var_2288], esi
 * 000000014003D4ED: mov     [rbp+2480h+var_228C], edx
 * 000000014003D4F3: sub     rcx, r13
 * 000000014003D4F6: jnz     loc_14003D1B9
 * 000000014003D4FC: mov     r15, [rbp+2480h+var_2448]
 * 000000014003D500: xor     eax, eax
 * 000000014003D502: mov     cl, al
 * 000000014003D504: mov     r14d, eax
 * 000000014003D507: mov     esi, 338h
 * 000000014003D50C: xor     cl, [rax+r15]
 * 000000014003D510: add     rax, r13
 * 000000014003D513: cmp     rax, rsi
 * 000000014003D516: jb      short loc_14003D50C
 * 000000014003D518: movzx   eax, cl
 * 000000014003D51B: cmp     rax, cs:qword_14009ED08
 * 000000014003D522: jz      short loc_14003D52B
 * 000000014003D524: mov     edi, 0C004D501h
 * 000000014003D529: jmp     short loc_14003D540
 * 000000014003D52B: xor     eax, eax
 * 000000014003D52D: mov     [rbp+2480h+var_1D88], r15
 * 000000014003D534: mov     r15d, eax
 * 000000014003D537: mov     [rbp+2480h+var_1D80], rsi
 * 000000014003D53E: mov     edi, eax
 * 000000014003D540: test    r15, r15
 * 000000014003D543: jz      short loc_14003D54D
 * 000000014003D545: mov     rcx, r15; void *
 * 000000014003D548: call    ?MemoryFree@@YAXPEAX@Z; MemoryFree(void *)
 * 000000014003D54D: test    edi, edi
 * 000000014003D54F: js      loc_14003D6A5
 * 000000014003D555: mov     rax, [rbp+2480h+var_1D80]
 * 000000014003D55C: lea     rsi, ?g_arModuleInfo@WARBIRD@@3PAU_MODULE_INFO@1@A; WARBIRD::_MODULE_INFO near * WARBIRD::g_arModuleInfo
 * 000000014003D563: mov     rdi, [rbp+2480h+var_1D88]
 * 000000014003D56A: xor     ecx, ecx
 * 000000014003D56C: xor     edx, edx; Val
 * 000000014003D56E: mov     [rax+rdi-1], cl
 * 000000014003D572: lea     r8d, [rcx+60h]; Size
 * 000000014003D576: mov     rcx, rsi; void *
 * 000000014003D579: call    memset_0
 * 000000014003D57E: xor     eax, eax
 * 000000014003D580: cmp     [rdi], al
 * 000000014003D582: jz      loc_14003D6AB
 * 000000014003D588: mov     r12d, eax
 * 000000014003D58B: or      rax, 0FFFFFFFFFFFFFFFFh
 * 000000014003D58F: mov     rdx, rdi; lpModuleName
 * 000000014003D592: xor     r14d, r14d
 * 000000014003D595: inc     rax
 * 000000014003D598: cmp     [rdi+rax*2], r14w
 * 000000014003D59D: jnz     short loc_14003D595
 * 000000014003D59F: lea     rdi, [rdi+rax*2]
 * 000000014003D5A3: mov     eax, r12d
 * 000000014003D5A6: add     rdi, 2
 * 000000014003D5AA: lea     rcx, [rax+rax*2]
 * 000000014003D5AE: lea     rsi, [rsi+rcx*8]
 * 000000014003D5B2: xor     ecx, ecx; dwFlags
 * 000000014003D5B4: mov     r8, rsi; phModule
 * 000000014003D5B7: call    cs:__imp_GetModuleHandleExW
 * 000000014003D5BD: test    eax, eax
 * 000000014003D5BF: jz      loc_14003D6A5
 * 000000014003D5C5: xor     eax, eax
 * 000000014003D5C7: mov     ecx, 5A4Dh
 * 000000014003D5CC: mov     rax, [rsi]
 * 000000014003D5CF: cmp     [rax], cx
 * 000000014003D5D2: jz      short loc_14003D5DC
 * 000000014003D5D4: mov     r14d, 0C000007Bh
 * 000000014003D5DA: jmp     short loc_14003D627
 * 000000014003D5DC: movsxd  rcx, dword ptr [rax+3Ch]
 * 000000014003D5E0: cmp     ecx, 10000000h
 * 000000014003D5E6: jnb     short loc_14003D5D4
 * 000000014003D5E8: add     rcx, [rsi]
 * 000000014003D5EB: cmp     rcx, [rsi]
 * 000000014003D5EE: jb      short loc_14003D5D4
 * 000000014003D5F0: cmp     dword ptr [rcx], 4550h
 * 000000014003D5F6: jnz     short loc_14003D5D4
 * 000000014003D5F8: movzx   eax, word ptr [rcx+18h]
 * 000000014003D5FC: mov     edx, 10Bh
 * 000000014003D601: sub     ax, dx
 * 000000014003D604: mov     edx, 0FEFFh
 * 000000014003D609: test    dx, ax
 * 000000014003D60C: jz      short loc_14003D616
 * 000000014003D60E: mov     r14d, 0C000000Dh
 * 000000014003D614: jmp     short loc_14003D627
 * 000000014003D616: mov     rax, [rcx+88h]
 * 000000014003D61D: mov     [rsi+0Ch], rax
 * 000000014003D621: mov     eax, [rcx+50h]
 * 000000014003D624: mov     [rsi+8], eax
 * 000000014003D627: mov     eax, [rdi]
 * 000000014003D629: xor     ecx, ecx
 * 000000014003D62B: add     rdi, rbx
 * 000000014003D62E: mov     dword ptr [rsp+2580h+var_2510], eax
 * 000000014003D632: mov     r15d, ecx
 * 000000014003D635: test    eax, eax
 * 000000014003D637: jz      short loc_14003D68F
 * 000000014003D639: mov     rdx, rdi; lpProcName
 * 000000014003D63C: or      rax, 0FFFFFFFFFFFFFFFFh
 * 000000014003D640: inc     rax
 * 000000014003D643: cmp     [rdi+rax], cl
 * 000000014003D646: jnz     short loc_14003D640
 * 000000014003D648: inc     rax
 * 000000014003D64B: add     rdi, rax
 * 000000014003D64E: test    r14d, r14d
 * 000000014003D651: js      short loc_14003D675
 * 000000014003D653: mov     rcx, [rsi]; hModule
 * 000000014003D656: call    cs:__imp_GetProcAddress
 * 000000014003D65C: mov     rdx, rax
 * 000000014003D65F: test    rax, rax
 * 000000014003D662: jz      short loc_14003D6AB
 * 000000014003D664: mov     eax, dword ptr [rsp+2580h+var_2518]
 * 000000014003D668: lea     r8, ?g_FuncAddress@WARBIRD@@3PAPEAXA; void * near * WARBIRD::g_FuncAddress
 * 000000014003D66F: mov     [r8+rax*8], rdx
 * 000000014003D673: jmp     short loc_14003D679
 * 000000014003D675: mov     eax, dword ptr [rsp+2580h+var_2518]
 * 000000014003D679: add     eax, r13d
 * 000000014003D67C: add     r15d, r13d
 * 000000014003D67F: mov     ecx, 0
 * 000000014003D684: mov     dword ptr [rsp+2580h+var_2518], eax
 * 000000014003D688: cmp     r15d, dword ptr [rsp+2580h+var_2510]
 * 000000014003D68D: jb      short loc_14003D639
 * 000000014003D68F: add     r12d, r13d
 * 000000014003D692: lea     rsi, ?g_arModuleInfo@WARBIRD@@3PAU_MODULE_INFO@1@A; WARBIRD::_MODULE_INFO near * WARBIRD::g_arModuleInfo
 * 000000014003D699: xor     eax, eax
 * 000000014003D69B: cmp     [rdi], al
 * 000000014003D69D: jnz     loc_14003D58B
 * 000000014003D6A3: jmp     short loc_14003D6AD
 * 000000014003D6A5: mov     r14d, 0C000007Ah
 * 000000014003D6AB: xor     eax, eax
 * 000000014003D6AD: cmp     [rbp+2480h+var_1D88], rax
 * 000000014003D6B4: jz      short loc_14003D6D0
 * 000000014003D6B6: call    cs:__imp_GetProcessHeap
 * 000000014003D6BC: mov     r8, [rbp+2480h+var_1D88]; lpMem
 * 000000014003D6C3: xor     edx, edx; dwFlags
 * 000000014003D6C5: mov     rcx, rax; hHeap
 * 000000014003D6C8: call    cs:__imp_HeapFree
 * 000000014003D6CE: xor     eax, eax
 * 000000014003D6D0: test    r14d, r14d
 * 000000014003D6D3: jns     short loc_14003D724
 * 000000014003D6D5: lea     r15, ?g_arModuleInfo@WARBIRD@@3PAU_MODULE_INFO@1@A; WARBIRD::_MODULE_INFO near * WARBIRD::g_arModuleInfo
 * 000000014003D6DC: mov     rsi, rbx
 * 000000014003D6DF: mov     rdi, r15
 * 000000014003D6E2: mov     rcx, [rdi]; hLibModule
 * 000000014003D6E5: test    rcx, rcx
 * 000000014003D6E8: jz      short loc_14003D6F2
 * 000000014003D6EA: call    cs:__imp_FreeLibrary
 * 000000014003D6F0: xor     eax, eax
 * 000000014003D6F2: add     rdi, 18h
 * 000000014003D6F6: sub     rsi, r13
 * 000000014003D6F9: jnz     short loc_14003D6E2
 * 000000014003D6FB: xor     edx, edx; Val
 * 000000014003D6FD: lea     r8d, [rsi+60h]; Size
 * 000000014003D701: mov     rcx, r15; void *
 * 000000014003D704: call    memset_0
 * 000000014003D709: mov     r8d, 170h; Size
 * 000000014003D70F: lea     rdx, off_1400958C0; Src
 * 000000014003D716: lea     rcx, ?g_FuncAddress@WARBIRD@@3PAPEAXA; void *
 * 000000014003D71D: call    memcpy_0
 * 000000014003D722: jmp     short loc_14003D733
 * 000000014003D724: mov     eax, cs:g_WarbirdSecureFunctionsRefCount
 * 000000014003D72A: add     eax, r13d
 * 000000014003D72D: mov     cs:g_WarbirdSecureFunctionsRefCount, eax
 * 000000014003D733: xor     eax, eax
 * 000000014003D735: xor     r15d, r15d
 * 000000014003D738: xchg    eax, cs:g_WarbirdSecureFunctionsLock
 * 000000014003D73E: xor     eax, eax
 * 000000014003D740: mov     esi, 80004005h
 * 000000014003D745: mov     [rbp+2480h+var_1D78], rax
 * 000000014003D74C: mov     r14d, eax
 * 000000014003D74F: mov     [rbp+2480h+var_1D70], rax
 * 000000014003D756: mov     edi, eax
 * 000000014003D758: mov     rax, gs:60h
 * 000000014003D761: mov     r12d, 8007000Eh
 * 000000014003D767: cmp     [rax+2C0h], r15d
 * 000000014003D76E: jz      loc_14003DA53
 * 000000014003D774: mov     rax, cs:off_1400BC110
 * 000000014003D77B: call    cs:__guard_dispatch_icall_fptr
 * 000000014003D781: mov     r15, rax
 * 000000014003D784: xor     eax, eax
 * 000000014003D786: test    r15, r15
 * 000000014003D789: jnz     short loc_14003D7AF
 * 000000014003D78B: call    cs:__imp_GetLastError
 * 000000014003D791: mov     edi, eax
 * 000000014003D793: test    eax, eax
 * 000000014003D795: jle     short loc_14003D7A2
 * 000000014003D797: movzx   edi, di
 * 000000014003D79A: or      edi, 80070000h
 * 000000014003D7A0: test    edi, edi
 * 000000014003D7A2: js      loc_14003DA5A
 * 000000014003D7A8: mov     edi, esi
 * 000000014003D7AA: jmp     loc_14003DA5A
 * 000000014003D7AF: lea     rcx, [rbp+2480h+var_1D68]
 * 000000014003D7B6: mov     [rbp+2480h+var_1D68], rax
 * 000000014003D7BD: mov     rsi, rax
 * 000000014003D7C0: call    ??$GetPtrAs@PEAG@?$SP@PEAGV?$SP_MEM@PEAG@@@@QEBAPEAPEAGXZ; SP<ushort *,SP_MEM<ushort *>>::GetPtrAs<ushort *>(void)
 * 000000014003D7C5: mov     r8, rax
 * 000000014003D7C8: xor     r9d, r9d
 * 000000014003D7CB: lea     rax, [rbp+2480h+var_2284]
 * 000000014003D7D2: mov     rcx, r15
 * 000000014003D7D5: mov     [rsp+2580h+var_2560], rax
 * 000000014003D7DA: mov     rax, cs:off_1400BC130
 * 000000014003D7E1: lea     edx, [r9+2]
 * 000000014003D7E5: call    cs:__guard_dispatch_icall_fptr
 * 000000014003D7EB: jmp     short loc_14003D864
 * 000000014003D7ED: call    cs:__imp_GetLastError
 * 000000014003D7F3: cmp     eax, 7Ah ; 'z'
 * 000000014003D7F6: jnz     loc_14003D8DE
 * 000000014003D7FC: test    rsi, rsi
 * 000000014003D7FF: jnz     loc_14003D8D7
 * 000000014003D805: mov     ecx, [rbp+2480h+var_2284]
 * 000000014003D80B: call    WlSecureDesktop_midl_user_allocate
 * 000000014003D810: mov     rdx, rax
 * 000000014003D813: lea     rcx, [rbp+2480h+var_1D68]
 * 000000014003D81A: call    ?Attach@?$SP@GV?$SP_MEM@G@@@@QEAAXPEAG@Z; SP<ushort,SP_MEM<ushort>>::Attach(ushort *)
 * 000000014003D81F: lea     rcx, [rbp+2480h+var_1D68]
 * 000000014003D826: call    ??$GetPtrAs@PEAG@?$SP@PEAGV?$SP_MEM@PEAG@@@@QEBAPEAPEAGXZ; SP<ushort *,SP_MEM<ushort *>>::GetPtrAs<ushort *>(void)
 * 000000014003D82B: test    rax, rax
 * 000000014003D82E: jz      loc_14003D8D2
 * 000000014003D834: mov     r9d, [rbp+2480h+var_2284]
 * 000000014003D83B: lea     rcx, [rbp+2480h+var_2284]
 * 000000014003D842: mov     [rsp+2580h+var_2560], rcx
 * 000000014003D847: lea     edx, [rsi+2]
 * 000000014003D84A: mov     r8, rax
 * 000000014003D84D: mov     rcx, r15
 * 000000014003D850: mov     rax, cs:off_1400BC130
 * 000000014003D857: call    cs:__guard_dispatch_icall_fptr
 * 000000014003D85D: mov     rsi, [rbp+2480h+var_1D68]
 * 000000014003D864: test    eax, eax
 * 000000014003D866: jz      short loc_14003D7ED
 * 000000014003D868: xor     eax, eax
 * 000000014003D86A: mov     [rbp+2480h+var_1D78], rsi
 * 000000014003D871: mov     [rbp+2480h+var_1D68], rax
 * 000000014003D878: lea     rcx, [rbp+2480h+var_1D68]
 * 000000014003D87F: call    ?Reset@?$SP@PEAGV?$SP_MEM@PEAG@@@@QEAAXXZ; SP<ushort *,SP_MEM<ushort *>>::Reset(void)
 * 000000014003D884: test    edi, edi
 * 000000014003D886: js      loc_14003DA5A
 * 000000014003D88C: call    cs:__imp_GetCurrentThreadId
 * 000000014003D892: mov     ecx, eax
 * 000000014003D894: mov     rax, cs:off_1400BC128
 * 000000014003D89B: call    cs:__guard_dispatch_icall_fptr
 * 000000014003D8A1: mov     r15, rax
 * 000000014003D8A4: xor     eax, eax
 * 000000014003D8A6: test    r15, r15
 * 000000014003D8A9: jnz     short loc_14003D8F3
 * 000000014003D8AB: call    cs:__imp_GetLastError
 * 000000014003D8B1: mov     edi, eax
 * 000000014003D8B3: test    eax, eax
 * 000000014003D8B5: jle     short loc_14003D8C2
 * 000000014003D8B7: movzx   edi, di
 * 000000014003D8BA: or      edi, 80070000h
 * 000000014003D8C0: test    edi, edi
 * 000000014003D8C2: js      loc_14003DA5A
 * 000000014003D8C8: mov     edi, 80004005h
 * 000000014003D8CD: jmp     loc_14003DA5A
 * 000000014003D8D2: mov     edi, r12d
 * 000000014003D8D5: jmp     short loc_14003D878
 * 000000014003D8D7: mov     edi, 80004005h
 * 000000014003D8DC: jmp     short loc_14003D878
 * 000000014003D8DE: test    eax, eax
 * 000000014003D8E0: jz      short loc_14003D8D7
 * 000000014003D8E2: jg      short loc_14003D8E8
 * 000000014003D8E4: mov     edi, eax
 * 000000014003D8E6: jmp     short loc_14003D878
 * 000000014003D8E8: movzx   edi, ax
 * 000000014003D8EB: or      edi, 80070000h
 * 000000014003D8F1: jmp     short loc_14003D878
 * 000000014003D8F3: lea     rcx, [rbp+2480h+var_1D60]
 * 000000014003D8FA: mov     [rbp+2480h+var_1D60], rax
 * 000000014003D901: mov     rsi, rax
 * 000000014003D904: mov     edi, eax
 * 000000014003D906: call    ??$GetPtrAs@PEAG@?$SP@PEAGV?$SP_MEM@PEAG@@@@QEBAPEAPEAGXZ; SP<ushort *,SP_MEM<ushort *>>::GetPtrAs<ushort *>(void)
 * 000000014003D90B: mov     r8, rax
 * 000000014003D90E: xor     r9d, r9d
 * 000000014003D911: lea     rax, [rbp+2480h+var_2280]
 * 000000014003D918: mov     rcx, r15
 * 000000014003D91B: mov     [rsp+2580h+var_2560], rax
 * 000000014003D920: mov     rax, cs:off_1400BC130
 * 000000014003D927: lea     edx, [r9+2]
 * 000000014003D92B: call    cs:__guard_dispatch_icall_fptr
 * 000000014003D931: jmp     short loc_14003D9AA
 * 000000014003D933: call    cs:__imp_GetLastError
 * 000000014003D939: cmp     eax, 7Ah ; 'z'
 * 000000014003D93C: jnz     loc_14003DB6C
 * 000000014003D942: test    rsi, rsi
 * 000000014003D945: jnz     loc_14003DB60
 * 000000014003D94B: mov     ecx, [rbp+2480h+var_2280]
 * 000000014003D951: call    WlSecureDesktop_midl_user_allocate
 * 000000014003D956: mov     rdx, rax
 * 000000014003D959: lea     rcx, [rbp+2480h+var_1D60]
 * 000000014003D960: call    ?Attach@?$SP@GV?$SP_MEM@G@@@@QEAAXPEAG@Z; SP<ushort,SP_MEM<ushort>>::Attach(ushort *)
 * 000000014003D965: lea     rcx, [rbp+2480h+var_1D60]
 * 000000014003D96C: call    ??$GetPtrAs@PEAG@?$SP@PEAGV?$SP_MEM@PEAG@@@@QEBAPEAPEAGXZ; SP<ushort *,SP_MEM<ushort *>>::GetPtrAs<ushort *>(void)
 * 000000014003D971: test    rax, rax
 * 000000014003D974: jz      loc_14003DB58
 * 000000014003D97A: mov     r9d, [rbp+2480h+var_2280]
 * 000000014003D981: lea     rcx, [rbp+2480h+var_2280]
 * 000000014003D988: mov     [rsp+2580h+var_2560], rcx
 * 000000014003D98D: lea     edx, [rsi+2]
 * 000000014003D990: mov     r8, rax
 * 000000014003D993: mov     rcx, r15
 * 000000014003D996: mov     rax, cs:off_1400BC130
 * 000000014003D99D: call    cs:__guard_dispatch_icall_fptr
 * 000000014003D9A3: mov     rsi, [rbp+2480h+var_1D60]
 * 000000014003D9AA: test    eax, eax
 * 000000014003D9AC: jz      short loc_14003D933
 * 000000014003D9AE: xor     eax, eax
 * 000000014003D9B0: mov     [rbp+2480h+var_1D70], rsi
 * 000000014003D9B7: mov     [rbp+2480h+var_1D60], rax
 * 000000014003D9BE: mov     esi, 80004005h
 * 000000014003D9C3: lea     rcx, [rbp+2480h+var_1D60]
 * 000000014003D9CA: call    ?Reset@?$SP@PEAGV?$SP_MEM@PEAG@@@@QEAAXXZ; SP<ushort *,SP_MEM<ushort *>>::Reset(void)
 * 000000014003D9CF: test    edi, edi
 * 000000014003D9D1: js      loc_14003DA5A
 * 000000014003D9D7: lea     rcx, [rbp+2480h+var_1D78]
 * 000000014003D9DE: call    ??$GetPtrAs@PEAG@?$SP@PEAGV?$SP_MEM@PEAG@@@@QEBAPEAPEAGXZ; SP<ushort *,SP_MEM<ushort *>>::GetPtrAs<ushort *>(void)
 * 000000014003D9E3: test    rax, rax
 * 000000014003D9E6: jz      short loc_14003DA53
 * 000000014003D9E8: lea     rdx, winsta; "WinSta0"
 * 000000014003D9EF: mov     rcx, rax; String1
 * 000000014003D9F2: call    wcscmp_0
 * 000000014003D9F7: test    eax, eax
 * 000000014003D9F9: jnz     short loc_14003DA53
 * 000000014003D9FB: lea     rcx, [rbp+2480h+var_1D70]
 * 000000014003DA02: call    ??$GetPtrAs@PEAG@?$SP@PEAGV?$SP_MEM@PEAG@@@@QEBAPEAPEAGXZ; SP<ushort *,SP_MEM<ushort *>>::GetPtrAs<ushort *>(void)
 * 000000014003DA07: test    rax, rax
 * 000000014003DA0A: jz      short loc_14003DA53
 * 000000014003DA0C: lea     rdx, aDefault_0; "Default"
 * 000000014003DA13: mov     rcx, rax; String1
 * 000000014003DA16: call    wcscmp_0
 * 000000014003DA1B: test    eax, eax
 * 000000014003DA1D: jnz     short loc_14003DA53
 * 000000014003DA1F: xor     eax, eax
 * 000000014003DA21: mov     [rbp+2480h+var_2424], eax
 * 000000014003DA24: call    cs:__imp_GetCurrentProcess
 * 000000014003DA2A: mov     r9, rbx; dwLength
 * 000000014003DA2D: lea     r8, [rbp+2480h+var_2424]; lpBuffer
 * 000000014003DA31: mov     rcx, rax; hProcess
 * 000000014003DA34: mov     edx, 0Bh; MitigationPolicy
 * 000000014003DA39: call    cs:__imp_GetProcessMitigationPolicy
 * 000000014003DA3F: test    eax, eax
 * 000000014003DA41: jz      loc_14003D78B
 * 000000014003DA47: mov     eax, 0Fh
 * 000000014003DA4C: test    byte ptr [rbp+2480h+var_2424], al
 * 000000014003DA4F: cmovz   r14d, r13d
 * 000000014003DA53: mov     [rbp+2480h+var_2290], r14d
 * 000000014003DA5A: lea     rcx, [rbp+2480h+var_1D70]
 * 000000014003DA61: call    ?Reset@?$SP@PEAGV?$SP_MEM@PEAG@@@@QEAAXXZ; SP<ushort *,SP_MEM<ushort *>>::Reset(void)
 * 000000014003DA66: lea     rcx, [rbp+2480h+var_1D78]
 * 000000014003DA6D: call    ?Reset@?$SP@PEAGV?$SP_MEM@PEAG@@@@QEAAXXZ; SP<ushort *,SP_MEM<ushort *>>::Reset(void)
 * 000000014003DA72: mov     eax, [rbp+2480h+var_2290]
 * 000000014003DA78: xor     ecx, ecx
 * 000000014003DA7A: test    edi, edi
 * 000000014003DA7C: cmovs   eax, ecx
 * 000000014003DA7F: mov     [rbp+2480h+var_2290], eax
 * 000000014003DA85: xor     eax, eax
 * 000000014003DA87: mov     rdx, rbx; uBytes
 * 000000014003DA8A: mov     [rbp+2480h+var_2294], eax
 * 000000014003DA90: lea     ecx, [rax+40h]; uFlags
 * 000000014003DA93: call    cs:__imp_LocalAlloc
 * 000000014003DA99: mov     rdx, rax
 * 000000014003DA9C: lea     rcx, [rbp+2480h+var_1D90]
 * 000000014003DAA3: call    ?Attach@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXPEAE@Z; SP<uchar,SP_HLOCAL<uchar>>::Attach(uchar *)
 * 000000014003DAA8: lea     rcx, [rbp+2480h+var_1D90]
 * 000000014003DAAF: call    ??$GetPtrAs@PEAG@?$SP@PEAGV?$SP_MEM@PEAG@@@@QEBAPEAPEAGXZ; SP<ushort *,SP_MEM<ushort *>>::GetPtrAs<ushort *>(void)
 * 000000014003DAB4: xor     r9d, r9d
 * 000000014003DAB7: mov     [rbp+2480h+var_2448], rax
 * 000000014003DABB: test    rax, rax
 * 000000014003DABE: jz      loc_140047537
 * 000000014003DAC4: xor     eax, eax
 * 000000014003DAC6: mov     edi, 0A0h
 * 000000014003DACB: mov     [rbp+2480h+var_2450], rax
 * 000000014003DACF: mov     [rbp+2480h+var_2460], rax
 * 000000014003DAD3: mov     [rbp+2480h+var_1A84+4], rax
 * 000000014003DADA: mov     [rbp+2480h+var_2278], eax
 * 000000014003DAE0: mov     [rbp+2480h+var_1A78], rax
 * 000000014003DAE7: mov     [rbp+2480h+var_1A70], rax
 * 000000014003DAEE: mov     [rbp+2480h+var_2274], eax
 * 000000014003DAF4: lea     rax, ?DecryptionCipher@?1??WarbirdUmGetDecryptionCipher@@9@4PAEA; uchar near * `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher
 * 000000014003DAFB: mov     [rbp+2480h+var_1D58], rax
 * 000000014003DB02: mov     [rbp+2480h+var_1D50], rdi
 * 000000014003DB09: call    cs:__imp_GetProcessHeap
 * 000000014003DB0F: mov     esi, 8
 * 000000014003DB14: mov     r8d, edi; dwBytes
 * 000000014003DB17: mov     rcx, rax; hHeap
 * 000000014003DB1A: mov     edx, esi; dwFlags
 * 000000014003DB1C: call    cs:__imp_HeapAlloc
 * 000000014003DB22: mov     [rbp+2480h+var_2440], rax
 * 000000014003DB26: mov     edi, 0C0000095h
 * 000000014003DB2B: mov     r12, rax
 * 000000014003DB2E: mov     r14, 0C81ECB17B1B54A58h
 * 000000014003DB38: xor     eax, eax
 * 000000014003DB3A: mov     r15, 7F1137FAB69605Eh
 * 000000014003DB44: test    r12, r12
 * 000000014003DB47: jnz     short loc_14003DB8C
 * 000000014003DB49: mov     r12d, 0C0000017h
 * 000000014003DB4F: mov     [rbp+2480h+var_2468], r12d
 * 000000014003DB53: jmp     loc_140040774
 * 000000014003DB58: mov     edi, r12d
 * 000000014003DB5B: jmp     loc_14003D9BE
 * 000000014003DB60: mov     esi, 80004005h
 * 000000014003DB65: mov     edi, esi
 * 000000014003DB67: jmp     loc_14003D9C3
 * 000000014003DB6C: test    eax, eax
 * 000000014003DB6E: jz      short loc_14003DB60
 * 000000014003DB70: mov     esi, 80004005h
 * 000000014003DB75: jg      short loc_14003DB7E
 * 000000014003DB77: mov     edi, eax
 * 000000014003DB79: jmp     loc_14003D9C3
 * 000000014003DB7E: movzx   edi, ax
 * 000000014003DB81: or      edi, 80070000h
 * 000000014003DB87: jmp     loc_14003D9C3
 * 000000014003DB8C: mov     r8, [rbp+2480h+var_1D50]; Size
 * 000000014003DB93: mov     rcx, r12; void *
 * 000000014003DB96: mov     rdx, [rbp+2480h+var_1D58]; Src
 * 000000014003DB9D: call    memcpy_0
 * 000000014003DBA2: mov     [rbp+2480h+var_2450], r12
 * 000000014003DBA6: mov     r12d, dword ptr [rbp+2480h+var_1D50]
 * 000000014003DBAD: mov     dword ptr [rsp+2580h+var_2518], r12d
 * 000000014003DBB2: lea     rax, ?nDecryptionKey@?1??WarbirdUmGetDecryptionKey@@9@4_KA; unsigned __int64 `WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey
 * 000000014003DBB9: mov     [rbp+2480h+var_1D40], rsi
 * 000000014003DBC0: mov     [rbp+2480h+var_1D48], rax
 * 000000014003DBC7: call    cs:__imp_GetProcessHeap
 * 000000014003DBCD: mov     r8, rsi; dwBytes
 * 000000014003DBD0: mov     edx, esi; dwFlags
 * 000000014003DBD2: mov     rcx, rax; hHeap
 * 000000014003DBD5: call    cs:__imp_HeapAlloc
 * 000000014003DBDB: mov     [rbp+2480h+lpMem], rax
 * 000000014003DBDF: test    rax, rax
 * 000000014003DBE2: jnz     short loc_14003DBF3
 * 000000014003DBE4: mov     r12d, 0C0000017h
 * 000000014003DBEA: mov     [rbp+2480h+var_2468], r12d
 * 000000014003DBEE: jmp     loc_140040772
 * 000000014003DBF3: mov     r8, [rbp+2480h+var_1D40]; Size
 * 000000014003DBFA: mov     rcx, rax; void *
 * 000000014003DBFD: mov     rdx, [rbp+2480h+var_1D48]; Src
 * 000000014003DC04: call    memcpy_0
 * 000000014003DC09: mov     rax, [rbp+2480h+lpMem]
 * 000000014003DC0D: mov     ecx, dword ptr [rbp+2480h+var_1D40]
 * 000000014003DC13: mov     [rbp+2480h+var_2460], rax
 * 000000014003DC17: mov     dword ptr [rsp+2580h+var_2510], ecx
 * 000000014003DC1B: rdtsc
 * 000000014003DC1D: shl     rdx, 20h
 * 000000014003DC21: or      rax, rdx
 * 000000014003DC24: mov     [rbp+2480h+var_1D38], rax
 * 000000014003DC2B: mov     [rbp+2480h+var_2270], esi
 * 000000014003DC31: lea     eax, [r12+4]
 * 000000014003DC36: cmp     eax, ebx
 * 000000014003DC38: jb      loc_14004076C
 * 000000014003DC3E: mov     [rbp+2480h+var_2270], eax
 * 000000014003DC44: add     eax, esi
 * 000000014003DC46: or      r8d, 0FFFFFFFFh
 * 000000014003DC4A: cmp     eax, esi
 * 000000014003DC4C: mov     edx, r8d
 * 000000014003DC4F: mov     r11d, 10000000h
 * 000000014003DC55: cmovnb  edx, eax
 * 000000014003DC58: sbb     r12d, r12d
 * 000000014003DC5B: and     r12d, edi
 * 000000014003DC5E: add     r12d, r11d
 * 000000014003DC61: mov     [rbp+2480h+var_2468], r12d
 * 000000014003DC65: cmp     eax, esi
 * 000000014003DC67: jb      loc_140040736
 * 000000014003DC6D: lea     eax, [rcx+4]
 * 000000014003DC70: cmp     eax, ebx
 * 000000014003DC72: jb      loc_14004076C
 * 000000014003DC78: mov     [rbp+2480h+var_2270], eax
 * 000000014003DC7E: add     eax, edx
 * 000000014003DC80: mov     ecx, r8d
 * 000000014003DC83: cmp     eax, edx
 * 000000014003DC85: cmovnb  ecx, eax
 * 000000014003DC88: sbb     r12d, r12d
 * 000000014003DC8B: and     r12d, edi
 * 000000014003DC8E: add     r12d, r11d
 * 000000014003DC91: mov     [rbp+2480h+var_2468], r12d
 * 000000014003DC95: cmp     eax, edx
 * 000000014003DC97: jb      loc_140040736
 * 000000014003DC9D: mov     [rbp+2480h+var_2270], 0Ch
 * 000000014003DCA7: lea     eax, [rcx+0Ch]
 * 000000014003DCAA: mov     r10d, r8d
 * 000000014003DCAD: cmp     eax, ecx
 * 000000014003DCAF: cmovnb  r10d, eax
 * 000000014003DCB3: sbb     r12d, r12d
 * 000000014003DCB6: and     r12d, edi
 * 000000014003DCB9: add     r12d, r11d
 * 000000014003DCBC: mov     [rbp+2480h+var_2468], r12d
 * 000000014003DCC0: cmp     eax, ecx
 * 000000014003DCC2: jb      loc_140040736
 * 000000014003DCC8: lea     r8, [rbp+2480h+var_1D30]; pcchLength
 * 000000014003DCCF: mov     edx, 7FFFFFFFh; cchMax
 * 000000014003DCD4: lea     rcx, Src; "ContentDeliveryManager-License-ContentD"...
 * 000000014003DCDB: call    StringLengthWorkerW
 * 000000014003DCE0: test    eax, eax
 * 000000014003DCE2: jns     short loc_14003DCF8
 * 000000014003DCE4: xor     eax, eax
 * 000000014003DCE6: mov     [rbp+2480h+var_1D30], rax
 * 000000014003DCED: mov     r12d, 0C000003Eh
 * 000000014003DCF3: jmp     loc_14003DB4F
 * 000000014003DCF8: mov     rax, [rbp+2480h+var_1D30]
 * 000000014003DCFF: add     rax, r13
 * 000000014003DD02: mov     [rbp+2480h+var_1D30], rax
 * 000000014003DD09: lea     ecx, ds:4[rax*2]
 * 000000014003DD10: cmp     ecx, ebx
 * 000000014003DD12: jb      short loc_14003DD24
 * 000000014003DD14: xor     eax, eax
 * 000000014003DD16: mov     [rbp+2480h+var_2270], ecx
 * 000000014003DD1C: mov     r12d, eax
 * 000000014003DD1F: mov     [rbp+2480h+var_2468], eax
 * 000000014003DD22: jmp     short loc_14003DD30
 * 000000014003DD24: mov     ecx, [rbp+2480h+var_2270]
 * 000000014003DD2A: mov     r12d, edi
 * 000000014003DD2D: mov     [rbp+2480h+var_2468], edi
 * 000000014003DD30: test    r12d, r12d
 * 000000014003DD33: js      loc_140040772
 * 000000014003DD39: lea     eax, [rcx+r10]
 * 000000014003DD3D: or      r8d, 0FFFFFFFFh
 * 000000014003DD41: cmp     eax, r10d
 * 000000014003DD44: mov     edx, r8d
 * 000000014003DD47: cmovnb  edx, eax
 * 000000014003DD4A: sbb     r12d, r12d
 * 000000014003DD4D: and     r12d, edi
 * 000000014003DD50: add     r12d, r11d
 * 000000014003DD53: mov     [rbp+2480h+var_2468], r12d
 * 000000014003DD57: cmp     eax, r10d
 * 000000014003DD5A: jb      loc_140040736
 * 000000014003DD60: mov     [rbp+2480h+var_2270], esi
 * 000000014003DD66: lea     eax, [rdx+8]
 * 000000014003DD69: mov     ecx, r8d
 * 000000014003DD6C: cmp     eax, edx
 * 000000014003DD6E: cmovnb  ecx, eax
 * 000000014003DD71: sbb     r12d, r12d
 * 000000014003DD74: and     r12d, edi
 * 000000014003DD77: add     r12d, r11d
 * 000000014003DD7A: mov     [rbp+2480h+var_2468], r12d
 * 000000014003DD7E: cmp     eax, edx
 * 000000014003DD80: jb      loc_140040736
 * 000000014003DD86: lea     eax, [rcx+8]
 * 000000014003DD89: mov     edx, r8d
 * 000000014003DD8C: cmp     eax, ecx
 * 000000014003DD8E: cmovnb  edx, eax
 * 000000014003DD91: sbb     r12d, r12d
 * 000000014003DD94: and     r12d, edi
 * 000000014003DD97: add     r12d, r11d
 * 000000014003DD9A: mov     [rbp+2480h+var_2468], r12d
 * 000000014003DD9E: cmp     eax, ecx
 * 000000014003DDA0: jb      loc_140040736
 * 000000014003DDA6: mov     dword ptr [rbp+2480h+var_1A84], edx
 * 000000014003DDAC: mov     edi, edx
 * 000000014003DDAE: call    cs:__imp_GetProcessHeap
 * 000000014003DDB4: mov     r8d, edi; dwBytes
 * 000000014003DDB7: mov     edx, esi; dwFlags
 * 000000014003DDB9: mov     rcx, rax; hHeap
 * 000000014003DDBC: call    cs:__imp_HeapAlloc
 * 000000014003DDC2: mov     rdx, rax
 * 000000014003DDC5: xor     eax, eax
 * 000000014003DDC7: test    rdx, rdx
 * 000000014003DDCA: jz      loc_14003DB49
 * 000000014003DDD0: mov     [rbp+2480h+var_1A84+4], rdx
 * 000000014003DDD7: mov     [rbp+2480h+var_1A88], eax
 * 000000014003DDDD: mov     [rbp+2480h+var_2268], eax
 * 000000014003DDE3: lea     rdi, [rdx+4]
 * 000000014003DDE7: cmp     rdi, rdx
 * 000000014003DDEA: jb      loc_140040761
 * 000000014003DDF0: mov     ecx, dword ptr [rbp+2480h+var_1A84]
 * 000000014003DDF6: lea     rax, [rdx+8]
 * 000000014003DDFA: add     rcx, rdx
 * 000000014003DDFD: cmp     rax, rcx
 * 000000014003DE00: jbe     short loc_14003DE0D
 * 000000014003DE02: mov     r12d, 0C0000023h
 * 000000014003DE08: jmp     loc_14003DBEA
 * 000000014003DE0D: mov     [rdx], ebx
 * 000000014003DE0F: mov     eax, [rbp+2480h+var_2268]
 * 000000014003DE15: mov     [rdi], eax
 * 000000014003DE17: mov     edi, [rbp+2480h+var_1A88]
 * 000000014003DE1D: inc     edi
 * 000000014003DE1F: mov     [rbp+2480h+var_1A88], edi
 * 000000014003DE25: mov     r9d, dword ptr [rsp+2580h+var_2518]
 * 000000014003DE2A: xor     eax, eax
 * 000000014003DE2C: test    r9d, r9d
 * 000000014003DE2F: jz      loc_14003DF41
 * 000000014003DE35: cmp     [rbp+2480h+var_1A84+4], rax
 * 000000014003DE3C: jnz     short loc_14003DEAA
 * 000000014003DE3E: lea     r8, [rbp+2480h+var_2260]
 * 000000014003DE45: mov     edx, r9d
 * 000000014003DE48: mov     ecx, ebx
 * 000000014003DE4A: call    RtlUIntAdd
 * 000000014003DE4F: mov     edx, [rbp+2480h+var_225C]
 * 000000014003DE55: mov     r12d, eax
 * 000000014003DE58: mov     [rbp+2480h+var_2468], eax
 * 000000014003DE5B: xor     eax, eax
 * 000000014003DE5D: test    r12d, r12d
 * 000000014003DE60: cmovns  edx, [rbp+2480h+var_2260]
 * 000000014003DE67: mov     [rbp+2480h+var_225C], edx
 * 000000014003DE6D: js      loc_140040772
 * 000000014003DE73: mov     ecx, dword ptr [rbp+2480h+var_1A84]
 * 000000014003DE79: lea     r8, [rbp+2480h+var_1A84]
 * 000000014003DE80: call    RtlUIntAdd
 * 000000014003DE85: mov     edi, [rbp+2480h+var_1A88]
 * 000000014003DE8B: mov     r12d, eax
 * 000000014003DE8E: mov     [rbp+2480h+var_2468], eax
 * 000000014003DE91: xor     eax, eax
 * 000000014003DE93: test    r12d, r12d
 * 000000014003DE96: js      loc_140040772
 * 000000014003DE9C: add     edi, r13d
 * 000000014003DE9F: mov     [rbp+2480h+var_1A88], edi
 * 000000014003DEA5: jmp     loc_14003DF54
 * 000000014003DEAA: mov     rdx, [rbp+2480h+var_1A84+4]
 * 000000014003DEB1: mov     ecx, eax
 * 000000014003DEB3: test    edi, edi
 * 000000014003DEB5: jz      short loc_14003DEE0
 * 000000014003DEB7: mov     eax, [rdx]
 * 000000014003DEB9: add     eax, ebx
 * 000000014003DEBB: cmp     eax, ebx
 * 000000014003DEBD: jb      short loc_14003DF35
 * 000000014003DEBF: mov     [rbp+2480h+var_225C], eax
 * 000000014003DEC5: mov     r8d, eax
 * 000000014003DEC8: add     r8, rdx
 * 000000014003DECB: cmp     r8, rdx
 * 000000014003DECE: jb      loc_140040756
 * 000000014003DED4: add     ecx, r13d
 * 000000014003DED7: mov     rdx, r8
 * 000000014003DEDA: cmp     ecx, edi
 * 000000014003DEDC: jb      short loc_14003DEB7
 * 000000014003DEDE: xor     eax, eax
 * 000000014003DEE0: lea     rdi, [rdx+4]
 * 000000014003DEE4: cmp     rdi, rdx
 * 000000014003DEE7: jb      loc_140040756
 * 000000014003DEED: mov     ecx, dword ptr [rbp+2480h+var_1A84]
 * 000000014003DEF3: mov     r12d, eax
 * 000000014003DEF6: add     rcx, [rbp+2480h+var_1A84+4]
 * 000000014003DEFD: mov     r8, r9; Size
 * 000000014003DF00: mov     [rbp+2480h+var_2468], eax
 * 000000014003DF03: lea     rax, [r9+4]
 * 000000014003DF07: add     rax, rdx
 * 000000014003DF0A: cmp     rax, rcx
 * 000000014003DF0D: ja      loc_14003DE02
 * 000000014003DF13: mov     [rdx], r9d
 * 000000014003DF16: mov     rcx, rdi; void *
 * 000000014003DF19: mov     rdx, [rbp+2480h+var_2440]; Src
 * 000000014003DF1D: call    memcpy_0
 * 000000014003DF22: mov     edi, [rbp+2480h+var_1A88]
 * 000000014003DF28: add     edi, r13d
 * 000000014003DF2B: mov     [rbp+2480h+var_1A88], edi
 * 000000014003DF31: xor     eax, eax
 * 000000014003DF33: jmp     short loc_14003DF4B
 * 000000014003DF35: mov     r12d, 0C0000095h
 * 000000014003DF3B: mov     [rbp+2480h+var_2468], r12d
 * 000000014003DF3F: jmp     short loc_14003DF31
 * 000000014003DF41: mov     r12d, 0C000000Dh
 * 000000014003DF47: mov     [rbp+2480h+var_2468], r12d
 * 000000014003DF4B: test    r12d, r12d
 * 000000014003DF4E: js      loc_140040772
 * 000000014003DF54: mov     r9d, dword ptr [rsp+2580h+var_2510]
 * 000000014003DF59: test    r9d, r9d
 * 000000014003DF5C: jz      loc_14003E062
 * 000000014003DF62: cmp     [rbp+2480h+var_1A84+4], rax
 * 000000014003DF69: jnz     short loc_14003DFD1
 * 000000014003DF6B: lea     r8, [rbp+2480h+var_2258]
 * 000000014003DF72: mov     edx, r9d
 * 000000014003DF75: mov     ecx, ebx
 * 000000014003DF77: call    RtlUIntAdd
 * 000000014003DF7C: mov     edx, [rbp+2480h+var_2254]
 * 000000014003DF82: test    eax, eax
 * 000000014003DF84: mov     r12d, eax
 * 000000014003DF87: mov     [rbp+2480h+var_2468], eax
 * 000000014003DF8A: cmovns  edx, [rbp+2480h+var_2258]
 * 000000014003DF91: mov     [rbp+2480h+var_2254], edx
 * 000000014003DF97: js      loc_140040772
 * 000000014003DF9D: mov     ecx, dword ptr [rbp+2480h+var_1A84]
 * 000000014003DFA3: lea     r8, [rbp+2480h+var_1A84]
 * 000000014003DFAA: call    RtlUIntAdd
 * 000000014003DFAF: mov     edi, [rbp+2480h+var_1A88]
 * 000000014003DFB5: mov     r12d, eax
 * 000000014003DFB8: mov     [rbp+2480h+var_2468], eax
 * 000000014003DFBB: test    eax, eax
 * 000000014003DFBD: js      loc_140040772
 * 000000014003DFC3: add     edi, r13d
 * 000000014003DFC6: mov     [rbp+2480h+var_1A88], edi
 * 000000014003DFCC: jmp     loc_14003E075
 * 000000014003DFD1: mov     rdx, [rbp+2480h+var_1A84+4]
 * 000000014003DFD8: mov     ecx, eax
 * 000000014003DFDA: test    edi, edi
 * 000000014003DFDC: jz      short loc_14003E007
 * 000000014003DFDE: mov     eax, [rdx]
 * 000000014003DFE0: add     eax, ebx
 * 000000014003DFE2: cmp     eax, ebx
 * 000000014003DFE4: jb      short loc_14003E05A
 * 000000014003DFE6: mov     [rbp+2480h+var_2254], eax
 * 000000014003DFEC: mov     r8d, eax
 * 000000014003DFEF: add     r8, rdx
 * 000000014003DFF2: cmp     r8, rdx
 * 000000014003DFF5: jb      loc_140040756
 * 000000014003DFFB: add     ecx, r13d
 * 000000014003DFFE: mov     rdx, r8
 * 000000014003E001: cmp     ecx, edi
 * 000000014003E003: jb      short loc_14003DFDE
 * 000000014003E005: xor     eax, eax
 * 000000014003E007: lea     rdi, [rdx+4]
 * 000000014003E00B: cmp     rdi, rdx
 * 000000014003E00E: jb      loc_140040756
 * 000000014003E014: mov     ecx, dword ptr [rbp+2480h+var_1A84]
 * 000000014003E01A: mov     r12d, eax
 * 000000014003E01D: add     rcx, [rbp+2480h+var_1A84+4]
 * 000000014003E024: mov     r8, r9; Size
 * 000000014003E027: mov     [rbp+2480h+var_2468], eax
 * 000000014003E02A: lea     rax, [r9+4]
 * 000000014003E02E: add     rax, rdx
 * 000000014003E031: cmp     rax, rcx
 * 000000014003E034: ja      loc_14003DE02
 * 000000014003E03A: mov     [rdx], r9d
 * 000000014003E03D: mov     rcx, rdi; void *
 * 000000014003E040: mov     rdx, [rbp+2480h+lpMem]; Src
 * 000000014003E044: call    memcpy_0
 * 000000014003E049: mov     edi, [rbp+2480h+var_1A88]
 * 000000014003E04F: add     edi, r13d
 * 000000014003E052: mov     [rbp+2480h+var_1A88], edi
 * 000000014003E058: jmp     short loc_14003E06C
 * 000000014003E05A: mov     r12d, 0C0000095h
 * 000000014003E060: jmp     short loc_14003E068
 * 000000014003E062: mov     r12d, 0C000000Dh
 * 000000014003E068: mov     [rbp+2480h+var_2468], r12d
 * 000000014003E06C: test    r12d, r12d
 * 000000014003E06F: js      loc_140040772
 * 000000014003E075: mov     rax, [rbp+2480h+var_1D38]
 * 000000014003E07C: mov     [rbp+2480h+var_1D28], rax
 * 000000014003E083: xor     eax, eax
 * 000000014003E085: cmp     [rbp+2480h+var_1A84+4], rax
 * 000000014003E08C: jnz     short loc_14003E0EB
 * 000000014003E08E: lea     r8, [rbp+2480h+var_2250]
 * 000000014003E095: mov     edx, esi
 * 000000014003E097: mov     ecx, ebx
 * 000000014003E099: call    RtlUIntAdd
 * 000000014003E09E: mov     edx, [rbp+2480h+var_224C]
 * 000000014003E0A4: test    eax, eax
 * 000000014003E0A6: mov     r12d, eax
 * 000000014003E0A9: mov     [rbp+2480h+var_2468], eax
 * 000000014003E0AC: cmovns  edx, [rbp+2480h+var_2250]
 * 000000014003E0B3: mov     [rbp+2480h+var_224C], edx
 * 000000014003E0B9: js      loc_140040772
 * 000000014003E0BF: mov     ecx, dword ptr [rbp+2480h+var_1A84]
 * 000000014003E0C5: lea     r8, [rbp+2480h+var_1A84]
 * 000000014003E0CC: call    RtlUIntAdd
 * 000000014003E0D1: mov     [rbp+2480h+var_2468], eax
 * 000000014003E0D4: mov     r12d, eax
 * 000000014003E0D7: test    eax, eax
 * 000000014003E0D9: js      loc_140040772
 * 000000014003E0DF: add     [rbp+2480h+var_1A88], r13d
 * 000000014003E0E6: jmp     loc_14003E170
 * 000000014003E0EB: mov     rdx, [rbp+2480h+var_1A84+4]
 * 000000014003E0F2: mov     ecx, eax
 * 000000014003E0F4: test    edi, edi
 * 000000014003E0F6: jz      short loc_14003E125
 * 000000014003E0F8: mov     eax, [rdx]
 * 000000014003E0FA: add     eax, ebx
 * 000000014003E0FC: cmp     eax, ebx
 * 000000014003E0FE: jb      loc_14003E19A
 * 000000014003E104: mov     [rbp+2480h+var_224C], eax
 * 000000014003E10A: mov     r8d, eax
 * 000000014003E10D: add     r8, rdx
 * 000000014003E110: cmp     r8, rdx
 * 000000014003E113: jb      loc_140040756
 * 000000014003E119: add     ecx, r13d
 * 000000014003E11C: mov     rdx, r8
 * 000000014003E11F: cmp     ecx, edi
 * 000000014003E121: jb      short loc_14003E0F8
 * 000000014003E123: xor     eax, eax
 * 000000014003E125: lea     rdi, [rdx+4]
 * 000000014003E129: cmp     rdi, rdx
 * 000000014003E12C: jb      loc_140040756
 * 000000014003E132: mov     ecx, dword ptr [rbp+2480h+var_1A84]
 * 000000014003E138: mov     r12d, eax
 * 000000014003E13B: add     rcx, [rbp+2480h+var_1A84+4]
 * 000000014003E142: mov     [rbp+2480h+var_2468], eax
 * 000000014003E145: lea     rax, [rdx+0Ch]
 * 000000014003E149: cmp     rax, rcx
 * 000000014003E14C: ja      loc_14003DE02
 * 000000014003E152: mov     [rdx], esi
 * 000000014003E154: movsd   xmm0, [rbp+2480h+var_1D28]
 * 000000014003E15C: movsd   qword ptr [rdi], xmm0
 * 000000014003E160: add     [rbp+2480h+var_1A88], r13d
 * 000000014003E167: test    r12d, r12d
 * 000000014003E16A: js      loc_140040772
 * 000000014003E170: lea     r8, [rbp+2480h+var_1D20]; pcchLength
 * 000000014003E177: mov     edx, 7FFFFFFFh; cchMax
 * 000000014003E17C: lea     rcx, Src; "ContentDeliveryManager-License-ContentD"...
 * 000000014003E183: call    StringLengthWorkerW
 * 000000014003E188: test    eax, eax
 * 000000014003E18A: jns     short loc_14003E1A6
 * 000000014003E18C: xor     eax, eax
 * 000000014003E18E: mov     [rbp+2480h+var_1D20], rax
 * 000000014003E195: jmp     loc_14003DCED
 * 000000014003E19A: mov     r12d, 0C0000095h
 * 000000014003E1A0: mov     [rbp+2480h+var_2468], r12d
 * 000000014003E1A4: jmp     short loc_14003E167
 * 000000014003E1A6: mov     rax, [rbp+2480h+var_1D20]
 * 000000014003E1AD: lea     rcx, [rax+1]
 * 000000014003E1B1: cmp     rcx, rax
 * 000000014003E1B4: jb      loc_14004074E
 * 000000014003E1BA: lea     edi, [rcx+rcx]
 * 000000014003E1BD: mov     [rbp+2480h+var_1D20], rcx
 * 000000014003E1C4: xor     eax, eax
 * 000000014003E1C6: test    edi, edi
 * 000000014003E1C8: jz      loc_14003E2D6
 * 000000014003E1CE: cmp     [rbp+2480h+var_1A84+4], rax
 * 000000014003E1D5: jnz     short loc_14003E242
 * 000000014003E1D7: lea     r8, [rbp+2480h+var_2248]
 * 000000014003E1DE: mov     edx, edi
 * 000000014003E1E0: mov     ecx, ebx
 * 000000014003E1E2: call    RtlUIntAdd
 * 000000014003E1E7: mov     edx, [rbp+2480h+var_2244]
 * 000000014003E1ED: test    eax, eax
 * 000000014003E1EF: mov     r12d, eax
 * 000000014003E1F2: mov     [rbp+2480h+var_2468], eax
 * 000000014003E1F5: cmovns  edx, [rbp+2480h+var_2248]
 * 000000014003E1FC: mov     [rbp+2480h+var_2244], edx
 * 000000014003E202: js      loc_14003E2E0
 * 000000014003E208: mov     ecx, dword ptr [rbp+2480h+var_1A84]
 * 000000014003E20E: lea     r8, [rbp+2480h+var_1A84]
 * 000000014003E215: call    RtlUIntAdd
 * 000000014003E21A: mov     r12d, eax
 * 000000014003E21D: mov     [rbp+2480h+var_2468], eax
 * 000000014003E220: xor     eax, eax
 * 000000014003E222: mov     edi, 0C0000095h
 * 000000014003E227: test    r12d, r12d
 * 000000014003E22A: js      loc_140040772
 * 000000014003E230: add     [rbp+2480h+var_1A88], r13d
 * 000000014003E237: mov     r12d, eax
 * 000000014003E23A: mov     [rbp+2480h+var_2468], eax
 * 000000014003E23D: jmp     loc_14003E2E5
 * 000000014003E242: mov     ecx, eax
 * 000000014003E244: mov     rdx, [rbp+2480h+var_1A84+4]
 * 000000014003E24B: cmp     [rbp+2480h+var_1A88], eax
 * 000000014003E251: jbe     short loc_14003E27C
 * 000000014003E253: mov     eax, [rdx]
 * 000000014003E255: add     eax, ebx
 * 000000014003E257: cmp     eax, ebx
 * 000000014003E259: jb      short loc_14003E2C9
 * 000000014003E25B: mov     [rbp+2480h+var_2244], eax
 * 000000014003E261: mov     r8d, eax
 * 000000014003E264: add     r8, rdx
 * 000000014003E267: cmp     r8, rdx
 * 000000014003E26A: jb      short loc_14003E2C9
 * 000000014003E26C: add     ecx, r13d
 * 000000014003E26F: mov     rdx, r8
 * 000000014003E272: cmp     ecx, [rbp+2480h+var_1A88]
 * 000000014003E278: jb      short loc_14003E253
 * 000000014003E27A: xor     eax, eax
 * 000000014003E27C: lea     r9, [rdx+4]
 * 000000014003E280: cmp     r9, rdx
 * 000000014003E283: jb      short loc_14003E2C9
 * 000000014003E285: mov     ecx, dword ptr [rbp+2480h+var_1A84]
 * 000000014003E28B: mov     r12d, eax
 * 000000014003E28E: add     rcx, [rbp+2480h+var_1A84+4]
 * 000000014003E295: mov     [rbp+2480h+var_2468], eax
 * 000000014003E298: lea     rax, [rdi+4]
 * 000000014003E29C: add     rax, rdx
 * 000000014003E29F: mov     r8d, edi; Size
 * 000000014003E2A2: cmp     rax, rcx
 * 000000014003E2A5: jbe     short loc_14003E2AF
 * 000000014003E2A7: mov     r12d, 0C0000023h
 * 000000014003E2AD: jmp     short loc_14003E2DC
 * 000000014003E2AF: mov     [rdx], edi
 * 000000014003E2B1: mov     rcx, r9; void *
 * 000000014003E2B4: lea     rdx, Src; "ContentDeliveryManager-License-ContentD"...
 * 000000014003E2BB: call    memcpy_0
 * 000000014003E2C0: add     [rbp+2480h+var_1A88], r13d
 * 000000014003E2C7: jmp     short loc_14003E2E0
 * 000000014003E2C9: mov     edi, 0C0000095h
 * 000000014003E2CE: mov     r12d, edi
 * 000000014003E2D1: mov     [rbp+2480h+var_2468], edi
 * 000000014003E2D4: jmp     short loc_14003E2E5
 * 000000014003E2D6: mov     r12d, 0C000000Dh
 * 000000014003E2DC: mov     [rbp+2480h+var_2468], r12d
 * 000000014003E2E0: mov     edi, 0C0000095h
 * 000000014003E2E5: test    r12d, r12d
 * 000000014003E2E8: js      loc_140040772
 * 000000014003E2EE: mov     eax, [rbp+2480h+var_2290]
 * 000000014003E2F4: mov     [rbp+2480h+var_2240], eax
 * 000000014003E2FA: xor     eax, eax
 * 000000014003E2FC: cmp     [rbp+2480h+var_1A84+4], rax
 * 000000014003E303: jnz     short loc_14003E368
 * 000000014003E305: lea     r8, [rbp+2480h+var_2238]
 * 000000014003E30C: mov     edx, ebx
 * 000000014003E30E: mov     ecx, ebx
 * 000000014003E310: call    RtlUIntAdd
 * 000000014003E315: mov     edx, [rbp+2480h+var_2234]
 * 000000014003E31B: mov     r12d, eax
 * 000000014003E31E: mov     [rbp+2480h+var_2468], eax
 * 000000014003E321: xor     eax, eax
 * 000000014003E323: test    r12d, r12d
 * 000000014003E326: cmovns  edx, [rbp+2480h+var_2238]
 * 000000014003E32D: mov     [rbp+2480h+var_2234], edx
 * 000000014003E333: js      loc_140040772
 * 000000014003E339: mov     ecx, dword ptr [rbp+2480h+var_1A84]
 * 000000014003E33F: lea     r8, [rbp+2480h+var_1A84]
 * 000000014003E346: call    RtlUIntAdd
 * 000000014003E34B: mov     r12d, eax
 * 000000014003E34E: mov     [rbp+2480h+var_2468], eax
 * 000000014003E351: xor     eax, eax
 * 000000014003E353: test    r12d, r12d
 * 000000014003E356: js      loc_140040772
 * 000000014003E35C: add     [rbp+2480h+var_1A88], r13d
 * 000000014003E363: jmp     loc_14003E3F4
 * 000000014003E368: mov     ecx, eax
 * 000000014003E36A: mov     rdx, [rbp+2480h+var_1A84+4]
 * 000000014003E371: cmp     [rbp+2480h+var_1A88], eax
 * 000000014003E377: jbe     short loc_14003E3AA
 * 000000014003E379: mov     eax, [rdx]
 * 000000014003E37B: add     eax, ebx
 * 000000014003E37D: cmp     eax, ebx
 * 000000014003E37F: jb      loc_14003E460
 * 000000014003E385: mov     [rbp+2480h+var_2234], eax
 * 000000014003E38B: mov     r8d, eax
 * 000000014003E38E: add     r8, rdx
 * 000000014003E391: cmp     r8, rdx
 * 000000014003E394: jb      loc_14004076C
 * 000000014003E39A: add     ecx, r13d
 * 000000014003E39D: mov     rdx, r8
 * 000000014003E3A0: cmp     ecx, [rbp+2480h+var_1A88]
 * 000000014003E3A6: jb      short loc_14003E379
 * 000000014003E3A8: xor     eax, eax
 * 000000014003E3AA: lea     r8, [rdx+4]
 * 000000014003E3AE: cmp     r8, rdx
 * 000000014003E3B1: jb      loc_14004076C
 * 000000014003E3B7: mov     ecx, dword ptr [rbp+2480h+var_1A84]
 * 000000014003E3BD: mov     r12d, eax
 * 000000014003E3C0: add     rcx, [rbp+2480h+var_1A84+4]
 * 000000014003E3C7: mov     [rbp+2480h+var_2468], eax
 * 000000014003E3CA: lea     rax, [rdx+8]
 * 000000014003E3CE: cmp     rax, rcx
 * 000000014003E3D1: ja      loc_14003DE02
 * 000000014003E3D7: mov     [rdx], ebx
 * 000000014003E3D9: mov     eax, [rbp+2480h+var_2240]
 * 000000014003E3DF: mov     [r8], eax
 * 000000014003E3E2: add     [rbp+2480h+var_1A88], r13d
 * 000000014003E3E9: xor     eax, eax
 * 000000014003E3EB: test    r12d, r12d
 * 000000014003E3EE: js      loc_140040772
 * 000000014003E3F4: mov     [rbp+2480h+var_2230], ebx
 * 000000014003E3FA: cmp     [rbp+2480h+var_1A84+4], rax
 * 000000014003E401: jnz     short loc_14003E468
 * 000000014003E403: lea     r8, [rbp+2480h+var_2228]
 * 000000014003E40A: mov     edx, ebx
 * 000000014003E40C: mov     ecx, ebx
 * 000000014003E40E: call    RtlUIntAdd
 * 000000014003E413: mov     edx, [rbp+2480h+var_2224]
 * 000000014003E419: test    eax, eax
 * 000000014003E41B: mov     r12d, eax
 * 000000014003E41E: mov     [rbp+2480h+var_2468], eax
 * 000000014003E421: cmovns  edx, [rbp+2480h+var_2228]
 * 000000014003E428: mov     [rbp+2480h+var_2224], edx
 * 000000014003E42E: js      loc_140040772
 * 000000014003E434: mov     ecx, dword ptr [rbp+2480h+var_1A84]
 * 000000014003E43A: lea     r8, [rbp+2480h+var_1A84]
 * 000000014003E441: call    RtlUIntAdd
 * 000000014003E446: mov     [rbp+2480h+var_2468], eax
 * 000000014003E449: mov     r12d, eax
 * 000000014003E44C: test    eax, eax
 * 000000014003E44E: js      loc_140040772
 * 000000014003E454: add     [rbp+2480h+var_1A88], r13d
 * 000000014003E45B: jmp     loc_14003E4F2
 * 000000014003E460: mov     r12d, edi
 * 000000014003E463: mov     [rbp+2480h+var_2468], edi
 * 000000014003E466: jmp     short loc_14003E3E9
 * 000000014003E468: mov     ecx, eax
 * 000000014003E46A: mov     rdx, [rbp+2480h+var_1A84+4]
 * 000000014003E471: cmp     [rbp+2480h+var_1A88], eax
 * 000000014003E477: jbe     short loc_14003E4AA
 * 000000014003E479: mov     eax, [rdx]
 * 000000014003E47B: add     eax, ebx
 * 000000014003E47D: cmp     eax, ebx
 * 000000014003E47F: jb      loc_14003E5A6
 * 000000014003E485: mov     [rbp+2480h+var_2224], eax
 * 000000014003E48B: mov     r8d, eax
 * 000000014003E48E: add     r8, rdx
 * 000000014003E491: cmp     r8, rdx
 * 000000014003E494: jb      loc_14004076C
 * 000000014003E49A: add     ecx, r13d
 * 000000014003E49D: mov     rdx, r8
 * 000000014003E4A0: cmp     ecx, [rbp+2480h+var_1A88]
 * 000000014003E4A6: jb      short loc_14003E479
 * 000000014003E4A8: xor     eax, eax
 * 000000014003E4AA: lea     r8, [rdx+4]
 * 000000014003E4AE: cmp     r8, rdx
 * 000000014003E4B1: jb      loc_14004076C
 * 000000014003E4B7: mov     ecx, dword ptr [rbp+2480h+var_1A84]
 * 000000014003E4BD: mov     r12d, eax
 * 000000014003E4C0: add     rcx, [rbp+2480h+var_1A84+4]
 * 000000014003E4C7: mov     [rbp+2480h+var_2468], eax
 * 000000014003E4CA: lea     rax, [rdx+8]
 * 000000014003E4CE: cmp     rax, rcx
 * 000000014003E4D1: ja      loc_14003DE02
 * 000000014003E4D7: mov     [rdx], ebx
 * 000000014003E4D9: mov     eax, [rbp+2480h+var_2230]
 * 000000014003E4DF: mov     [r8], eax
 * 000000014003E4E2: add     [rbp+2480h+var_1A88], r13d
 * 000000014003E4E9: test    r12d, r12d
 * 000000014003E4EC: js      loc_140040772
 * 000000014003E4F2: mov     [rbp+2480h+var_2220], esi
 * 000000014003E4F8: mov     [rbp+2480h+var_2420], 0Ch
 * 000000014003E4FF: lea     r8, [rbp+2480h+var_2220]
 * 000000014003E506: mov     edx, 0Ch
 * 000000014003E50B: mov     ecx, esi
 * 000000014003E50D: call    RtlUIntAdd
 * 000000014003E512: mov     [rbp+2480h+var_2468], eax
 * 000000014003E515: mov     r12d, eax
 * 000000014003E518: test    eax, eax
 * 000000014003E51A: js      loc_14003E5B1
 * 000000014003E520: mov     [rbp+2480h+var_2420], esi
 * 000000014003E523: mov     ecx, [rbp+2480h+var_2220]
 * 000000014003E529: lea     r8, [rbp+2480h+var_2220]
 * 000000014003E530: mov     edx, esi
 * 000000014003E532: call    RtlUIntAdd
 * 000000014003E537: mov     [rbp+2480h+var_2468], eax
 * 000000014003E53A: mov     r12d, eax
 * 000000014003E53D: test    eax, eax
 * 000000014003E53F: js      short loc_14003E5B1
 * 000000014003E541: mov     ecx, [rbp+2480h+var_2220]
 * 000000014003E547: lea     r8, [rbp+2480h+var_2220]
 * 000000014003E54E: mov     edx, esi
 * 000000014003E550: call    RtlUIntAdd
 * 000000014003E555: mov     [rbp+2480h+var_2468], eax
 * 000000014003E558: mov     r12d, eax
 * 000000014003E55B: test    eax, eax
 * 000000014003E55D: js      short loc_14003E5B1
 * 000000014003E55F: mov     ecx, [rbp+2480h+var_2220]
 * 000000014003E565: lea     r8, [rbp+2480h+var_2220]
 * 000000014003E56C: mov     edx, esi
 * 000000014003E56E: call    RtlUIntAdd
 * 000000014003E573: mov     [rbp+2480h+var_2468], eax
 * 000000014003E576: mov     r12d, eax
 * 000000014003E579: test    eax, eax
 * 000000014003E57B: js      short loc_14003E5B1
 * 000000014003E57D: mov     ecx, [rbp+2480h+var_2220]
 * 000000014003E583: lea     r8, [rbp+2480h+var_2220]
 * 000000014003E58A: mov     edx, esi
 * 000000014003E58C: call    RtlUIntAdd
 * 000000014003E591: mov     r12d, eax
 * 000000014003E594: mov     [rbp+2480h+var_2468], eax
 * 000000014003E597: mov     eax, [rbp+2480h+var_2420]
 * 000000014003E59A: test    r12d, r12d
 * 000000014003E59D: cmovns  eax, [rbp+2480h+var_2220]
 * 000000014003E5A4: jmp     short loc_14003E5B4
 * 000000014003E5A6: mov     r12d, edi
 * 000000014003E5A9: mov     [rbp+2480h+var_2468], edi
 * 000000014003E5AC: jmp     loc_14003E4E9
 * 000000014003E5B1: mov     eax, [rbp+2480h+var_2420]
 * 000000014003E5B4: mov     dword ptr [rsp+2580h+var_2518], eax
 * 000000014003E5B8: xor     eax, eax
 * 000000014003E5BA: test    r12d, r12d
 * 000000014003E5BD: js      loc_140040772
 * 000000014003E5C3: mov     r10d, eax
 * 000000014003E5C6: mov     [rbp+2480h+var_2440], rax
 * 000000014003E5CA: mov     r9d, eax
 * 000000014003E5CD: mov     dword ptr [rsp+2580h+var_2510], eax
 * 000000014003E5D1: mov     [rbp+2480h+var_1D18], rax
 * 000000014003E5D8: mov     [rbp+2480h+lpMem], rax
 * 000000014003E5DC: mov     dword ptr [rbp+2480h+var_24F8], eax
 * 000000014003E5DF: mov     [rbp+2480h+var_2500], rax
 * 000000014003E5E3: mov     dword ptr [rbp+2480h+var_2218], eax
 * 000000014003E5E9: mov     [rbp+2480h+var_24A8], rax
 * 000000014003E5ED: mov     [rbp+2480h+dwBytes], rax
 * 000000014003E5F1: mov     dword ptr [rbp+2480h+var_2218+4], eax
 * 000000014003E5F7: mov     [rbp+2480h+var_1D10], rax
 * 000000014003E5FE: rdtsc
 * 000000014003E600: shl     rdx, 20h
 * 000000014003E604: or      rax, rdx
 * 000000014003E607: mov     [rbp+2480h+var_1D10], rax
 * 000000014003E60E: mov     [rbp+2480h+var_2210], esi
 * 000000014003E614: mov     edx, dword ptr [rbp+2480h+var_1A84]
 * 000000014003E61A: lea     r8, [rbp+2480h+var_2210]
 * 000000014003E621: mov     ecx, esi
 * 000000014003E623: call    RtlUIntAdd
 * 000000014003E628: mov     r12d, eax
 * 000000014003E62B: xor     eax, eax
 * 000000014003E62D: test    r12d, r12d
 * 000000014003E630: js      loc_14003E74A
 * 000000014003E636: mov     eax, [rbp+2480h+var_2210]
 * 000000014003E63C: add     rax, 7
 * 000000014003E640: and     eax, 0FFFFFFF8h
 * 000000014003E643: cmp     eax, [rbp+2480h+var_2210]
 * 000000014003E649: jnb     short loc_14003E653
 * 000000014003E64B: mov     r12d, edi
 * 000000014003E64E: jmp     loc_14003E748
 * 000000014003E653: mov     [rbp+2480h+var_2210], eax
 * 000000014003E659: mov     edi, eax
 * 000000014003E65B: call    cs:__imp_GetProcessHeap
 * 000000014003E661: mov     r8d, edi; dwBytes
 * 000000014003E664: mov     edx, esi; dwFlags
 * 000000014003E666: mov     rcx, rax; hHeap
 * 000000014003E669: call    cs:__imp_HeapAlloc
 * 000000014003E66F: mov     rdi, rax
 * 000000014003E672: xor     eax, eax
 * 000000014003E674: test    rdi, rdi
 * 000000014003E677: jnz     short loc_14003E68A
 * 000000014003E679: mov     r12d, 0C0000017h
 * 000000014003E67F: mov     r9d, eax
 * 000000014003E682: mov     r10d, eax
 * 000000014003E685: jmp     loc_14003E74A
 * 000000014003E68A: mov     eax, [rbp+2480h+var_1A88]
 * 000000014003E690: lea     r8, [rbp+2480h+var_1D08]
 * 000000014003E697: mov     rdx, rbx
 * 000000014003E69A: mov     [rdi], eax
 * 000000014003E69C: mov     rcx, rdi
 * 000000014003E69F: mov     [rbp+2480h+var_1D08], rdi
 * 000000014003E6A6: call    RtlULongLongAdd
 * 000000014003E6AB: mov     r12d, eax
 * 000000014003E6AE: xor     eax, eax
 * 000000014003E6B0: test    r12d, r12d
 * 000000014003E6B3: js      short loc_14003E720
 * 000000014003E6B5: mov     rdx, [rbp+2480h+var_1D08]
 * 000000014003E6BC: mov     eax, dword ptr [rbp+2480h+var_1A84]
 * 000000014003E6C2: lea     rcx, [rdx+4]; void *
 * 000000014003E6C6: mov     [rdx], eax
 * 000000014003E6C8: cmp     rcx, rdx
 * 000000014003E6CB: jb      short loc_14003E710
 * 000000014003E6CD: mov     edx, [rbp+2480h+var_2210]
 * 000000014003E6D3: xor     eax, eax
 * 000000014003E6D5: mov     r12d, eax
 * 000000014003E6D8: mov     rax, [rbp+2480h+var_1D10]
 * 000000014003E6DF: mov     [rdx+rdi-8], rax
 * 000000014003E6E4: mov     r8d, dword ptr [rbp+2480h+var_1A84]; Size
 * 000000014003E6EB: mov     rdx, [rbp+2480h+var_1A84+4]; Src
 * 000000014003E6F2: call    memcpy_0
 * 000000014003E6F7: mov     r9d, [rbp+2480h+var_2210]
 * 000000014003E6FE: xor     eax, eax
 * 000000014003E700: mov     r10, rdi
 * 000000014003E703: mov     [rbp+2480h+var_2440], rdi
 * 000000014003E707: mov     edi, eax
 * 000000014003E709: mov     dword ptr [rsp+2580h+var_2510], r9d
 * 000000014003E70E: jmp     short loc_14003E726
 * 000000014003E710: mov     r9d, dword ptr [rsp+2580h+var_2510]
 * 000000014003E715: mov     r12d, 0C0000095h
 * 000000014003E71B: mov     r10d, r9d
 * 000000014003E71E: jmp     short loc_14003E726
 * 000000014003E720: mov     r9d, eax
 * 000000014003E723: mov     r10, rax
 * 000000014003E726: test    rdi, rdi
 * 000000014003E729: jz      short loc_14003E748
 * 000000014003E72B: call    cs:__imp_GetProcessHeap
 * 000000014003E731: mov     r8, rdi; lpMem
 * 000000014003E734: xor     edx, edx; dwFlags
 * 000000014003E736: mov     rcx, rax; hHeap
 * 000000014003E739: call    cs:__imp_HeapFree
 * 000000014003E73F: mov     r9d, dword ptr [rsp+2580h+var_2510]
 * 000000014003E744: mov     r10, [rbp+2480h+var_2440]
 * 000000014003E748: xor     eax, eax
 * 000000014003E74A: or      r12d, 10000000h
 * 000000014003E751: mov     [rbp+2480h+var_2468], r12d
 * 000000014003E755: jl      loc_14004016B
 * 000000014003E75B: mov     [rbp+2480h+var_1D00], rax
 * 000000014003E762: mov     rdi, rax
 * 000000014003E765: mov     [rbp+2480h+var_1CF8], rax
 * 000000014003E76C: mov     [rbp+2480h+var_1CF0], rax
 * 000000014003E773: mov     [rbp+2480h+var_1CE8], rax
 * 000000014003E77A: mov     [rbp+2480h+var_1CE0], rax
 * 000000014003E781: mov     [rbp+2480h+var_1CD8], rax
 * 000000014003E788: mov     [rsp+2580h+var_2508], rax
 * 000000014003E78D: test    r10, r10
 * 000000014003E790: jnz     short loc_14003E79D
 * 000000014003E792: mov     r12d, 0C000000Dh
 * 000000014003E798: jmp     loc_14003EFCC
 * 000000014003E79D: mov     r12d, r9d
 * 000000014003E7A0: mov     [rbp+2480h+var_24F0], r12
 * 000000014003E7A4: test    r9d, r9d
 * 000000014003E7A7: jz      loc_14003EF1B
 * 000000014003E7AD: lea     rax, [r12+8]
 * 000000014003E7B2: mov     [rbp+2480h+var_24A0], rax
 * 000000014003E7B6: call    cs:__imp_GetProcessHeap
 * 000000014003E7BC: lea     r8, [r12+8]; dwBytes
 * 000000014003E7C1: xor     edx, edx; dwFlags
 * 000000014003E7C3: mov     rcx, rax; hHeap
 * 000000014003E7C6: call    cs:__imp_HeapAlloc
 * 000000014003E7CC: xor     r8d, r8d
 * 000000014003E7CF: mov     [rbp+2480h+var_2490], rax
 * 000000014003E7D3: test    rax, rax
 * 000000014003E7D6: jz      loc_14003EF1B
 * 000000014003E7DC: mov     dl, r8b
 * 000000014003E7DF: mov     ecx, r8d
 * 000000014003E7E2: mov     r8, [rbp+2480h+var_2440]
 * 000000014003E7E6: mov     byte ptr [rsp+2580h+var_2520], dl
 * 000000014003E7EA: test    r12, r12
 * 000000014003E7ED: jz      short loc_14003E7FF
 * 000000014003E7EF: xor     dl, [rcx+r8]
 * 000000014003E7F3: add     rcx, r13
 * 000000014003E7F6: cmp     rcx, r12
 * 000000014003E7F9: jb      short loc_14003E7EF
 * 000000014003E7FB: mov     byte ptr [rsp+2580h+var_2520], dl
 * 000000014003E7FF: mov     rdi, rax
 * 000000014003E802: mov     [rbp+2480h+var_24B8], rax
 * 000000014003E806: xor     eax, eax
 * 000000014003E808: mov     [rbp+2480h+var_F50], r14
 * 000000014003E80F: mov     r11d, eax
 * 000000014003E812: mov     [rbp+2480h+var_220C], eax
 * 000000014003E818: mov     dword ptr [rsp+2580h+var_2510], eax
 * 000000014003E81C: or      r10d, 0FFFFFFFFh
 * 000000014003E820: mov     dword ptr [rbp+2480h+var_24C0], eax
 * 000000014003E823: mov     rax, r12
 * 000000014003E826: mov     [rbp+2480h+var_2208], r10d
 * 000000014003E82D: and     eax, 7
 * 000000014003E830: jz      loc_14003E932
 * 000000014003E836: xor     r9d, r9d
 * 000000014003E839: mov     dword ptr [rsp+2580h+var_2510], r11d
 * 000000014003E83E: mov     ecx, r9d
 * 000000014003E841: mov     r10d, r9d
 * 000000014003E844: mov     dword ptr [rbp+2480h+var_24C0], ecx
 * 000000014003E847: test    eax, eax
 * 000000014003E849: jz      short loc_14003E88F
 * 000000014003E84B: mov     r9d, 38h ; '8'
 * 000000014003E851: movzx   edi, byte ptr [r8]
 * 000000014003E855: inc     r8
 * 000000014003E858: cmp     r10d, ebx
 * 000000014003E85B: jge     short loc_14003E86D
 * 000000014003E85D: lea     ecx, [r9-20h]
 * 000000014003E861: shl     edi, cl
 * 000000014003E863: mov     ecx, dword ptr [rbp+2480h+var_24C0]
 * 000000014003E866: or      ecx, edi
 * 000000014003E868: mov     dword ptr [rbp+2480h+var_24C0], ecx
 * 000000014003E86B: jmp     short loc_14003E878
 * 000000014003E86D: mov     ecx, r9d
 * 000000014003E870: shl     edi, cl
 * 000000014003E872: mov     ecx, dword ptr [rbp+2480h+var_24C0]
 * 000000014003E875: or      r11d, edi
 * 000000014003E878: add     r10d, r13d
 * 000000014003E87B: sub     r9d, esi
 * 000000014003E87E: cmp     r10d, eax
 * 000000014003E881: jl      short loc_14003E851
 * 000000014003E883: mov     rdi, [rbp+2480h+var_24B8]
 * 000000014003E887: xor     r9d, r9d
 * 000000014003E88A: mov     dword ptr [rsp+2580h+var_2510], r11d
 * 000000014003E88F: mov     r10d, dword ptr [rsp+2580h+var_2510]
 * 000000014003E894: mov     r11d, ecx
 * 000000014003E897: xor     r11d, 0B17A307Ah
 * 000000014003E89E: xor     r10d, 42F6B18Dh
 * 000000014003E8A5: mov     [rbp+2480h+var_220C], r11d
 * 000000014003E8AC: mov     ecx, r9d
 * 000000014003E8AF: mov     [rbp+2480h+var_2208], r10d
 * 000000014003E8B6: test    eax, eax
 * 000000014003E8B8: jz      short loc_14003E8F8
 * 000000014003E8BA: lea     r9, [rdi+1]
 * 000000014003E8BE: mov     [rbp+2480h+var_24B8], r9
 * 000000014003E8C2: cmp     ecx, ebx
 * 000000014003E8C4: jge     short loc_14003E8CF
 * 000000014003E8C6: rol     r11d, 8
 * 000000014003E8CA: mov     r9d, r11d
 * 000000014003E8CD: jmp     short loc_14003E8D6
 * 000000014003E8CF: rol     r10d, 8
 * 000000014003E8D3: mov     r9d, r10d
 * 000000014003E8D6: mov     [rdi], r9b
 * 000000014003E8D9: add     ecx, r13d
 * 000000014003E8DC: mov     r9, [rbp+2480h+var_24B8]
 * 000000014003E8E0: mov     rdi, r9
 * 000000014003E8E3: cmp     ecx, eax
 * 000000014003E8E5: jl      short loc_14003E8BA
 * 000000014003E8E7: mov     r11d, [rbp+2480h+var_220C]
 * 000000014003E8EE: xor     r9d, r9d
 * 000000014003E8F1: mov     r10d, [rbp+2480h+var_2208]
 * 000000014003E8F8: cmp     eax, ebx
 * 000000014003E8FA: jbe     short loc_14003E912
 * 000000014003E8FC: mov     ecx, esi
 * 000000014003E8FE: sub     ecx, eax
 * 000000014003E900: shl     ecx, 3
 * 000000014003E903: shr     r10d, cl
 * 000000014003E906: shl     r10d, cl
 * 000000014003E909: mov     [rbp+2480h+var_2208], r10d
 * 000000014003E910: jmp     short loc_14003E932
 * 000000014003E912: mov     r10d, r9d
 * 000000014003E915: mov     [rbp+2480h+var_2208], r9d
 * 000000014003E91C: jnb     short loc_14003E932
 * 000000014003E91E: mov     ecx, ebx
 * 000000014003E920: sub     ecx, eax
 * 000000014003E922: shl     ecx, 3
 * 000000014003E925: shr     r11d, cl
 * 000000014003E928: shl     r11d, cl
 * 000000014003E92B: mov     [rbp+2480h+var_220C], r11d
 * 000000014003E932: mov     rax, r12
 * 000000014003E935: shr     rax, 3
 * 000000014003E939: mov     [rbp+2480h+var_2478], rax
 * 000000014003E93D: test    rax, rax
 * 000000014003E940: jz      loc_14003ECE6
 * 000000014003E946: movzx   eax, word ptr [rbp+2480h+var_F50+6]
 * 000000014003E94D: add     rdi, 7
 * 000000014003E951: mov     r15, [rbp+2480h+var_2478]
 * 000000014003E955: mov     r12d, dword ptr [rsp+2580h+var_2510]
 * 000000014003E95A: mov     edx, dword ptr [rbp+2480h+var_24C0]
 * 000000014003E95D: mov     dword ptr [rbp+2480h+var_24B8], eax
 * 000000014003E960: movzx   eax, word ptr [rbp+2480h+var_F50+2]
 * 000000014003E967: mov     dword ptr [rbp+2480h+var_2470], eax
 * 000000014003E96A: movzx   eax, word ptr [rbp+2480h+var_F50+4]
 * 000000014003E971: movzx   ecx, r14w
 * 000000014003E975: mov     [rbp+2480h+var_2438], rdi
 * 000000014003E979: lea     rdi, [r8+2]
 * 000000014003E97D: mov     dword ptr [rbp+2480h+var_2480], eax
 * 000000014003E980: mov     dword ptr [rbp+2480h+var_24B0], ecx
 * 000000014003E983: movzx   eax, byte ptr [rdi-1]
 * 000000014003E987: movzx   r9d, byte ptr [rdi-2]
 * 000000014003E98C: movzx   r8d, byte ptr [rdi+2]
 * 000000014003E991: shl     r9d, 8
 * 000000014003E995: or      r9d, eax
 * 000000014003E998: shl     r8d, 8
 * 000000014003E99C: movzx   eax, byte ptr [rdi]
 * 000000014003E99F: shl     r9d, 8
 * 000000014003E9A3: or      r9d, eax
 * 000000014003E9A6: movzx   eax, byte ptr [rdi+1]
 * 000000014003E9AA: shl     r9d, 8
 * 000000014003E9AE: or      r9d, eax
 * 000000014003E9B1: movzx   eax, byte ptr [rdi+3]
 * 000000014003E9B5: or      r8d, eax
 * 000000014003E9B8: movzx   eax, byte ptr [rdi+4]
 * 000000014003E9BC: shl     r8d, 8
 * 000000014003E9C0: or      r8d, eax
 * 000000014003E9C3: movzx   eax, byte ptr [rdi+5]
 * 000000014003E9C7: add     rdi, rsi
 * 000000014003E9CA: shl     r8d, 8
 * 000000014003E9CE: or      r8d, eax
 * 000000014003E9D1: mov     [rsp+2580h+var_2510], rdi
 * 000000014003E9D6: movzx   eax, word ptr [rbp+2480h+var_F50+2]
 * 000000014003E9DD: xor     r10d, r8d
 * 000000014003E9E0: mov     edi, r10d
 * 000000014003E9E3: sub     edi, ecx
 * 000000014003E9E5: xor     edi, r9d
 * 000000014003E9E8: xor     edi, r11d
 * 000000014003E9EB: mov     r11d, dword ptr [rbp+2480h+var_F50+4]
 * 000000014003E9F2: xor     edi, r11d
 * 000000014003E9F5: mov     ecx, r11d
 * 000000014003E9F8: xor     ecx, edi
 * 000000014003E9FA: ror     ecx, 0Fh
 * 000000014003E9FD: imul    ecx, eax
 * 000000014003EA00: mov     eax, edi
 * 000000014003EA02: ror     eax, 7
 * 000000014003EA05: add     ecx, eax
 * 000000014003EA07: movzx   eax, r11w
 * 000000014003EA0B: xor     r10d, ecx
 * 000000014003EA0E: lea     ecx, [r14+r10]
 * 000000014003EA12: ror     ecx, 9
 * 000000014003EA15: imul    ecx, eax
 * 000000014003EA18: mov     eax, r10d
 * 000000014003EA1B: ror     eax, 0Ah
 * 000000014003EA1E: sub     ecx, eax
 * 000000014003EA20: movzx   eax, word ptr [rbp+2480h+var_F50+6]
 * 000000014003EA27: xor     edi, ecx
 * 000000014003EA29: movzx   ecx, r11w
 * 000000014003EA2D: xor     ecx, edi
 * 000000014003EA2F: rol     ecx, 4
 * 000000014003EA32: imul    ecx, eax
 * 000000014003EA35: mov     eax, edi
 * 000000014003EA37: rol     eax, 5
 * 000000014003EA3A: add     ecx, eax
 * 000000014003EA3C: mov     eax, r11d
 * 000000014003EA3F: xor     r10d, ecx
 * 000000014003EA42: mov     ecx, r14d
 * 000000014003EA45: xor     ecx, r10d
 * 000000014003EA48: sub     eax, ecx
 * 000000014003EA4A: xor     edi, eax
 * 000000014003EA4C: movzx   eax, word ptr [rbp+2480h+var_F50+2]
 * 000000014003EA53: mov     ecx, edi
 * 000000014003EA55: sub     ecx, dword ptr [rbp+2480h+var_24B0]
 * 000000014003EA58: imul    ecx, eax
 * 000000014003EA5B: mov     eax, edi
 * 000000014003EA5D: shr     eax, 6
 * 000000014003EA60: sub     ecx, eax
 * 000000014003EA62: xor     r10d, ecx
 * 000000014003EA65: movzx   ecx, r11w
 * 000000014003EA69: mov     eax, r10d
 * 000000014003EA6C: ror     eax, 0Fh
 * 000000014003EA6F: xor     eax, ecx
 * 000000014003EA71: imul    eax, dword ptr [rbp+2480h+var_24B0]
 * 000000014003EA75: xor     edi, eax
 * 000000014003EA77: mov     eax, edi
 * 000000014003EA79: not     eax
 * 000000014003EA7B: ror     eax, 3
 * 000000014003EA7E: add     eax, dword ptr [rbp+2480h+var_24B8]
 * 000000014003EA81: imul    eax, dword ptr [rbp+2480h+var_2480]
 * 000000014003EA85: xor     r10d, eax
 * 000000014003EA88: mov     eax, r10d
 * 000000014003EA8B: sub     eax, dword ptr [rbp+2480h+var_24B0]
 * 000000014003EA8E: sub     eax, r11d
 * 000000014003EA91: xor     edi, eax
 * 000000014003EA93: movzx   eax, word ptr [rbp+2480h+var_F50+6]
 * 000000014003EA9A: xor     eax, edi
 * 000000014003EA9C: mov     ecx, edi
 * 000000014003EA9E: imul    eax, dword ptr [rbp+2480h+var_2470]
 * 000000014003EAA2: ror     ecx, 0Ah
 * 000000014003EAA5: xor     ecx, eax
 * 000000014003EAA7: movzx   eax, r11w
 * 000000014003EAAB: xor     r10d, ecx
 * 000000014003EAAE: mov     ecx, dword ptr [rbp+2480h+var_24B0]
 * 000000014003EAB1: xor     ecx, r10d
 * 000000014003EAB4: rol     ecx, 6
 * 000000014003EAB7: imul    ecx, eax
 * 000000014003EABA: mov     eax, r10d
 * 000000014003EABD: ror     eax, 3
 * 000000014003EAC0: xor     ecx, eax
 * 000000014003EAC2: xor     edi, ecx
 * 000000014003EAC4: movzx   ecx, word ptr [rbp+2480h+var_F50+6]
 * 000000014003EACB: mov     eax, edi
 * 000000014003EACD: ror     eax, 0Fh
 * 000000014003EAD0: sub     eax, ecx
 * 000000014003EAD2: imul    eax, dword ptr [rbp+2480h+var_24B0]
 * 000000014003EAD6: xor     r10d, eax
 * 000000014003EAD9: xor     ecx, r10d
 * 000000014003EADC: mov     eax, r10d
 * 000000014003EADF: imul    ecx, dword ptr [rbp+2480h+var_24B0]
 * 000000014003EAE3: shr     eax, 1
 * 000000014003EAE5: xor     ecx, eax
 * 000000014003EAE7: movzx   eax, r11w
 * 000000014003EAEB: xor     edi, ecx
 * 000000014003EAED: mov     ecx, r10d
 * 000000014003EAF0: sub     ecx, eax
 * 000000014003EAF2: mov     eax, r10d
 * 000000014003EAF5: rol     ecx, 3
 * 000000014003EAF8: imul    ecx, dword ptr [rbp+2480h+var_24B0]
 * 000000014003EAFC: shr     eax, 0Fh
 * 000000014003EAFF: xor     ecx, eax
 * 000000014003EB01: movzx   eax, r11w
 * 000000014003EB05: xor     edi, ecx
 * 000000014003EB07: mov     ecx, edi
 * 000000014003EB09: sub     ecx, eax
 * 000000014003EB0B: movzx   eax, word ptr [rbp+2480h+var_F50+2]
 * 000000014003EB12: imul    ecx, eax
 * 000000014003EB15: mov     eax, edi
 * 000000014003EB17: shr     eax, 0Dh
 * 000000014003EB1A: sub     ecx, eax
 * 000000014003EB1C: movzx   eax, r11w
 * 000000014003EB20: xor     r10d, ecx
 * 000000014003EB23: mov     ecx, r14d
 * 000000014003EB26: sub     ecx, r10d
 * 000000014003EB29: ror     ecx, 9
 * 000000014003EB2C: imul    ecx, eax
 * 000000014003EB2F: mov     eax, r10d
 * 000000014003EB32: ror     eax, 0Bh
 * 000000014003EB35: xor     ecx, eax
 * 000000014003EB37: xor     edi, ecx
 * 000000014003EB39: movzx   ecx, word ptr [rbp+2480h+var_F50+6]
 * 000000014003EB40: mov     eax, edi
 * 000000014003EB42: sub     eax, ecx
 * 000000014003EB44: sub     eax, r14d
 * 000000014003EB47: xor     r10d, eax
 * 000000014003EB4A: movzx   eax, word ptr [rbp+2480h+var_F50+2]
 * 000000014003EB51: xor     eax, r10d
 * 000000014003EB54: mov     ecx, r10d
 * 000000014003EB57: imul    eax, dword ptr [rbp+2480h+var_24B0]
 * 000000014003EB5B: ror     ecx, 7
 * 000000014003EB5E: sub     eax, ecx
 * 000000014003EB60: movzx   ecx, word ptr [rbp+2480h+var_F50+6]
 * 000000014003EB67: xor     edi, eax
 * 000000014003EB69: movzx   eax, word ptr [rbp+2480h+var_F50+2]
 * 000000014003EB70: xor     ecx, edi
 * 000000014003EB72: rol     ecx, 4
 * 000000014003EB75: imul    ecx, eax
 * 000000014003EB78: mov     eax, edi
 * 000000014003EB7A: ror     eax, 10h
 * 000000014003EB7D: sub     ecx, eax
 * 000000014003EB7F: xor     r10d, ecx
 * 000000014003EB82: mov     ecx, r14d
 * 000000014003EB85: sub     ecx, r10d
 * 000000014003EB88: ror     ecx, 0Ah
 * 000000014003EB8B: movzx   eax, r11w
 * 000000014003EB8F: imul    ecx, eax
 * 000000014003EB92: mov     eax, r10d
 * 000000014003EB95: ror     eax, 4
 * 000000014003EB98: add     ecx, eax
 * 000000014003EB9A: movzx   eax, word ptr [rbp+2480h+var_F50+6]
 * 000000014003EBA1: xor     edi, ecx
 * 000000014003EBA3: mov     ecx, edi
 * 000000014003EBA5: sub     ecx, r14d
 * 000000014003EBA8: ror     ecx, 4
 * 000000014003EBAB: imul    ecx, eax
 * 000000014003EBAE: mov     eax, edi
 * 000000014003EBB0: ror     eax, 9
 * 000000014003EBB3: xor     ecx, eax
 * 000000014003EBB5: xor     r10d, ecx
 * 000000014003EBB8: mov     ecx, r10d
 * 000000014003EBBB: mov     eax, r10d
 * 000000014003EBBE: rol     eax, 2
 * 000000014003EBC1: xor     ecx, r11d
 * 000000014003EBC4: rol     ecx, 8
 * 000000014003EBC7: imul    ecx, dword ptr [rbp+2480h+var_24B0]
 * 000000014003EBCB: sub     ecx, eax
 * 000000014003EBCD: movzx   eax, word ptr [rbp+2480h+var_F50+2]
 * 000000014003EBD4: xor     edi, ecx
 * 000000014003EBD6: mov     ecx, r11d
 * 000000014003EBD9: sub     ecx, edi
 * 000000014003EBDB: ror     ecx, 0Bh
 * 000000014003EBDE: imul    ecx, eax
 * 000000014003EBE1: mov     eax, edi
 * 000000014003EBE3: ror     eax, 0Ch
 * 000000014003EBE6: sub     ecx, eax
 * 000000014003EBE8: movzx   eax, r11w
 * 000000014003EBEC: xor     r10d, ecx
 * 000000014003EBEF: movzx   ecx, word ptr [rbp+2480h+var_F50+2]
 * 000000014003EBF6: xor     ecx, r10d
 * 000000014003EBF9: imul    ecx, eax
 * 000000014003EBFC: mov     eax, r10d
 * 000000014003EBFF: shr     eax, 8
 * 000000014003EC02: xor     ecx, eax
 * 000000014003EC04: mov     eax, r11d
 * 000000014003EC07: xor     eax, r14d
 * 000000014003EC0A: xor     edi, ecx
 * 000000014003EC0C: mov     rcx, [rbp+2480h+var_2438]
 * 000000014003EC10: xor     eax, r10d
 * 000000014003EC13: xor     eax, edi
 * 000000014003EC15: xor     edi, edx
 * 000000014003EC17: xor     eax, r12d
 * 000000014003EC1A: mov     [rbp+2480h+var_220C], edi
 * 000000014003EC20: mov     [rbp+2480h+var_2208], eax
 * 000000014003EC26: mov     edx, r9d
 * 000000014003EC29: mov     [rcx-4], dil
 * 000000014003EC2D: mov     r12d, r8d
 * 000000014003EC30: mov     al, byte ptr [rbp+2480h+var_2208]
 * 000000014003EC36: ror     [rbp+2480h+var_220C], 8
 * 000000014003EC3D: mov     [rcx], al
 * 000000014003EC3F: ror     [rbp+2480h+var_2208], 8
 * 000000014003EC46: mov     al, byte ptr [rbp+2480h+var_220C]
 * 000000014003EC4C: mov     [rcx-5], al
 * 000000014003EC4F: mov     al, byte ptr [rbp+2480h+var_2208]
 * 000000014003EC55: ror     [rbp+2480h+var_220C], 8
 * 000000014003EC5C: mov     [rcx-1], al
 * 000000014003EC5F: ror     [rbp+2480h+var_2208], 8
 * 000000014003EC66: mov     al, byte ptr [rbp+2480h+var_220C]
 * 000000014003EC6C: mov     [rcx-6], al
 * 000000014003EC6F: ror     [rbp+2480h+var_220C], 8
 * 000000014003EC76: mov     al, byte ptr [rbp+2480h+var_2208]
 * 000000014003EC7C: mov     [rcx-2], al
 * 000000014003EC7F: ror     [rbp+2480h+var_2208], 8
 * 000000014003EC86: mov     al, byte ptr [rbp+2480h+var_220C]
 * 000000014003EC8C: mov     [rcx-7], al
 * 000000014003EC8F: mov     al, byte ptr [rbp+2480h+var_2208]
 * 000000014003EC95: mov     [rcx-3], al
 * 000000014003EC98: mov     r11d, [rbp+2480h+var_220C]
 * 000000014003EC9F: mov     r10d, [rbp+2480h+var_2208]
 * 000000014003ECA6: ror     r11d, 8
 * 000000014003ECAA: ror     r10d, 8
 * 000000014003ECAE: add     rcx, rsi
 * 000000014003ECB1: mov     [rbp+2480h+var_220C], r11d
 * 000000014003ECB8: mov     [rbp+2480h+var_2438], rcx
 * 000000014003ECBC: mov     [rbp+2480h+var_2208], r10d
 * 000000014003ECC3: mov     ecx, dword ptr [rbp+2480h+var_24B0]
 * 000000014003ECC6: mov     rdi, [rsp+2580h+var_2510]
 * 000000014003ECCB: sub     r15, r13
 * 000000014003ECCE: jnz     loc_14003E983
 * 000000014003ECD4: mov     dl, byte ptr [rsp+2580h+var_2520]
 * 000000014003ECD8: mov     r15, 7F1137FAB69605Eh
 * 000000014003ECE2: mov     r12, [rbp+2480h+var_24F0]
 * 000000014003ECE6: mov     rcx, [rbp+2480h+var_2490]
 * 000000014003ECEA: movzx   eax, dl
 * 000000014003ECED: mov     [rcx+r12], rax
 * 000000014003ECF1: mov     r12, [rbp+2480h+var_24A0]
 * 000000014003ECF5: mov     [rbp+2480h+var_1CD8], r12
 * 000000014003ECFC: mov     [rbp+2480h+var_1CE0], rcx
 * 000000014003ED03: lea     rax, ?nEncryptionKey@?1??WarbirdUmGetEncryptionKey@@9@4_KA; unsigned __int64 `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey
 * 000000014003ED0A: mov     [rbp+2480h+var_1CF8], rsi
 * 000000014003ED11: mov     [rbp+2480h+var_1D00], rax
 * 000000014003ED18: lea     rax, ?EncryptionCipher@?1??WarbirdUmGetEncryptionCipher@@9@4PAEA; uchar near * `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher
 * 000000014003ED1F: mov     [rbp+2480h+var_1CE8], 0A0h
 * 000000014003ED2A: mov     [rbp+2480h+var_1CF0], rax
 * 000000014003ED31: call    cs:__imp_GetProcessHeap
 * 000000014003ED37: mov     r8d, 30h ; '0'; dwBytes
 * 000000014003ED3D: mov     edx, esi; dwFlags
 * 000000014003ED3F: mov     rcx, rax; hHeap
 * 000000014003ED42: call    cs:__imp_HeapAlloc
 * 000000014003ED48: mov     rdi, rax
 * 000000014003ED4B: xor     eax, eax
 * 000000014003ED4D: test    rdi, rdi
 * 000000014003ED50: jnz     short loc_14003ED62
 * 000000014003ED52: mov     rsi, [rsp+2580h+var_2508]
 * 000000014003ED57: mov     r12d, 0C0000017h
 * 000000014003ED5D: jmp     loc_14003EF03
 * 000000014003ED62: mov     [rdi], r12d
 * 000000014003ED65: mov     r12d, r12d
 * 000000014003ED68: call    cs:__imp_GetProcessHeap
 * 000000014003ED6E: mov     r8d, r12d; dwBytes
 * 000000014003ED71: mov     edx, esi; dwFlags
 * 000000014003ED73: mov     rcx, rax; hHeap
 * 000000014003ED76: call    cs:__imp_HeapAlloc
 * 000000014003ED7C: test    rax, rax
 * 000000014003ED7F: jnz     short loc_14003ED91
 * 000000014003ED81: mov     rsi, [rsp+2580h+var_2508]
 * 000000014003ED86: mov     r12d, 0C0000017h
 * 000000014003ED8C: jmp     loc_14003EE6C
 * 000000014003ED91: mov     [rdi+8], rax
 * 000000014003ED95: mov     rdx, [rbp+2480h+var_2490]; Src
 * 000000014003ED99: mov     r8, r12; Size
 * 000000014003ED9C: mov     rcx, rax; void *
 * 000000014003ED9F: call    memcpy_0
 * 000000014003EDA4: mov     r12d, 0A0h
 * 000000014003EDAA: mov     [rdi+10h], r12d
 * 000000014003EDAE: call    cs:__imp_GetProcessHeap
 * 000000014003EDB4: mov     r8d, r12d; dwBytes
 * 000000014003EDB7: mov     edx, esi; dwFlags
 * 000000014003EDB9: mov     rcx, rax; hHeap
 * 000000014003EDBC: call    cs:__imp_HeapAlloc
 * 000000014003EDC2: mov     rcx, rax
 * 000000014003EDC5: test    rax, rax
 * 000000014003EDC8: jz      short loc_14003ED81
 * 000000014003EDCA: mov     [rdi+18h], rax
 * 000000014003EDCE: lea     rax, ?EncryptionCipher@?1??WarbirdUmGetEncryptionCipher@@9@4PAEA; uchar near * `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher
 * 000000014003EDD5: movups  xmm0, xmmword ptr [rax]
 * 000000014003EDD8: lea     edx, [r12-20h]
 * 000000014003EDDD: movups  xmmword ptr [rcx], xmm0
 * 000000014003EDE0: movups  xmm1, xmmword ptr [rax+10h]
 * 000000014003EDE4: movups  xmmword ptr [rcx+10h], xmm1
 * 000000014003EDE8: movups  xmm0, xmmword ptr [rax+20h]
 * 000000014003EDEC: movups  xmmword ptr [rcx+20h], xmm0
 * 000000014003EDF0: movups  xmm1, xmmword ptr [rax+30h]
 * 000000014003EDF4: movups  xmmword ptr [rcx+30h], xmm1
 * 000000014003EDF8: movups  xmm0, xmmword ptr [rax+40h]
 * 000000014003EDFC: movups  xmmword ptr [rcx+40h], xmm0
 * 000000014003EE00: movups  xmm1, xmmword ptr [rax+50h]
 * 000000014003EE04: movups  xmmword ptr [rcx+50h], xmm1
 * 000000014003EE08: movups  xmm0, xmmword ptr [rax+60h]
 * 000000014003EE0C: movups  xmmword ptr [rcx+60h], xmm0
 * 000000014003EE10: movups  xmm1, xmmword ptr [rax+70h]
 * 000000014003EE14: movups  xmmword ptr [rcx+rdx-10h], xmm1
 * 000000014003EE19: movups  xmm0, xmmword ptr [rax+rdx]
 * 000000014003EE1D: movups  xmmword ptr [rcx+rdx], xmm0
 * 000000014003EE21: movups  xmm1, xmmword ptr [rax+rdx+10h]
 * 000000014003EE26: movups  xmmword ptr [rcx+rdx+10h], xmm1
 * 000000014003EE2B: mov     [rdi+20h], esi
 * 000000014003EE2E: call    cs:__imp_GetProcessHeap
 * 000000014003EE34: mov     r8, rsi; dwBytes
 * 000000014003EE37: mov     edx, esi; dwFlags
 * 000000014003EE39: mov     rcx, rax; hHeap
 * 000000014003EE3C: call    cs:__imp_HeapAlloc
 * 000000014003EE42: xor     ecx, ecx
 * 000000014003EE44: test    rax, rax
 * 000000014003EE47: jz      loc_14003ED81
 * 000000014003EE4D: mov     [rdi+28h], rax
 * 000000014003EE51: movsd   xmm0, cs:?nEncryptionKey@?1??WarbirdUmGetEncryptionKey@@9@4_KA; unsigned __int64 `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey
 * 000000014003EE59: mov     rsi, rdi
 * 000000014003EE5C: movsd   qword ptr [rax], xmm0
 * 000000014003EE60: mov     r12d, ecx
 * 000000014003EE63: xor     eax, eax
 * 000000014003EE65: mov     [rsp+2580h+var_2508], rdi
 * 000000014003EE6A: mov     edi, eax
 * 000000014003EE6C: test    rdi, rdi
 * 000000014003EE6F: jz      loc_14003EF01
 * 000000014003EE75: mov     rax, [rdi+8]
 * 000000014003EE79: mov     [rbp+2480h+var_24F0], rax
 * 000000014003EE7D: test    rax, rax
 * 000000014003EE80: jz      short loc_14003EE9D
 * 000000014003EE82: call    cs:__imp_GetProcessHeap
 * 000000014003EE88: mov     r8, [rbp+2480h+var_24F0]; lpMem
 * 000000014003EE8C: xor     edx, edx; dwFlags
 * 000000014003EE8E: mov     rcx, rax; hHeap
 * 000000014003EE91: call    cs:__imp_HeapFree
 * 000000014003EE97: xor     eax, eax
 * 000000014003EE99: mov     [rdi+8], rax
 * 000000014003EE9D: mov     rax, [rdi+18h]
 * 000000014003EEA1: mov     [rbp+2480h+var_24F0], rax
 * 000000014003EEA5: test    rax, rax
 * 000000014003EEA8: jz      short loc_14003EEC5
 * 000000014003EEAA: call    cs:__imp_GetProcessHeap
 * 000000014003EEB0: mov     r8, [rbp+2480h+var_24F0]; lpMem
 * 000000014003EEB4: xor     edx, edx; dwFlags
 * 000000014003EEB6: mov     rcx, rax; hHeap
 * 000000014003EEB9: call    cs:__imp_HeapFree
 * 000000014003EEBF: xor     eax, eax
 * 000000014003EEC1: mov     [rdi+18h], rax
 * 000000014003EEC5: mov     rax, [rdi+28h]
 * 000000014003EEC9: mov     [rbp+2480h+var_24F0], rax
 * 000000014003EECD: test    rax, rax
 * 000000014003EED0: jz      short loc_14003EEED
 * 000000014003EED2: call    cs:__imp_GetProcessHeap
 * 000000014003EED8: mov     r8, [rbp+2480h+var_24F0]; lpMem
 * 000000014003EEDC: xor     edx, edx; dwFlags
 * 000000014003EEDE: mov     rcx, rax; hHeap
 * 000000014003EEE1: call    cs:__imp_HeapFree
 * 000000014003EEE7: xor     eax, eax
 * 000000014003EEE9: mov     [rdi+28h], rax
 * 000000014003EEED: call    cs:__imp_GetProcessHeap
 * 000000014003EEF3: mov     r8, rdi; lpMem
 * 000000014003EEF6: xor     edx, edx; dwFlags
 * 000000014003EEF8: mov     rcx, rax; hHeap
 * 000000014003EEFB: call    cs:__imp_HeapFree
 * 000000014003EF01: xor     eax, eax
 * 000000014003EF03: test    r12d, r12d
 * 000000014003EF06: js      short loc_14003EF14
 * 000000014003EF08: mov     [rbp+2480h+var_1D18], rsi
 * 000000014003EF0F: mov     rdi, rax
 * 000000014003EF12: jmp     short loc_14003EF21
 * 000000014003EF14: mov     rdi, [rsp+2580h+var_2508]
 * 000000014003EF19: jmp     short loc_14003EF21
 * 000000014003EF1B: mov     r12d, 0C0000001h
 * 000000014003EF21: mov     rsi, [rbp+2480h+var_1CE0]
 * 000000014003EF28: test    rsi, rsi
 * 000000014003EF2B: jz      short loc_14003EF4A
 * 000000014003EF2D: call    cs:__imp_GetProcessHeap
 * 000000014003EF33: mov     r8, rsi; lpMem
 * 000000014003EF36: xor     edx, edx; dwFlags
 * 000000014003EF38: mov     rcx, rax; hHeap
 * 000000014003EF3B: call    cs:__imp_HeapFree
 * 000000014003EF41: xor     eax, eax
 * 000000014003EF43: mov     [rbp+2480h+var_1CE0], rax
 * 000000014003EF4A: test    rdi, rdi
 * 000000014003EF4D: jz      short loc_14003EFCC
 * 000000014003EF4F: mov     rsi, [rdi+8]
 * 000000014003EF53: test    rsi, rsi
 * 000000014003EF56: jz      short loc_14003EF72
 * 000000014003EF58: call    cs:__imp_GetProcessHeap
 * 000000014003EF5E: mov     r8, rsi; lpMem
 * 000000014003EF61: xor     edx, edx; dwFlags
 * 000000014003EF63: mov     rcx, rax; hHeap
 * 000000014003EF66: call    cs:__imp_HeapFree
 * 000000014003EF6C: xor     eax, eax
 * 000000014003EF6E: mov     [rdi+8], rax
 * 000000014003EF72: mov     rsi, [rdi+18h]
 * 000000014003EF76: test    rsi, rsi
 * 000000014003EF79: jz      short loc_14003EF95
 * 000000014003EF7B: call    cs:__imp_GetProcessHeap
 * 000000014003EF81: mov     r8, rsi; lpMem
 * 000000014003EF84: xor     edx, edx; dwFlags
 * 000000014003EF86: mov     rcx, rax; hHeap
 * 000000014003EF89: call    cs:__imp_HeapFree
 * 000000014003EF8F: xor     eax, eax
 * 000000014003EF91: mov     [rdi+18h], rax
 * 000000014003EF95: mov     rsi, [rdi+28h]
 * 000000014003EF99: test    rsi, rsi
 * 000000014003EF9C: jz      short loc_14003EFB8
 * 000000014003EF9E: call    cs:__imp_GetProcessHeap
 * 000000014003EFA4: mov     r8, rsi; lpMem
 * 000000014003EFA7: xor     edx, edx; dwFlags
 * 000000014003EFA9: mov     rcx, rax; hHeap
 * 000000014003EFAC: call    cs:__imp_HeapFree
 * 000000014003EFB2: xor     eax, eax
 * 000000014003EFB4: mov     [rdi+28h], rax
 * 000000014003EFB8: call    cs:__imp_GetProcessHeap
 * 000000014003EFBE: mov     r8, rdi; lpMem
 * 000000014003EFC1: xor     edx, edx; dwFlags
 * 000000014003EFC3: mov     rcx, rax; hHeap
 * 000000014003EFC6: call    cs:__imp_HeapFree
 * 000000014003EFCC: or      r12d, 10000000h
 * 000000014003EFD3: mov     [rbp+2480h+var_2468], r12d
 * 000000014003EFD7: jl      loc_14004016B
 * 000000014003EFDD: mov     rsi, [rbp+2480h+var_1D18]
 * 000000014003EFE4: lea     r8, [rbp+2480h+var_2204]
 * 000000014003EFEB: mov     ecx, ebx
 * 000000014003EFED: mov     [rbp+2480h+var_2204], ebx
 * 000000014003EFF3: mov     edx, [rsi]
 * 000000014003EFF5: mov     edi, [rsi+20h]
 * 000000014003EFF8: call    RtlUIntAdd
 * 000000014003EFFD: mov     r12d, eax
 * 000000014003F000: test    eax, eax
 * 000000014003F002: js      short loc_14003F067
 * 000000014003F004: mov     ecx, [rbp+2480h+var_2204]
 * 000000014003F00A: lea     r8, [rbp+2480h+var_2204]
 * 000000014003F011: mov     edx, ebx
 * 000000014003F013: call    RtlUIntAdd
 * 000000014003F018: mov     r12d, eax
 * 000000014003F01B: test    eax, eax
 * 000000014003F01D: js      short loc_14003F067
 * 000000014003F01F: mov     edx, [rsi+10h]
 * 000000014003F022: lea     r8, [rbp+2480h+var_2204]
 * 000000014003F029: mov     ecx, [rbp+2480h+var_2204]
 * 000000014003F02F: call    RtlUIntAdd
 * 000000014003F034: mov     r12d, eax
 * 000000014003F037: test    eax, eax
 * 000000014003F039: js      short loc_14003F067
 * 000000014003F03B: mov     eax, [rbp+2480h+var_2204]
 * 000000014003F041: lea     ecx, [rax+4]
 * 000000014003F044: cmp     ecx, eax
 * 000000014003F046: jb      short loc_14003F05C
 * 000000014003F048: lea     eax, [rdi+rcx]
 * 000000014003F04B: cmp     eax, ecx
 * 000000014003F04D: jb      short loc_14003F05C
 * 000000014003F04F: xor     ecx, ecx
 * 000000014003F051: mov     [rbp+2480h+var_2200], eax
 * 000000014003F057: mov     r12d, ecx
 * 000000014003F05A: jmp     short loc_14003F06D
 * 000000014003F05C: mov     r12d, 0C0000095h
 * 000000014003F062: jmp     loc_14003F1D9
 * 000000014003F067: mov     eax, [rbp+2480h+var_2200]
 * 000000014003F06D: test    r12d, r12d
 * 000000014003F070: js      loc_14003F1D9
 * 000000014003F076: mov     edi, eax
 * 000000014003F078: call    cs:__imp_GetProcessHeap
 * 000000014003F07E: mov     r8d, edi; dwBytes
 * 000000014003F081: mov     edx, 8; dwFlags
 * 000000014003F086: mov     rcx, rax; hHeap
 * 000000014003F089: call    cs:__imp_HeapAlloc
 * 000000014003F08F: mov     rdi, rax
 * 000000014003F092: mov     [rsp+2580h+var_2508], rax
 * 000000014003F097: xor     eax, eax
 * 000000014003F099: test    rdi, rdi
 * 000000014003F09C: jnz     short loc_14003F0A9
 * 000000014003F09E: mov     r12d, 0C0000017h
 * 000000014003F0A4: jmp     loc_14003F1DB
 * 000000014003F0A9: mov     eax, [rsi]
 * 000000014003F0AB: lea     r8, [rbp+2480h+var_1CD0]
 * 000000014003F0B2: mov     rdx, rbx
 * 000000014003F0B5: mov     [rdi], eax
 * 000000014003F0B7: mov     rcx, rdi
 * 000000014003F0BA: mov     [rbp+2480h+var_1CD0], rdi
 * 000000014003F0C1: call    RtlULongLongAdd
 * 000000014003F0C6: mov     r12d, eax
 * 000000014003F0C9: test    eax, eax
 * 000000014003F0CB: js      loc_14003F1C0
 * 000000014003F0D1: mov     r8d, [rsi]; Size
 * 000000014003F0D4: mov     rdx, [rsi+8]; Src
 * 000000014003F0D8: mov     rcx, [rbp+2480h+var_1CD0]; void *
 * 000000014003F0DF: call    memcpy_0
 * 000000014003F0E4: mov     edx, [rsi]
 * 000000014003F0E6: lea     r8, [rbp+2480h+var_1CD0]
 * 000000014003F0ED: mov     rcx, [rbp+2480h+var_1CD0]
 * 000000014003F0F4: call    RtlULongLongAdd
 * 000000014003F0F9: mov     r12d, eax
 * 000000014003F0FC: test    eax, eax
 * 000000014003F0FE: js      loc_14003F1C0
 * 000000014003F104: mov     rcx, [rbp+2480h+var_1CD0]
 * 000000014003F10B: lea     r8, [rbp+2480h+var_1CD0]
 * 000000014003F112: mov     eax, [rsi+10h]
 * 000000014003F115: mov     rdx, rbx
 * 000000014003F118: mov     [rcx], eax
 * 000000014003F11A: call    RtlULongLongAdd
 * 000000014003F11F: mov     r12d, eax
 * 000000014003F122: test    eax, eax
 * 000000014003F124: js      loc_14003F1C0
 * 000000014003F12A: mov     r8d, [rsi+10h]; Size
 * 000000014003F12E: mov     rdx, [rsi+18h]; Src
 * 000000014003F132: mov     rcx, [rbp+2480h+var_1CD0]; void *
 * 000000014003F139: call    memcpy_0
 * 000000014003F13E: mov     edx, [rsi+10h]
 * 000000014003F141: lea     r8, [rbp+2480h+var_1CD0]
 * 000000014003F148: mov     rcx, [rbp+2480h+var_1CD0]
 * 000000014003F14F: call    RtlULongLongAdd
 * 000000014003F154: mov     r12d, eax
 * 000000014003F157: test    eax, eax
 * 000000014003F159: js      short loc_14003F1C0
 * 000000014003F15B: mov     rcx, [rbp+2480h+var_1CD0]
 * 000000014003F162: lea     r8, [rbp+2480h+var_1CD0]
 * 000000014003F169: mov     eax, [rsi+20h]
 * 000000014003F16C: mov     rdx, rbx
 * 000000014003F16F: mov     [rcx], eax
 * 000000014003F171: call    RtlULongLongAdd
 * 000000014003F176: mov     r12d, eax
 * 000000014003F179: test    eax, eax
 * 000000014003F17B: js      short loc_14003F1C0
 * 000000014003F17D: mov     rdi, [rbp+2480h+var_1CD0]
 * 000000014003F184: mov     r8d, [rsi+20h]; Size
 * 000000014003F188: mov     rcx, rdi; void *
 * 000000014003F18B: mov     rdx, [rsi+28h]; Src
 * 000000014003F18F: call    memcpy_0
 * 000000014003F194: mov     eax, [rsi+20h]
 * 000000014003F197: add     rax, rdi
 * 000000014003F19A: cmp     rax, rdi
 * 000000014003F19D: mov     rdi, [rsp+2580h+var_2508]
 * 000000014003F1A2: jb      short loc_14003F1BA
 * 000000014003F1A4: xor     eax, eax
 * 000000014003F1A6: mov     [rbp+2480h+lpMem], rdi
 * 000000014003F1AA: mov     r12d, eax
 * 000000014003F1AD: mov     edi, eax
 * 000000014003F1AF: mov     eax, [rbp+2480h+var_2200]
 * 000000014003F1B5: mov     dword ptr [rbp+2480h+var_24F8], eax
 * 000000014003F1B8: jmp     short loc_14003F1C0
 * 000000014003F1BA: mov     r12d, 0C0000095h
 * 000000014003F1C0: test    rdi, rdi
 * 000000014003F1C3: jz      short loc_14003F1D9
 * 000000014003F1C5: call    cs:__imp_GetProcessHeap
 * 000000014003F1CB: mov     r8, rdi; lpMem
 * 000000014003F1CE: xor     edx, edx; dwFlags
 * 000000014003F1D0: mov     rcx, rax; hHeap
 * 000000014003F1D3: call    cs:__imp_HeapFree
 * 000000014003F1D9: xor     eax, eax
 * 000000014003F1DB: mov     edi, 10000000h
 * 000000014003F1E0: or      r12d, edi
 * 000000014003F1E3: mov     [rbp+2480h+var_2468], r12d
 * 000000014003F1E7: jl      loc_14004016B
 * 000000014003F1ED: mov     esi, 8
 * 000000014003F1F2: mov     [rbp+2480h+var_1CC8], rax
 * 000000014003F1F9: mov     [rbp+2480h+var_21F4], esi
 * 000000014003F1FF: mov     r10d, eax
 * 000000014003F202: mov     [rbp+2480h+var_21FC], eax
 * 000000014003F208: mov     [rbp+2480h+var_1CC0], rax
 * 000000014003F20F: mov     [rbp+2480h+var_21F8], eax
 * 000000014003F215: mov     edx, dword ptr [rsp+2580h+var_2518]
 * 000000014003F219: lea     r8, [rbp+2480h+var_21F4]
 * 000000014003F220: mov     ecx, esi
 * 000000014003F222: call    RtlUIntAdd
 * 000000014003F227: mov     r12d, eax
 * 000000014003F22A: or      r12d, edi
 * 000000014003F22D: mov     [rbp+2480h+var_2468], r12d
 * 000000014003F231: jl      loc_14003F4AC
 * 000000014003F237: mov     edx, [rbp+2480h+var_21F4]
 * 000000014003F23D: mov     edi, [rbp+2480h+var_21F0]
 * 000000014003F243: add     rdx, 7
 * 000000014003F247: and     edx, 0FFFFFFF8h
 * 000000014003F24A: cmp     edx, [rbp+2480h+var_21F4]
 * 000000014003F250: jnb     short loc_14003F25A
 * 000000014003F252: mov     r12d, 0C0000095h
 * 000000014003F258: jmp     short loc_14003F280
 * 000000014003F25A: lea     ecx, [rdx+8]
 * 000000014003F25D: or      eax, 0FFFFFFFFh
 * 000000014003F260: cmp     ecx, edx
 * 000000014003F262: cmovnb  eax, ecx
 * 000000014003F265: sbb     r12d, r12d
 * 000000014003F268: and     r12d, 0C0000095h
 * 000000014003F26F: mov     [rbp+2480h+var_21EC], eax
 * 000000014003F275: cmp     ecx, edx
 * 000000014003F277: cmovnb  edi, eax
 * 000000014003F27A: mov     [rbp+2480h+var_21F0], edi
 * 000000014003F280: mov     [rbp+2480h+var_2468], r12d
 * 000000014003F284: xor     eax, eax
 * 000000014003F286: test    r12d, r12d
 * 000000014003F289: js      loc_14004016D
 * 000000014003F28F: cmp     [rbp+2480h+var_1A84+4], rax
 * 000000014003F296: jnz     short loc_14003F2A7
 * 000000014003F298: mov     r12d, 0C000000Dh
 * 000000014003F29E: mov     [rbp+2480h+var_2468], r12d
 * 000000014003F2A2: jmp     loc_14003F4AE
 * 000000014003F2A7: cmp     [rbp+2480h+var_1A88], r13d
 * 000000014003F2AE: jbe     short loc_14003F298
 * 000000014003F2B0: mov     rcx, [rbp+2480h+var_1A84+4]
 * 000000014003F2B7: mov     r9d, eax
 * 000000014003F2BA: mov     [rbp+2480h+var_1CB8], rcx
 * 000000014003F2C1: mov     r11d, [rcx]
 * 000000014003F2C4: lea     r8, [rbp+2480h+var_1CB8]
 * 000000014003F2CB: mov     rdx, rbx
 * 000000014003F2CE: call    RtlULongLongAdd
 * 000000014003F2D3: mov     [rbp+2480h+var_2468], eax
 * 000000014003F2D6: mov     r12d, eax
 * 000000014003F2D9: test    eax, eax
 * 000000014003F2DB: js      loc_14003F4AC
 * 000000014003F2E1: mov     rcx, [rbp+2480h+var_1CB8]
 * 000000014003F2E8: lea     r8, [rbp+2480h+var_1CB8]
 * 000000014003F2EF: mov     edx, r11d
 * 000000014003F2F2: call    RtlULongLongAdd
 * 000000014003F2F7: mov     [rbp+2480h+var_2468], eax
 * 000000014003F2FA: mov     r12d, eax
 * 000000014003F2FD: test    eax, eax
 * 000000014003F2FF: js      loc_14003F4AC
 * 000000014003F305: add     r9d, r13d
 * 000000014003F308: cmp     r9d, r13d
 * 000000014003F30B: jnb     short loc_14003F316
 * 000000014003F30D: mov     rcx, [rbp+2480h+var_1CB8]
 * 000000014003F314: jmp     short loc_14003F2C1
 * 000000014003F316: mov     rax, [rbp+2480h+var_1CB8]
 * 000000014003F31D: mov     edx, [rax]
 * 000000014003F31F: lea     rcx, [rax+4]
 * 000000014003F323: cmp     rcx, rax
 * 000000014003F326: jb      short loc_14003F332
 * 000000014003F328: xor     eax, eax
 * 000000014003F32A: mov     r12d, eax
 * 000000014003F32D: mov     [rbp+2480h+var_2468], eax
 * 000000014003F330: jmp     short loc_14003F342
 * 000000014003F332: mov     r12d, 0C0000095h
 * 000000014003F338: or      rcx, 0FFFFFFFFFFFFFFFFh
 * 000000014003F33C: mov     [rbp+2480h+var_2468], r12d
 * 000000014003F340: xor     eax, eax
 * 000000014003F342: mov     [rbp+2480h+var_1CB8], rcx
 * 000000014003F349: test    r12d, r12d
 * 000000014003F34C: js      loc_14003F4AC
 * 000000014003F352: test    edx, edx
 * 000000014003F354: mov     [rbp+2480h+var_21FC], edx
 * 000000014003F35A: mov     r10d, edx
 * 000000014003F35D: cmovz   rcx, rax
 * 000000014003F361: mov     [rbp+2480h+var_1CB8], rcx
 * 000000014003F368: mov     [rbp+2480h+var_1CC8], rcx
 * 000000014003F36F: test    r12d, r12d
 * 000000014003F372: js      loc_14003F4AC
 * 000000014003F378: cmp     [rbp+2480h+var_1A88], 2
 * 000000014003F37F: ja      short loc_14003F38C
 * 000000014003F381: mov     r12d, 0C000000Dh
 * 000000014003F387: jmp     loc_14003F4A8
 * 000000014003F38C: mov     rax, [rbp+2480h+var_1A84+4]
 * 000000014003F393: xor     ecx, ecx
 * 000000014003F395: mov     edx, ecx
 * 000000014003F397: lea     rcx, [rax+4]
 * 000000014003F39B: cmp     rcx, rax
 * 000000014003F39E: jb      loc_14003F4A2
 * 000000014003F3A4: mov     eax, [rax]
 * 000000014003F3A6: add     rax, rcx
 * 000000014003F3A9: cmp     rax, rcx
 * 000000014003F3AC: jb      loc_14003F4A2
 * 000000014003F3B2: add     edx, r13d
 * 000000014003F3B5: cmp     edx, 2
 * 000000014003F3B8: jb      short loc_14003F397
 * 000000014003F3BA: mov     r9d, [rax]
 * 000000014003F3BD: lea     rcx, [rax+4]
 * 000000014003F3C1: cmp     rcx, rax
 * 000000014003F3C4: jb      loc_14003F4A2
 * 000000014003F3CA: xor     eax, eax
 * 000000014003F3CC: mov     [rbp+2480h+var_21F8], r9d
 * 000000014003F3D3: test    r9d, r9d
 * 000000014003F3D6: cmovnz  rax, rcx
 * 000000014003F3DA: mov     [rbp+2480h+var_1CC0], rax
 * 000000014003F3E1: lea     r8, [rbp+2480h+var_21E8]
 * 000000014003F3E8: mov     [rbp+2480h+var_21E8], ebx
 * 000000014003F3EE: mov     edx, edi
 * 000000014003F3F0: mov     ecx, ebx
 * 000000014003F3F2: call    RtlUIntAdd
 * 000000014003F3F7: mov     [rbp+2480h+var_2468], eax
 * 000000014003F3FA: mov     r12d, eax
 * 000000014003F3FD: test    eax, eax
 * 000000014003F3FF: js      short loc_14003F47A
 * 000000014003F401: mov     ecx, [rbp+2480h+var_21E8]
 * 000000014003F407: lea     r8, [rbp+2480h+var_21E8]
 * 000000014003F40E: mov     edx, ebx
 * 000000014003F410: call    RtlUIntAdd
 * 000000014003F415: mov     [rbp+2480h+var_2468], eax
 * 000000014003F418: mov     r12d, eax
 * 000000014003F41B: test    eax, eax
 * 000000014003F41D: js      short loc_14003F47A
 * 000000014003F41F: mov     ecx, [rbp+2480h+var_21E8]
 * 000000014003F425: lea     r8, [rbp+2480h+var_21E8]
 * 000000014003F42C: mov     edx, r10d
 * 000000014003F42F: call    RtlUIntAdd
 * 000000014003F434: mov     [rbp+2480h+var_2468], eax
 * 000000014003F437: mov     r12d, eax
 * 000000014003F43A: test    eax, eax
 * 000000014003F43C: js      short loc_14003F47A
 * 000000014003F43E: mov     ecx, [rbp+2480h+var_21E8]
 * 000000014003F444: lea     r8, [rbp+2480h+var_21E8]
 * 000000014003F44B: mov     edx, ebx
 * 000000014003F44D: call    RtlUIntAdd
 * 000000014003F452: mov     [rbp+2480h+var_2468], eax
 * 000000014003F455: mov     r12d, eax
 * 000000014003F458: test    eax, eax
 * 000000014003F45A: js      short loc_14003F47A
 * 000000014003F45C: mov     eax, [rbp+2480h+var_21E8]
 * 000000014003F462: lea     ecx, [r9+rax]
 * 000000014003F466: cmp     ecx, eax
 * 000000014003F468: jb      short loc_14003F4A2
 * 000000014003F46A: xor     eax, eax
 * 000000014003F46C: mov     [rbp+2480h+var_21E4], ecx
 * 000000014003F472: mov     r12d, eax
 * 000000014003F475: mov     [rbp+2480h+var_2468], eax
 * 000000014003F478: jmp     short loc_14003F480
 * 000000014003F47A: mov     ecx, [rbp+2480h+var_21E4]
 * 000000014003F480: test    r12d, r12d
 * 000000014003F483: js      short loc_14003F4AC
 * 000000014003F485: xor     eax, eax
 * 000000014003F487: cmp     ecx, 400000h
 * 000000014003F48D: jbe     short loc_14003F49A
 * 000000014003F48F: mov     r12d, 8000FFFFh
 * 000000014003F495: jmp     loc_14003F5F2
 * 000000014003F49A: mov     dword ptr [rbp+2480h+var_2218], ecx
 * 000000014003F4A0: jmp     short loc_14003F4AE
 * 000000014003F4A2: mov     r12d, 0C0000095h
 * 000000014003F4A8: mov     [rbp+2480h+var_2468], r12d
 * 000000014003F4AC: xor     eax, eax
 * 000000014003F4AE: test    r12d, r12d
 * 000000014003F4B1: js      loc_14004016D
 * 000000014003F4B7: mov     edi, dword ptr [rbp+2480h+var_2218]
 * 000000014003F4BD: call    cs:__imp_GetProcessHeap
 * 000000014003F4C3: mov     r8d, edi; dwBytes
 * 000000014003F4C6: mov     edx, esi; dwFlags
 * 000000014003F4C8: mov     rcx, rax; hHeap
 * 000000014003F4CB: call    cs:__imp_HeapAlloc
 * 000000014003F4D1: xor     ecx, ecx
 * 000000014003F4D3: test    rax, rax
 * 000000014003F4D6: jnz     short loc_14003F4E2
 * 000000014003F4D8: mov     r12d, 0D0000017h
 * 000000014003F4DE: mov     edi, ecx
 * 000000014003F4E0: jmp     short loc_14003F4EF
 * 000000014003F4E2: mov     rdi, rax
 * 000000014003F4E5: mov     [rbp+2480h+var_2500], rax
 * 000000014003F4E9: mov     r12d, 10000000h
 * 000000014003F4EF: xor     eax, eax
 * 000000014003F4F1: mov     [rbp+2480h+var_2468], r12d
 * 000000014003F4F5: test    r12d, r12d
 * 000000014003F4F8: js      loc_14004016D
 * 000000014003F4FE: mov     rax, [rbp+2480h+lpMem]
 * 000000014003F502: test    rax, rax
 * 000000014003F505: jnz     short loc_14003F512
 * 000000014003F507: mov     r12d, 80070057h
 * 000000014003F50D: jmp     loc_140040167
 * 000000014003F512: test    rdi, rdi
 * 000000014003F515: jz      short loc_14003F507
 * 000000014003F517: mov     [rbp+2480h+var_1868], rax
 * 000000014003F51E: lea     r8, [rbp+2480h+var_1CB0]; phModule
 * 000000014003F525: mov     eax, dword ptr [rbp+2480h+var_24F8]
 * 000000014003F528: lea     rdx, ModuleName; "ntdll.dll"
 * 000000014003F52F: mov     [rbp+2480h+var_1858], eax
 * 000000014003F535: mov     ecx, r13d; dwFlags
 * 000000014003F538: mov     eax, dword ptr [rbp+2480h+var_2218]
 * 000000014003F53E: mov     [rbp+2480h+var_1854], eax
 * 000000014003F544: xor     eax, eax
 * 000000014003F546: mov     [rbp+2480h+var_1850], eax
 * 000000014003F54C: mov     [rbp+2480h+var_1860], rdi
 * 000000014003F553: call    cs:__imp_GetModuleHandleExW
 * 000000014003F559: test    eax, eax
 * 000000014003F55B: jnz     short loc_14003F58F
 * 000000014003F55D: call    cs:__imp_GetLastError
 * 000000014003F563: mov     [rbp+2480h+var_2468], eax
 * 000000014003F566: mov     r12d, eax
 * 000000014003F569: test    eax, eax
 * 000000014003F56B: jle     short loc_14003F57F
 * 000000014003F56D: movzx   r12d, r12w
 * 000000014003F571: or      r12d, 80070000h
 * 000000014003F578: mov     [rbp+2480h+var_2468], r12d
 * 000000014003F57C: test    r12d, r12d
 * 000000014003F57F: mov     edx, dword ptr [rbp+2480h+var_2218]
 * 000000014003F585: js      short loc_14003F5E1
 * 000000014003F587: mov     r12d, 80004005h
 * 000000014003F58D: jmp     short loc_14003F5DD
 * 000000014003F58F: mov     rcx, [rbp+2480h+var_1CB0]; hModule
 * 000000014003F596: lea     rdx, aNtquerysystemi; "NtQuerySystemInformation"
 * 000000014003F59D: call    cs:__imp_GetProcAddress
 * 000000014003F5A3: test    rax, rax
 * 000000014003F5A6: jz      short loc_14003F55D
 * 000000014003F5A8: xor     r9d, r9d
 * 000000014003F5AB: lea     rdx, [rbp+2480h+var_1868]
 * 000000014003F5B2: lea     r8d, [r9+20h]
 * 000000014003F5B6: lea     ecx, [r8+66h]
 * 000000014003F5BA: call    cs:__guard_dispatch_icall_fptr
 * 000000014003F5C0: mov     edx, dword ptr [rbp+2480h+var_2218]
 * 000000014003F5C6: mov     r12d, eax
 * 000000014003F5C9: or      r12d, 10000000h
 * 000000014003F5D0: cmovge  edx, [rbp+2480h+var_1854]
 * 000000014003F5D7: mov     dword ptr [rbp+2480h+var_2218], edx
 * 000000014003F5DD: mov     [rbp+2480h+var_2468], r12d
 * 000000014003F5E1: xor     eax, eax
 * 000000014003F5E3: cmp     r12d, 0D0000023h
 * 000000014003F5EA: jnz     short loc_14003F5FB
 * 000000014003F5EC: mov     r12d, 8007007Ah
 * 000000014003F5F2: mov     [rbp+2480h+var_2468], r12d
 * 000000014003F5F6: jmp     loc_14004016D
 * 000000014003F5FB: test    r12d, r12d
 * 000000014003F5FE: js      loc_14004016D
 * 000000014003F604: mov     [rsp+2580h+var_2508], rax
 * 000000014003F609: cmp     edx, ebx
 * 000000014003F60B: jnb     short loc_14003F61B
 * 000000014003F60D: mov     r12d, 0C000003Eh
 * 000000014003F613: mov     rcx, rax
 * 000000014003F616: jmp     loc_14003F99F
 * 000000014003F61B: mov     rax, [rbp+2480h+var_2500]
 * 000000014003F61F: mov     edi, [rdi]
 * 000000014003F621: mov     dword ptr [rsp+2580h+var_2518], edi
 * 000000014003F625: lea     rcx, [rax+4]
 * 000000014003F629: cmp     rcx, rax
 * 000000014003F62C: jb      loc_14003F993
 * 000000014003F632: lea     eax, [rdx-4]
 * 000000014003F635: cmp     eax, edi
 * 000000014003F637: jnb     short loc_14003F644
 * 000000014003F639: mov     r12d, 0C000003Eh
 * 000000014003F63F: jmp     loc_14003F999
 * 000000014003F644: lea     r9, [rcx+rdi]
 * 000000014003F648: mov     [rbp+2480h+var_24F0], rdi
 * 000000014003F64C: mov     [rbp+2480h+var_24A0], r9
 * 000000014003F650: cmp     r9, rcx
 * 000000014003F653: jb      loc_14003F993
 * 000000014003F659: lea     ecx, [rdi+4]
 * 000000014003F65C: cmp     ecx, ebx
 * 000000014003F65E: jb      loc_14003F993
 * 000000014003F664: mov     eax, edx
 * 000000014003F666: sub     eax, ecx
 * 000000014003F668: cmp     eax, ebx
 * 000000014003F66A: jb      short loc_14003F639
 * 000000014003F66C: mov     r12d, [r9]
 * 000000014003F66F: lea     r8, [r9+4]
 * 000000014003F673: cmp     r8, r9
 * 000000014003F676: jb      loc_14003F993
 * 000000014003F67C: lea     r9d, [rcx+4]
 * 000000014003F680: cmp     r9d, ecx
 * 000000014003F683: jb      loc_14003F993
 * 000000014003F689: mov     eax, edx
 * 000000014003F68B: sub     eax, r9d
 * 000000014003F68E: cmp     eax, r12d
 * 000000014003F691: jb      short loc_14003F639
 * 000000014003F693: lea     r11, [r8+r12]
 * 000000014003F697: cmp     r11, r8
 * 000000014003F69A: jb      loc_14003F993
 * 000000014003F6A0: lea     r10d, [r12+r9]
 * 000000014003F6A4: cmp     r10d, r9d
 * 000000014003F6A7: jb      loc_14003F993
 * 000000014003F6AD: mov     eax, edx
 * 000000014003F6AF: sub     eax, r10d
 * 000000014003F6B2: cmp     eax, ebx
 * 000000014003F6B4: jb      short loc_14003F639
 * 000000014003F6B6: mov     ecx, [r11]
 * 000000014003F6B9: lea     rax, [r11+4]
 * 000000014003F6BD: mov     dword ptr [rsp+2580h+var_2510], ecx
 * 000000014003F6C1: mov     [rbp+2480h+var_2490], rax
 * 000000014003F6C5: cmp     rax, r11
 * 000000014003F6C8: jb      loc_14003F993
 * 000000014003F6CE: lea     r8d, [r10+4]
 * 000000014003F6D2: cmp     r8d, r10d
 * 000000014003F6D5: jb      loc_14003F993
 * 000000014003F6DB: mov     eax, edx
 * 000000014003F6DD: sub     eax, r8d
 * 000000014003F6E0: cmp     eax, ecx
 * 000000014003F6E2: jb      loc_14003F639
 * 000000014003F6E8: lea     r9d, [rcx+r8]
 * 000000014003F6EC: cmp     r9d, r8d
 * 000000014003F6EF: jb      loc_14003F993
 * 000000014003F6F5: cmp     edx, r9d
 * 000000014003F6F8: jnz     loc_14003F639
 * 000000014003F6FE: add     ecx, r12d
 * 000000014003F701: mov     eax, edx
 * 000000014003F703: add     ecx, edi
 * 000000014003F705: add     rcx, 0Ch
 * 000000014003F709: cmp     rcx, rax
 * 000000014003F70C: jnz     loc_14003F639
 * 000000014003F712: call    cs:__imp_GetProcessHeap
 * 000000014003F718: mov     r8d, 30h ; '0'; dwBytes
 * 000000014003F71E: mov     edx, esi; dwFlags
 * 000000014003F720: mov     rcx, rax; hHeap
 * 000000014003F723: call    cs:__imp_HeapAlloc
 * 000000014003F729: mov     rdi, rax
 * 000000014003F72C: xor     eax, eax
 * 000000014003F72E: test    rdi, rdi
 * 000000014003F731: jnz     short loc_14003F73E
 * 000000014003F733: mov     r12d, 0C0000017h
 * 000000014003F739: jmp     loc_14003F8D0
 * 000000014003F73E: mov     rax, [rbp+2480h+var_2500]
 * 000000014003F742: add     rax, rbx
 * 000000014003F745: jz      short loc_14003F78B
 * 000000014003F747: mov     eax, dword ptr [rsp+2580h+var_2518]
 * 000000014003F74B: mov     [rdi], eax
 * 000000014003F74D: call    cs:__imp_GetProcessHeap
 * 000000014003F753: mov     r8, [rbp+2480h+var_24F0]; dwBytes
 * 000000014003F757: mov     edx, esi; dwFlags
 * 000000014003F759: mov     rcx, rax; hHeap
 * 000000014003F75C: call    cs:__imp_HeapAlloc
 * 000000014003F762: mov     rcx, rax; void *
 * 000000014003F765: test    rax, rax
 * 000000014003F768: jnz     short loc_14003F775
 * 000000014003F76A: mov     r12d, 0C0000017h
 * 000000014003F770: jmp     loc_14003F839
 * 000000014003F775: mov     [rdi+8], rcx
 * 000000014003F779: mov     rdx, [rbp+2480h+var_2500]
 * 000000014003F77D: mov     r8, [rbp+2480h+var_24F0]; Size
 * 000000014003F781: add     rdx, rbx; Src
 * 000000014003F784: call    memcpy_0
 * 000000014003F789: jmp     short loc_14003F793
 * 000000014003F78B: xor     eax, eax
 * 000000014003F78D: mov     [rdi], eax
 * 000000014003F78F: mov     [rdi+8], rax
 * 000000014003F793: mov     rax, [rbp+2480h+var_24A0]
 * 000000014003F797: add     rax, rbx
 * 000000014003F79A: jz      short loc_14003F7D6
 * 000000014003F79C: mov     [rdi+10h], r12d
 * 000000014003F7A0: call    cs:__imp_GetProcessHeap
 * 000000014003F7A6: mov     r8, r12; dwBytes
 * 000000014003F7A9: mov     edx, esi; dwFlags
 * 000000014003F7AB: mov     rcx, rax; hHeap
 * 000000014003F7AE: call    cs:__imp_HeapAlloc
 * 000000014003F7B4: mov     r9, rax
 * 000000014003F7B7: test    rax, rax
 * 000000014003F7BA: jz      short loc_14003F76A
 * 000000014003F7BC: mov     [rdi+18h], rax
 * 000000014003F7C0: mov     rdx, [rbp+2480h+var_24A0]
 * 000000014003F7C4: mov     r8, r12; Size
 * 000000014003F7C7: add     rdx, rbx; Src
 * 000000014003F7CA: mov     rcx, rax; void *
 * 000000014003F7CD: call    memcpy_0
 * 000000014003F7D2: xor     eax, eax
 * 000000014003F7D4: jmp     short loc_14003F7DF
 * 000000014003F7D6: xor     eax, eax
 * 000000014003F7D8: mov     [rdi+10h], eax
 * 000000014003F7DB: mov     [rdi+18h], rax
 * 000000014003F7DF: mov     r12, [rbp+2480h+var_2490]
 * 000000014003F7E3: test    r12, r12
 * 000000014003F7E6: jz      short loc_14003F826
 * 000000014003F7E8: mov     eax, dword ptr [rsp+2580h+var_2510]
 * 000000014003F7EC: mov     [rdi+20h], eax
 * 000000014003F7EF: mov     [rbp+2480h+var_24A8], rax
 * 000000014003F7F3: call    cs:__imp_GetProcessHeap
 * 000000014003F7F9: mov     r8, [rbp+2480h+var_24A8]; dwBytes
 * 000000014003F7FD: mov     edx, esi; dwFlags
 * 000000014003F7FF: mov     rcx, rax; hHeap
 * 000000014003F802: call    cs:__imp_HeapAlloc
 * 000000014003F808: test    rax, rax
 * 000000014003F80B: jz      loc_14003F76A
 * 000000014003F811: mov     [rdi+28h], rax
 * 000000014003F815: mov     r8, [rbp+2480h+var_24A8]; Size
 * 000000014003F819: mov     rdx, r12; Src
 * 000000014003F81C: mov     rcx, rax; void *
 * 000000014003F81F: call    memcpy_0
 * 000000014003F824: jmp     short loc_14003F82D
 * 000000014003F826: mov     [rdi+20h], eax
 * 000000014003F829: mov     [rdi+28h], rax
 * 000000014003F82D: xor     eax, eax
 * 000000014003F82F: mov     [rsp+2580h+var_2508], rdi
 * 000000014003F834: mov     edi, eax
 * 000000014003F836: mov     r12d, eax
 * 000000014003F839: test    rdi, rdi
 * 000000014003F83C: jz      loc_14003F8CE
 * 000000014003F842: mov     rax, [rdi+8]
 * 000000014003F846: mov     [rbp+2480h+var_24A8], rax
 * 000000014003F84A: test    rax, rax
 * 000000014003F84D: jz      short loc_14003F86A
 * 000000014003F84F: call    cs:__imp_GetProcessHeap
 * 000000014003F855: mov     r8, [rbp+2480h+var_24A8]; lpMem
 * 000000014003F859: xor     edx, edx; dwFlags
 * 000000014003F85B: mov     rcx, rax; hHeap
 * 000000014003F85E: call    cs:__imp_HeapFree
 * 000000014003F864: xor     eax, eax
 * 000000014003F866: mov     [rdi+8], rax
 * 000000014003F86A: mov     rax, [rdi+18h]
 * 000000014003F86E: mov     [rbp+2480h+var_24A8], rax
 * 000000014003F872: test    rax, rax
 * 000000014003F875: jz      short loc_14003F892
 * 000000014003F877: call    cs:__imp_GetProcessHeap
 * 000000014003F87D: mov     r8, [rbp+2480h+var_24A8]; lpMem
 * 000000014003F881: xor     edx, edx; dwFlags
 * 000000014003F883: mov     rcx, rax; hHeap
 * 000000014003F886: call    cs:__imp_HeapFree
 * 000000014003F88C: xor     eax, eax
 * 000000014003F88E: mov     [rdi+18h], rax
 * 000000014003F892: mov     rax, [rdi+28h]
 * 000000014003F896: mov     [rbp+2480h+var_24A8], rax
 * 000000014003F89A: test    rax, rax
 * 000000014003F89D: jz      short loc_14003F8BA
 * 000000014003F89F: call    cs:__imp_GetProcessHeap
 * 000000014003F8A5: mov     r8, [rbp+2480h+var_24A8]; lpMem
 * 000000014003F8A9: xor     edx, edx; dwFlags
 * 000000014003F8AB: mov     rcx, rax; hHeap
 * 000000014003F8AE: call    cs:__imp_HeapFree
 * 000000014003F8B4: xor     eax, eax
 * 000000014003F8B6: mov     [rdi+28h], rax
 * 000000014003F8BA: call    cs:__imp_GetProcessHeap
 * 000000014003F8C0: mov     r8, rdi; lpMem
 * 000000014003F8C3: xor     edx, edx; dwFlags
 * 000000014003F8C5: mov     rcx, rax; hHeap
 * 000000014003F8C8: call    cs:__imp_HeapFree
 * 000000014003F8CE: xor     eax, eax
 * 000000014003F8D0: mov     rcx, [rsp+2580h+var_2508]
 * 000000014003F8D5: test    r12d, r12d
 * 000000014003F8D8: mov     rdi, rax
 * 000000014003F8DB: cmovs   rdi, [rsp+2580h+var_2508]
 * 000000014003F8E1: xor     eax, eax
 * 000000014003F8E3: test    r12d, r12d
 * 000000014003F8E6: cmovs   rcx, rax
 * 000000014003F8EA: mov     [rbp+2480h+var_24A8], rcx
 * 000000014003F8EE: test    rdi, rdi
 * 000000014003F8F1: jz      loc_14003F99F
 * 000000014003F8F7: mov     rax, [rdi+8]
 * 000000014003F8FB: mov     [rsp+2580h+var_2508], rax
 * 000000014003F900: test    rax, rax
 * 000000014003F903: jz      short loc_14003F921
 * 000000014003F905: call    cs:__imp_GetProcessHeap
 * 000000014003F90B: mov     r8, [rsp+2580h+var_2508]; lpMem
 * 000000014003F910: xor     edx, edx; dwFlags
 * 000000014003F912: mov     rcx, rax; hHeap
 * 000000014003F915: call    cs:__imp_HeapFree
 * 000000014003F91B: xor     eax, eax
 * 000000014003F91D: mov     [rdi+8], rax
 * 000000014003F921: mov     rax, [rdi+18h]
 * 000000014003F925: mov     [rsp+2580h+var_2508], rax
 * 000000014003F92A: test    rax, rax
 * 000000014003F92D: jz      short loc_14003F94B
 * 000000014003F92F: call    cs:__imp_GetProcessHeap
 * 000000014003F935: mov     r8, [rsp+2580h+var_2508]; lpMem
 * 000000014003F93A: xor     edx, edx; dwFlags
 * 000000014003F93C: mov     rcx, rax; hHeap
 * 000000014003F93F: call    cs:__imp_HeapFree
 * 000000014003F945: xor     eax, eax
 * 000000014003F947: mov     [rdi+18h], rax
 * 000000014003F94B: mov     rax, [rdi+28h]
 * 000000014003F94F: mov     [rsp+2580h+var_2508], rax
 * 000000014003F954: test    rax, rax
 * 000000014003F957: jz      short loc_14003F975
 * 000000014003F959: call    cs:__imp_GetProcessHeap
 * 000000014003F95F: mov     r8, [rsp+2580h+var_2508]; lpMem
 * 000000014003F964: xor     edx, edx; dwFlags
 * 000000014003F966: mov     rcx, rax; hHeap
 * 000000014003F969: call    cs:__imp_HeapFree
 * 000000014003F96F: xor     eax, eax
 * 000000014003F971: mov     [rdi+28h], rax
 * 000000014003F975: call    cs:__imp_GetProcessHeap
 * 000000014003F97B: mov     r8, rdi; lpMem
 * 000000014003F97E: xor     edx, edx; dwFlags
 * 000000014003F980: mov     rcx, rax; hHeap
 * 000000014003F983: call    cs:__imp_HeapFree
 * 000000014003F989: mov     rcx, [rbp+2480h+var_24A8]
 * 000000014003F98D: mov     [rbp+2480h+var_24A8], rcx
 * 000000014003F991: jmp     short loc_14003F99D
 * 000000014003F993: mov     r12d, 0C0000095h
 * 000000014003F999: mov     rcx, [rbp+2480h+var_24A8]
 * 000000014003F99D: xor     eax, eax
 * 000000014003F99F: or      r12d, 10000000h
 * 000000014003F9A6: mov     [rbp+2480h+var_2468], r12d
 * 000000014003F9AA: jl      loc_14004016B
 * 000000014003F9B0: mov     [rbp+2480h+var_1CA8], rax
 * 000000014003F9B7: mov     rdi, rax
 * 000000014003F9BA: mov     [rbp+2480h+var_1CA0], rax
 * 000000014003F9C1: test    rcx, rcx
 * 000000014003F9C4: jnz     short loc_14003F9D1
 * 000000014003F9C6: mov     r12d, 0D000000Dh
 * 000000014003F9CC: jmp     loc_140040167
 * 000000014003F9D1: mov     rax, [rcx+8]
 * 000000014003F9D5: mov     [rsp+2580h+var_2508], rax
 * 000000014003F9DA: test    rax, rax
 * 000000014003F9DD: jz      short loc_14003F9C6
 * 000000014003F9DF: xor     eax, eax
 * 000000014003F9E1: cmp     [rcx], eax
 * 000000014003F9E3: jnz     short loc_14003F9F0
 * 000000014003F9E5: mov     r12d, 0D000000Dh
 * 000000014003F9EB: jmp     loc_14003F5F2
 * 000000014003F9F0: mov     r12d, [rcx]
 * 000000014003F9F3: test    r12, r12
 * 000000014003F9F6: jz      loc_14003FFB0
 * 000000014003F9FC: add     r12, 0FFFFFFFFFFFFFFF8h
 * 000000014003FA00: mov     [rbp+2480h+var_24F0], r12
 * 000000014003FA04: call    cs:__imp_GetProcessHeap
 * 000000014003FA0A: mov     r8, r12; dwBytes
 * 000000014003FA0D: xor     edx, edx; dwFlags
 * 000000014003FA0F: mov     rcx, rax; hHeap
 * 000000014003FA12: call    cs:__imp_HeapAlloc
 * 000000014003FA18: mov     r9, rax
 * 000000014003FA1B: mov     [rbp+2480h+var_24A0], rax
 * 000000014003FA1F: xor     eax, eax
 * 000000014003FA21: test    r9, r9
 * 000000014003FA24: jz      loc_14003FFA9
 * 000000014003FA2A: mov     r10, [rsp+2580h+var_2508]
 * 000000014003FA2F: mov     r8, r12
 * 000000014003FA32: mov     byte ptr [rsp+2580h+var_2520], al
 * 000000014003FA36: mov     rcx, r9
 * 000000014003FA39: mov     [rbp+2480h+var_F78], r15
 * 000000014003FA40: mov     dl, al
 * 000000014003FA42: mov     [rbp+2480h+var_2490], rcx
 * 000000014003FA46: mov     [rbp+2480h+var_21E0], eax
 * 000000014003FA4C: and     r8d, 7
 * 000000014003FA50: jz      loc_14003FB63
 * 000000014003FA56: or      [rbp+2480h+var_21DC], 0FFFFFFFFh
 * 000000014003FA5D: xor     r11d, r11d
 * 000000014003FA60: mov     dword ptr [rsp+2580h+var_2510], eax
 * 000000014003FA64: mov     edi, r11d
 * 000000014003FA67: mov     dword ptr [rbp+2480h+var_24F8], r11d
 * 000000014003FA6B: test    r8d, r8d
 * 000000014003FA6E: jz      short loc_14003FAB8
 * 000000014003FA70: lea     edi, [rax+38h]
 * 000000014003FA73: mov     edx, eax
 * 000000014003FA75: mov     r12d, eax
 * 000000014003FA78: movzx   eax, byte ptr [r10]
 * 000000014003FA7C: inc     r10
 * 000000014003FA7F: cmp     r11d, ebx
 * 000000014003FA82: jge     short loc_14003FA8E
 * 000000014003FA84: lea     ecx, [rdi-20h]
 * 000000014003FA87: shl     eax, cl
 * 000000014003FA89: or      r12d, eax
 * 000000014003FA8C: jmp     short loc_14003FA94
 * 000000014003FA8E: mov     ecx, edi
 * 000000014003FA90: shl     eax, cl
 * 000000014003FA92: or      edx, eax
 * 000000014003FA94: add     r11d, r13d
 * 000000014003FA97: sub     edi, esi
 * 000000014003FA99: cmp     r11d, r8d
 * 000000014003FA9C: jl      short loc_14003FA78
 * 000000014003FA9E: mov     dword ptr [rsp+2580h+var_2510], edx
 * 000000014003FAA2: mov     rcx, r9
 * 000000014003FAA5: mov     eax, dword ptr [rsp+2580h+var_2510]
 * 000000014003FAA9: mov     dl, byte ptr [rsp+2580h+var_2520]
 * 000000014003FAAD: mov     dword ptr [rbp+2480h+var_24F8], r12d
 * 000000014003FAB1: mov     r12, [rbp+2480h+var_24F0]
 * 000000014003FAB5: mov     edi, dword ptr [rbp+2480h+var_24F8]
 * 000000014003FAB8: mov     r11d, edi
 * 000000014003FABB: mov     edi, eax
 * 000000014003FABD: xor     edi, 699A899Ch
 * 000000014003FAC3: xor     r11d, 92F65A5h
 * 000000014003FACA: xor     eax, eax
 * 000000014003FACC: mov     [rbp+2480h+var_21E0], r11d
 * 000000014003FAD3: mov     [rbp+2480h+var_21DC], edi
 * 000000014003FAD9: test    r8d, r8d
 * 000000014003FADC: jz      short loc_14003FB20
 * 000000014003FADE: lea     r9, [rcx+1]
 * 000000014003FAE2: mov     [rbp+2480h+var_2490], r9
 * 000000014003FAE6: cmp     eax, ebx
 * 000000014003FAE8: jge     short loc_14003FAF3
 * 000000014003FAEA: rol     r11d, 8
 * 000000014003FAEE: mov     r9d, r11d
 * 000000014003FAF1: jmp     short loc_14003FAF9
 * 000000014003FAF3: rol     edi, 8
 * 000000014003FAF6: mov     r9d, edi
 * 000000014003FAF9: mov     [rcx], r9b
 * 000000014003FAFC: add     eax, r13d
 * 000000014003FAFF: mov     r9, [rbp+2480h+var_2490]
 * 000000014003FB03: mov     rcx, r9
 * 000000014003FB06: cmp     eax, r8d
 * 000000014003FB09: jl      short loc_14003FADE
 * 000000014003FB0B: mov     r11d, [rbp+2480h+var_21E0]
 * 000000014003FB12: mov     edi, [rbp+2480h+var_21DC]
 * 000000014003FB18: mov     r9, [rbp+2480h+var_24A0]
 * 000000014003FB1C: mov     [rbp+2480h+var_2490], rcx
 * 000000014003FB20: cmp     r8d, ebx
 * 000000014003FB23: jbe     short loc_14003FB39
 * 000000014003FB25: mov     ecx, esi
 * 000000014003FB27: sub     ecx, r8d
 * 000000014003FB2A: shl     ecx, 3
 * 000000014003FB2D: shr     edi, cl
 * 000000014003FB2F: shl     edi, cl
 * 000000014003FB31: mov     [rbp+2480h+var_21DC], edi
 * 000000014003FB37: jmp     short loc_14003FB5D
 * 000000014003FB39: xor     eax, eax
 * 000000014003FB3B: mov     [rbp+2480h+var_21DC], eax
 * 000000014003FB41: mov     edi, eax
 * 000000014003FB43: cmp     r8d, ebx
 * 000000014003FB46: jnb     short loc_14003FB76
 * 000000014003FB48: mov     ecx, ebx
 * 000000014003FB4A: sub     ecx, r8d
 * 000000014003FB4D: shl     ecx, 3
 * 000000014003FB50: shr     r11d, cl
 * 000000014003FB53: shl     r11d, cl
 * 000000014003FB56: mov     [rbp+2480h+var_21E0], r11d
 * 000000014003FB5D: mov     rcx, [rbp+2480h+var_2490]
 * 000000014003FB61: jmp     short loc_14003FB76
 * 000000014003FB63: or      dword ptr [rsp+2580h+var_2510], 0FFFFFFFFh
 * 000000014003FB68: mov     edi, eax
 * 000000014003FB6A: mov     dword ptr [rbp+2480h+var_24F8], eax
 * 000000014003FB6D: mov     r11d, eax
 * 000000014003FB70: mov     [rbp+2480h+var_21DC], eax
 * 000000014003FB76: mov     rax, r12
 * 000000014003FB79: shr     rax, 3
 * 000000014003FB7D: mov     [rbp+2480h+var_2490], rax
 * 000000014003FB81: test    rax, rax
 * 000000014003FB84: jz      loc_14003FF21
 * 000000014003FB8A: mov     r8d, dword ptr [rbp+2480h+var_F78+4]
 * 000000014003FB91: add     rcx, 7
 * 000000014003FB95: mov     r14, [rbp+2480h+var_2490]
 * 000000014003FB99: mov     edx, dword ptr [rsp+2580h+var_2510]
 * 000000014003FB9D: mov     r12d, dword ptr [rbp+2480h+var_24F8]
 * 000000014003FBA1: movzx   eax, r8w
 * 000000014003FBA5: mov     dword ptr [rbp+2480h+var_24C0], eax
 * 000000014003FBA8: movzx   eax, word ptr [rbp+2480h+var_F78+2]
 * 000000014003FBAF: mov     dword ptr [rbp+2480h+var_24B8], eax
 * 000000014003FBB2: movzx   eax, r15w
 * 000000014003FBB6: mov     [rbp+2480h+var_2470], rcx
 * 000000014003FBBA: lea     rcx, [r10+2]
 * 000000014003FBBE: mov     dword ptr [rbp+2480h+var_24B0], eax
 * 000000014003FBC1: movzx   eax, byte ptr [rcx-1]
 * 000000014003FBC5: movzx   r10d, byte ptr [rcx-2]
 * 000000014003FBCA: movzx   r9d, byte ptr [rcx+2]
 * 000000014003FBCF: shl     r10d, 8
 * 000000014003FBD3: or      r10d, eax
 * 000000014003FBD6: shl     r9d, 8
 * 000000014003FBDA: movzx   eax, byte ptr [rcx]
 * 000000014003FBDD: shl     r10d, 8
 * 000000014003FBE1: or      r10d, eax
 * 000000014003FBE4: movzx   eax, byte ptr [rcx+1]
 * 000000014003FBE8: shl     r10d, 8
 * 000000014003FBEC: or      r10d, eax
 * 000000014003FBEF: movzx   eax, byte ptr [rcx+3]
 * 000000014003FBF3: or      r9d, eax
 * 000000014003FBF6: xor     r11d, r10d
 * 000000014003FBF9: movzx   eax, byte ptr [rcx+4]
 * 000000014003FBFD: shl     r9d, 8
 * 000000014003FC01: or      r9d, eax
 * 000000014003FC04: movzx   eax, byte ptr [rcx+5]
 * 000000014003FC08: add     rcx, rsi
 * 000000014003FC0B: shl     r9d, 8
 * 000000014003FC0F: mov     [rbp+2480h+var_2490], rcx
 * 000000014003FC13: or      r9d, eax
 * 000000014003FC16: xor     edi, r9d
 * 000000014003FC19: xor     edi, r11d
 * 000000014003FC1C: xor     edi, r8d
 * 000000014003FC1F: xor     edi, r15d
 * 000000014003FC22: mov     ecx, edi
 * 000000014003FC24: mov     eax, edi
 * 000000014003FC26: sub     ecx, r15d
 * 000000014003FC29: rol     eax, 0Ah
 * 000000014003FC2C: rol     ecx, 5
 * 000000014003FC2F: imul    ecx, dword ptr [rbp+2480h+var_24C0]
 * 000000014003FC33: add     ecx, eax
 * 000000014003FC35: movzx   eax, word ptr [rbp+2480h+var_F78+2]
 * 000000014003FC3C: xor     r11d, ecx
 * 000000014003FC3F: lea     ecx, [r8+r11]
 * 000000014003FC43: ror     ecx, 9
 * 000000014003FC46: imul    ecx, eax
 * 000000014003FC49: mov     eax, r11d
 * 000000014003FC4C: rol     eax, 2
 * 000000014003FC4F: sub     ecx, eax
 * 000000014003FC51: xor     edi, ecx
 * 000000014003FC53: mov     ecx, edi
 * 000000014003FC55: mov     eax, edi
 * 000000014003FC57: sub     ecx, dword ptr [rbp+2480h+var_24C0]
 * 000000014003FC5A: imul    ecx, dword ptr [rbp+2480h+var_24B0]
 * 000000014003FC5E: shr     eax, 0Dh
 * 000000014003FC61: sub     ecx, eax
 * 000000014003FC63: movzx   eax, word ptr [rbp+2480h+var_F78+6]
 * 000000014003FC6A: xor     r11d, ecx
 * 000000014003FC6D: movzx   ecx, word ptr [rbp+2480h+var_F78+2]
 * 000000014003FC74: xor     ecx, r11d
 * 000000014003FC77: rol     ecx, 6
 * 000000014003FC7A: imul    ecx, eax
 * 000000014003FC7D: mov     eax, r11d
 * 000000014003FC80: rol     eax, 2
 * 000000014003FC83: sub     ecx, eax
 * 000000014003FC85: mov     eax, r8d
 * 000000014003FC88: xor     edi, ecx
 * 000000014003FC8A: mov     ecx, edi
 * 000000014003FC8C: xor     ecx, r15d
 * 000000014003FC8F: sub     eax, ecx
 * 000000014003FC91: xor     r11d, eax
 * 000000014003FC94: mov     eax, dword ptr [rbp+2480h+var_24C0]
 * 000000014003FC97: xor     eax, r11d
 * 000000014003FC9A: mov     ecx, r11d
 * 000000014003FC9D: imul    eax, dword ptr [rbp+2480h+var_24B8]
 * 000000014003FCA1: ror     ecx, 6
 * 000000014003FCA4: xor     ecx, eax
 * 000000014003FCA6: xor     edi, ecx
 * 000000014003FCA8: mov     eax, edi
 * 000000014003FCAA: rol     eax, 2
 * 000000014003FCAD: lea     ecx, [r8+rdi]
 * 000000014003FCB1: ror     ecx, 0Fh
 * 000000014003FCB4: imul    ecx, dword ptr [rbp+2480h+var_24B0]
 * 000000014003FCB8: add     ecx, eax
 * 000000014003FCBA: xor     r11d, ecx
 * 000000014003FCBD: mov     ecx, r11d
 * 000000014003FCC0: sub     ecx, r15d
 * 000000014003FCC3: ror     ecx, 0Eh
 * 000000014003FCC6: movzx   r8d, word ptr [rbp+2480h+var_F78+6]
 * 000000014003FCCE: mov     eax, r11d
 * 000000014003FCD1: imul    ecx, r8d
 * 000000014003FCD5: rol     eax, 8
 * 000000014003FCD8: sub     ecx, eax
 * 000000014003FCDA: xor     edi, ecx
 * 000000014003FCDC: mov     ecx, r15d
 * 000000014003FCDF: xor     ecx, edi
 * 000000014003FCE1: mov     eax, edi
 * 000000014003FCE3: ror     ecx, 0Ch
 * 000000014003FCE6: imul    ecx, dword ptr [rbp+2480h+var_24C0]
 * 000000014003FCEA: ror     eax, 0Ah
 * 000000014003FCED: xor     ecx, eax
 * 000000014003FCEF: movzx   eax, word ptr [rbp+2480h+var_F78+2]
 * 000000014003FCF6: xor     r11d, ecx
 * 000000014003FCF9: mov     ecx, r8d
 * 000000014003FCFC: xor     ecx, r11d
 * 000000014003FCFF: imul    ecx, eax
 * 000000014003FD02: mov     eax, r11d
 * 000000014003FD05: shr     eax, 0Ah
 * 000000014003FD08: xor     ecx, eax
 * 000000014003FD0A: xor     edi, ecx
 * 000000014003FD0C: mov     eax, edi
 * 000000014003FD0E: not     eax
 * 000000014003FD10: ror     eax, 5
 * 000000014003FD13: add     eax, dword ptr [rbp+2480h+var_24B0]
 * 000000014003FD16: imul    eax, r8d
 * 000000014003FD1A: xor     r11d, eax
 * 000000014003FD1D: movzx   eax, word ptr [rbp+2480h+var_F78+6]
 * 000000014003FD24: mov     r8d, r11d
 * 000000014003FD27: sub     r8d, eax
 * 000000014003FD2A: xor     r8d, edi
 * 000000014003FD2D: xor     r8d, r15d
 * 000000014003FD30: mov     ecx, r8d
 * 000000014003FD33: xor     ecx, eax
 * 000000014003FD35: mov     eax, r8d
 * 000000014003FD38: rol     ecx, 2
 * 000000014003FD3B: imul    ecx, dword ptr [rbp+2480h+var_24C0]
 * 000000014003FD3F: shr     eax, 2
 * 000000014003FD42: add     ecx, eax
 * 000000014003FD44: movzx   eax, word ptr [rbp+2480h+var_F78+2]
 * 000000014003FD4B: xor     r11d, ecx
 * 000000014003FD4E: mov     ecx, r11d
 * 000000014003FD51: sub     ecx, dword ptr [rbp+2480h+var_F78+4]
 * 000000014003FD57: ror     ecx, 6
 * 000000014003FD5A: imul    ecx, eax
 * 000000014003FD5D: mov     eax, r11d
 * 000000014003FD60: rol     eax, 7
 * 000000014003FD63: add     ecx, eax
 * 000000014003FD65: xor     r8d, ecx
 * 000000014003FD68: mov     eax, r8d
 * 000000014003FD6B: mov     ecx, r8d
 * 000000014003FD6E: xor     eax, dword ptr [rbp+2480h+var_24C0]
 * 000000014003FD71: imul    eax, dword ptr [rbp+2480h+var_24B0]
 * 000000014003FD75: ror     ecx, 9
 * 000000014003FD78: add     ecx, eax
 * 000000014003FD7A: movzx   eax, word ptr [rbp+2480h+var_F78+2]
 * 000000014003FD81: xor     r11d, ecx
 * 000000014003FD84: mov     ecx, r11d
 * 000000014003FD87: xor     ecx, eax
 * 000000014003FD89: movzx   eax, word ptr [rbp+2480h+var_F78+6]
 * 000000014003FD90: rol     ecx, 5
 * 000000014003FD93: imul    ecx, eax
 * 000000014003FD96: mov     eax, r11d
 * 000000014003FD99: rol     eax, 7
 * 000000014003FD9C: add     ecx, eax
 * 000000014003FD9E: xor     r8d, ecx
 * 000000014003FDA1: movzx   ecx, word ptr [rbp+2480h+var_F78+2]
 * 000000014003FDA8: mov     edi, r8d
 * 000000014003FDAB: xor     edi, r11d
 * 000000014003FDAE: mov     r11d, dword ptr [rbp+2480h+var_F78+4]
 * 000000014003FDB5: xor     edi, r15d
 * 000000014003FDB8: xor     edi, r11d
 * 000000014003FDBB: mov     eax, edi
 * 000000014003FDBD: ror     eax, 3
 * 000000014003FDC0: sub     eax, ecx
 * 000000014003FDC2: imul    eax, dword ptr [rbp+2480h+var_24C0]
 * 000000014003FDC6: xor     r8d, eax
 * 000000014003FDC9: mov     ecx, r8d
 * 000000014003FDCC: sub     ecx, r11d
 * 000000014003FDCF: ror     ecx, 1
 * 000000014003FDD1: imul    ecx, dword ptr [rbp+2480h+var_24B0]
 * 000000014003FDD5: mov     eax, r8d
 * 000000014003FDD8: ror     eax, 6
 * 000000014003FDDB: sub     ecx, eax
 * 000000014003FDDD: movzx   eax, word ptr [rbp+2480h+var_F78+6]
 * 000000014003FDE4: xor     edi, ecx
 * 000000014003FDE6: lea     ecx, [rdi+r15]
 * 000000014003FDEA: rol     ecx, 3
 * 000000014003FDED: imul    ecx, eax
 * 000000014003FDF0: mov     eax, edi
 * 000000014003FDF2: rol     eax, 0Eh
 * 000000014003FDF5: add     ecx, eax
 * 000000014003FDF7: xor     r8d, ecx
 * 000000014003FDFA: mov     eax, r8d
 * 000000014003FDFD: ror     eax, 0Eh
 * 000000014003FE00: lea     ecx, [r8+r15]
 * 000000014003FE04: rol     ecx, 0Fh
 * 000000014003FE07: imul    ecx, dword ptr [rbp+2480h+var_24C0]
 * 000000014003FE0B: sub     ecx, eax
 * 000000014003FE0D: movzx   eax, word ptr [rbp+2480h+var_F78+2]
 * 000000014003FE14: xor     edi, ecx
 * 000000014003FE16: mov     ecx, edi
 * 000000014003FE18: xor     ecx, dword ptr [rbp+2480h+var_24B0]
 * 000000014003FE1B: imul    ecx, eax
 * 000000014003FE1E: mov     eax, edi
 * 000000014003FE20: shr     eax, 3
 * 000000014003FE23: xor     ecx, eax
 * 000000014003FE25: xor     r8d, ecx
 * 000000014003FE28: mov     ecx, r8d
 * 000000014003FE2B: mov     eax, r8d
 * 000000014003FE2E: xor     ecx, r11d
 * 000000014003FE31: rol     eax, 2
 * 000000014003FE34: rol     ecx, 4
 * 000000014003FE37: xor     r8d, edx
 * 000000014003FE3A: imul    ecx, dword ptr [rbp+2480h+var_24B0]
 * 000000014003FE3E: mov     edx, r9d
 * 000000014003FE41: mov     [rbp+2480h+var_21DC], r8d
 * 000000014003FE48: mov     r8, [rbp+2480h+var_2470]
 * 000000014003FE4C: xor     ecx, eax
 * 000000014003FE4E: xor     ecx, edi
 * 000000014003FE50: xor     ecx, r12d
 * 000000014003FE53: mov     r12d, r10d
 * 000000014003FE56: mov     [rbp+2480h+var_21E0], ecx
 * 000000014003FE5C: mov     [r8-4], cl
 * 000000014003FE60: mov     al, byte ptr [rbp+2480h+var_21DC]
 * 000000014003FE66: ror     [rbp+2480h+var_21E0], 8
 * 000000014003FE6D: mov     rcx, [rbp+2480h+var_2490]
 * 000000014003FE71: mov     [r8], al
 * 000000014003FE74: ror     [rbp+2480h+var_21DC], 8
 * 000000014003FE7B: mov     al, byte ptr [rbp+2480h+var_21E0]
 * 000000014003FE81: mov     [r8-5], al
 * 000000014003FE85: mov     al, byte ptr [rbp+2480h+var_21DC]
 * 000000014003FE8B: ror     [rbp+2480h+var_21E0], 8
 * 000000014003FE92: mov     [r8-1], al
 * 000000014003FE96: ror     [rbp+2480h+var_21DC], 8
 * 000000014003FE9D: mov     al, byte ptr [rbp+2480h+var_21E0]
 * 000000014003FEA3: mov     [r8-6], al
 * 000000014003FEA7: ror     [rbp+2480h+var_21E0], 8
 * 000000014003FEAE: mov     al, byte ptr [rbp+2480h+var_21DC]
 * 000000014003FEB4: mov     [r8-2], al
 * 000000014003FEB8: ror     [rbp+2480h+var_21DC], 8
 * 000000014003FEBF: mov     al, byte ptr [rbp+2480h+var_21E0]
 * 000000014003FEC5: mov     [r8-7], al
 * 000000014003FEC9: mov     al, byte ptr [rbp+2480h+var_21DC]
 * 000000014003FECF: mov     [r8-3], al
 * 000000014003FED3: add     r8, rsi
 * 000000014003FED6: mov     r11d, [rbp+2480h+var_21E0]
 * 000000014003FEDD: mov     edi, [rbp+2480h+var_21DC]
 * 000000014003FEE3: ror     r11d, 8
 * 000000014003FEE7: ror     edi, 8
 * 000000014003FEEA: mov     [rbp+2480h+var_2470], r8
 * 000000014003FEEE: mov     r8d, dword ptr [rbp+2480h+var_F78+4]
 * 000000014003FEF5: mov     [rbp+2480h+var_21E0], r11d
 * 000000014003FEFC: mov     [rbp+2480h+var_21DC], edi
 * 000000014003FF02: sub     r14, r13
 * 000000014003FF05: jnz     loc_14003FBC1
 * 000000014003FF0B: mov     dl, byte ptr [rsp+2580h+var_2520]
 * 000000014003FF0F: mov     r14, 0C81ECB17B1B54A58h
 * 000000014003FF19: mov     r12, [rbp+2480h+var_24F0]
 * 000000014003FF1D: mov     r9, [rbp+2480h+var_24A0]
 * 000000014003FF21: xor     eax, eax
 * 000000014003FF23: test    r12, r12
 * 000000014003FF26: jz      short loc_14003FF34
 * 000000014003FF28: xor     dl, [rax+r9]
 * 000000014003FF2C: add     rax, r13
 * 000000014003FF2F: cmp     rax, r12
 * 000000014003FF32: jb      short loc_14003FF28
 * 000000014003FF34: mov     rcx, [rsp+2580h+var_2508]
 * 000000014003FF39: movzx   eax, dl
 * 000000014003FF3C: cmp     rax, [r12+rcx]
 * 000000014003FF40: jz      short loc_14003FF53
 * 000000014003FF42: mov     rdi, [rbp+2480h+var_1CA8]
 * 000000014003FF49: mov     r12d, 0C004D501h
 * 000000014003FF4F: xor     eax, eax
 * 000000014003FF51: jmp     short loc_14003FF6C
 * 000000014003FF53: xor     eax, eax
 * 000000014003FF55: mov     [rbp+2480h+var_1CA8], r9
 * 000000014003FF5C: mov     rdi, r9
 * 000000014003FF5F: mov     [rbp+2480h+var_1CA0], r12
 * 000000014003FF66: mov     r9d, eax
 * 000000014003FF69: mov     r12d, eax
 * 000000014003FF6C: test    r9, r9
 * 000000014003FF6F: jz      short loc_14003FF82
 * 000000014003FF71: mov     rcx, r9; void *
 * 000000014003FF74: call    ?MemoryFree@@YAXPEAX@Z; MemoryFree(void *)
 * 000000014003FF79: mov     rdi, [rbp+2480h+var_1CA8]
 * 000000014003FF80: xor     eax, eax
 * 000000014003FF82: test    r12d, r12d
 * 000000014003FF85: js      short loc_14003FFB0
 * 000000014003FF87: mov     ecx, dword ptr [rbp+2480h+var_1CA0]
 * 000000014003FF8D: mov     r12d, 10000000h
 * 000000014003FF93: mov     [rbp+2480h+dwBytes], rdi
 * 000000014003FF97: mov     rdi, rax
 * 000000014003FF9A: mov     dword ptr [rbp+2480h+var_2218+4], ecx
 * 000000014003FFA0: mov     [rbp+2480h+var_1CA8], rax
 * 000000014003FFA7: jmp     short loc_14003FFBC
 * 000000014003FFA9: mov     rdi, [rbp+2480h+var_1CA8]
 * 000000014003FFB0: mov     ecx, dword ptr [rbp+2480h+var_2218+4]
 * 000000014003FFB6: mov     r12d, 0D0000001h
 * 000000014003FFBC: mov     [rbp+2480h+var_2468], r12d
 * 000000014003FFC0: test    rdi, rdi
 * 000000014003FFC3: jz      short loc_14003FFE8
 * 000000014003FFC5: call    cs:__imp_GetProcessHeap
 * 000000014003FFCB: mov     r8, rdi; lpMem
 * 000000014003FFCE: xor     edx, edx; dwFlags
 * 000000014003FFD0: mov     rcx, rax; hHeap
 * 000000014003FFD3: call    cs:__imp_HeapFree
 * 000000014003FFD9: mov     ecx, dword ptr [rbp+2480h+var_2218+4]
 * 000000014003FFDF: xor     eax, eax
 * 000000014003FFE1: mov     [rbp+2480h+var_1CA8], rax
 * 000000014003FFE8: test    r12d, r12d
 * 000000014003FFEB: js      loc_14004016B
 * 000000014003FFF1: cmp     ecx, ebx
 * 000000014003FFF3: jnb     short loc_140040000
 * 000000014003FFF5: mov     r12d, 0C000003Eh
 * 000000014003FFFB: jmp     loc_140040162
 * 0000000140040000: mov     r9, [rbp+2480h+dwBytes]
 * 0000000140040004: mov     r10d, [r9]
 * 0000000140040007: lea     rdx, [r9+4]
 * 000000014004000B: mov     dword ptr [rsp+2580h+var_2518], r10d
 * 0000000140040010: cmp     rdx, r9
 * 0000000140040013: jb      loc_14004015C
 * 0000000140040019: lea     eax, [rcx-4]
 * 000000014004001C: cmp     eax, ebx
 * 000000014004001E: jb      short loc_14003FFF5
 * 0000000140040020: mov     r12d, [rdx]
 * 0000000140040023: lea     rdi, [rdx+4]
 * 0000000140040027: cmp     rdi, rdx
 * 000000014004002A: jb      loc_14004015C
 * 0000000140040030: lea     eax, [rcx-8]
 * 0000000140040033: cmp     eax, r12d
 * 0000000140040036: jb      short loc_14003FFF5
 * 0000000140040038: lea     eax, [r12+8]
 * 000000014004003D: cmp     eax, esi
 * 000000014004003F: jb      loc_14004015C
 * 0000000140040045: lea     rdx, [r12+rdi]
 * 0000000140040049: mov     r8d, r12d
 * 000000014004004C: lea     rax, [rcx+r9]
 * 0000000140040050: cmp     rax, rdx
 * 0000000140040053: jb      short loc_14003FFF5
 * 0000000140040055: sub     rcx, r12
 * 0000000140040058: sub     rcx, rdi
 * 000000014004005B: add     rcx, r9
 * 000000014004005E: cmp     rcx, rsi
 * 0000000140040061: jnb     short loc_14003FFF5
 * 0000000140040063: xor     r10d, r10d
 * 0000000140040066: xor     eax, eax
 * 0000000140040068: mov     [rsp+2580h+var_2508], rax
 * 000000014004006D: mov     r9d, r10d
 * 0000000140040070: mov     dword ptr [rsp+2580h+var_2510], r10d
 * 0000000140040075: test    rdi, rdi
 * 0000000140040078: jz      short loc_1400400D6
 * 000000014004007A: mov     rcx, rdi
 * 000000014004007D: cmp     rdx, rdi
 * 0000000140040080: jb      loc_14004015C
 * 0000000140040086: jbe     short loc_1400400D1
 * 0000000140040088: lea     rax, [rcx+4]
 * 000000014004008C: cmp     rax, rcx
 * 000000014004008F: jb      loc_14004015C
 * 0000000140040095: cmp     rax, rdx
 * 0000000140040098: ja      short loc_140040101
 * 000000014004009A: mov     eax, [rcx]
 * 000000014004009C: add     eax, ebx
 * 000000014004009E: cmp     eax, ebx
 * 00000001400400A0: jb      short loc_140040109
 * 00000001400400A2: mov     [rbp+2480h+var_21D8], eax
 * 00000001400400A8: mov     r10d, eax
 * 00000001400400AB: add     r10, rcx
 * 00000001400400AE: cmp     r10, rcx
 * 00000001400400B1: jb      loc_14004015C
 * 00000001400400B7: mov     rcx, r10
 * 00000001400400BA: cmp     r10, rdx
 * 00000001400400BD: ja      short loc_140040101
 * 00000001400400BF: add     r9d, r13d
 * 00000001400400C2: mov     dword ptr [rsp+2580h+var_2510], r9d
 * 00000001400400C7: cmp     rcx, rdx
 * 00000001400400CA: jb      short loc_140040088
 * 00000001400400CC: mov     rax, [rsp+2580h+var_2508]
 * 00000001400400D1: cmp     rcx, rdx
 * 00000001400400D4: jnz     short loc_140040101
 * 00000001400400D6: test    r12d, r12d
 * 00000001400400D9: jz      short loc_140040114
 * 00000001400400DB: call    cs:__imp_GetProcessHeap
 * 00000001400400E1: mov     r8, r12; dwBytes
 * 00000001400400E4: mov     edx, esi; dwFlags
 * 00000001400400E6: mov     rcx, rax; hHeap
 * 00000001400400E9: call    cs:__imp_HeapAlloc
 * 00000001400400EF: mov     [rsp+2580h+var_2508], rax
 * 00000001400400F4: test    rax, rax
 * 00000001400400F7: jnz     short loc_140040111
 * 00000001400400F9: mov     r12d, 0C0000017h
 * 00000001400400FF: jmp     short loc_140040146
 * 0000000140040101: mov     r12d, 0C000000Dh
 * 0000000140040107: jmp     short loc_140040162
 * 0000000140040109: mov     r12d, 0C0000095h
 * 000000014004010F: jmp     short loc_140040146
 * 0000000140040111: mov     r8, r12; Size
 * 0000000140040114: test    rdi, rdi
 * 0000000140040117: jz      short loc_140040129
 * 0000000140040119: mov     rdx, rdi; Src
 * 000000014004011C: mov     rcx, rax; void *
 * 000000014004011F: call    memcpy_0
 * 0000000140040124: mov     rax, [rsp+2580h+var_2508]
 * 0000000140040129: mov     [rbp+2480h+var_1A70], rax
 * 0000000140040130: mov     eax, dword ptr [rsp+2580h+var_2510]
 * 0000000140040134: mov     dword ptr [rbp+2480h+var_1A78], eax
 * 000000014004013A: mov     dword ptr [rbp+2480h+var_1A78+4], r12d
 * 0000000140040141: xor     eax, eax
 * 0000000140040143: mov     r12d, eax
 * 0000000140040146: test    r12d, r12d
 * 0000000140040149: js      short loc_140040162
 * 000000014004014B: mov     eax, dword ptr [rsp+2580h+var_2518]
 * 000000014004014F: cmp     eax, dword ptr [rbp+2480h+var_1A78]
 * 0000000140040155: jz      short loc_140040162
 * 0000000140040157: jmp     loc_14003FFF5
 * 000000014004015C: mov     r12d, 0C0000095h
 * 0000000140040162: bts     r12d, 1Ch
 * 0000000140040167: mov     [rbp+2480h+var_2468], r12d
 * 000000014004016B: xor     eax, eax
 * 000000014004016D: mov     rdi, [rbp+2480h+var_2440]
 * 0000000140040171: test    rdi, rdi
 * 0000000140040174: jz      short loc_14004018C
 * 0000000140040176: call    cs:__imp_GetProcessHeap
 * 000000014004017C: mov     r8, rdi; lpMem
 * 000000014004017F: xor     edx, edx; dwFlags
 * 0000000140040181: mov     rcx, rax; hHeap
 * 0000000140040184: call    cs:__imp_HeapFree
 * 000000014004018A: xor     eax, eax
 * 000000014004018C: mov     rsi, [rbp+2480h+var_1D18]
 * 0000000140040193: test    rsi, rsi
 * 0000000140040196: jz      loc_140040222
 * 000000014004019C: mov     rdi, [rsi+8]
 * 00000001400401A0: test    rdi, rdi
 * 00000001400401A3: jz      short loc_1400401BF
 * 00000001400401A5: call    cs:__imp_GetProcessHeap
 * 00000001400401AB: mov     r8, rdi; lpMem
 * 00000001400401AE: xor     edx, edx; dwFlags
 * 00000001400401B0: mov     rcx, rax; hHeap
 * 00000001400401B3: call    cs:__imp_HeapFree
 * 00000001400401B9: xor     eax, eax
 * 00000001400401BB: mov     [rsi+8], rax
 * 00000001400401BF: mov     rdi, [rsi+18h]
 * 00000001400401C3: test    rdi, rdi
 * 00000001400401C6: jz      short loc_1400401E2
 * 00000001400401C8: call    cs:__imp_GetProcessHeap
 * 00000001400401CE: mov     r8, rdi; lpMem
 * 00000001400401D1: xor     edx, edx; dwFlags
 * 00000001400401D3: mov     rcx, rax; hHeap
 * 00000001400401D6: call    cs:__imp_HeapFree
 * 00000001400401DC: xor     eax, eax
 * 00000001400401DE: mov     [rsi+18h], rax
 * 00000001400401E2: mov     rdi, [rsi+28h]
 * 00000001400401E6: test    rdi, rdi
 * 00000001400401E9: jz      short loc_140040205
 * 00000001400401EB: call    cs:__imp_GetProcessHeap
 * 00000001400401F1: mov     r8, rdi; lpMem
 * 00000001400401F4: xor     edx, edx; dwFlags
 * 00000001400401F6: mov     rcx, rax; hHeap
 * 00000001400401F9: call    cs:__imp_HeapFree
 * 00000001400401FF: xor     eax, eax
 * 0000000140040201: mov     [rsi+28h], rax
 * 0000000140040205: call    cs:__imp_GetProcessHeap
 * 000000014004020B: mov     r8, rsi; lpMem
 * 000000014004020E: xor     edx, edx; dwFlags
 * 0000000140040210: mov     rcx, rax; hHeap
 * 0000000140040213: call    cs:__imp_HeapFree
 * 0000000140040219: xor     eax, eax
 * 000000014004021B: mov     [rbp+2480h+var_1D18], rax
 * 0000000140040222: mov     rdi, [rbp+2480h+lpMem]
 * 0000000140040226: test    rdi, rdi
 * 0000000140040229: jz      short loc_140040241
 * 000000014004022B: call    cs:__imp_GetProcessHeap
 * 0000000140040231: mov     r8, rdi; lpMem
 * 0000000140040234: xor     edx, edx; dwFlags
 * 0000000140040236: mov     rcx, rax; hHeap
 * 0000000140040239: call    cs:__imp_HeapFree
 * 000000014004023F: xor     eax, eax
 * 0000000140040241: mov     rdi, [rbp+2480h+var_2500]
 * 0000000140040245: test    rdi, rdi
 * 0000000140040248: jz      short loc_140040260
 * 000000014004024A: call    cs:__imp_GetProcessHeap
 * 0000000140040250: mov     r8, rdi; lpMem
 * 0000000140040253: xor     edx, edx; dwFlags
 * 0000000140040255: mov     rcx, rax; hHeap
 * 0000000140040258: call    cs:__imp_HeapFree
 * 000000014004025E: xor     eax, eax
 * 0000000140040260: mov     rsi, [rbp+2480h+var_24A8]
 * 0000000140040264: test    rsi, rsi
 * 0000000140040267: jz      short loc_1400402E8
 * 0000000140040269: mov     rdi, [rsi+8]
 * 000000014004026D: test    rdi, rdi
 * 0000000140040270: jz      short loc_14004028C
 * 0000000140040272: call    cs:__imp_GetProcessHeap
 * 0000000140040278: mov     r8, rdi; lpMem
 * 000000014004027B: xor     edx, edx; dwFlags
 * 000000014004027D: mov     rcx, rax; hHeap
 * 0000000140040280: call    cs:__imp_HeapFree
 * 0000000140040286: xor     eax, eax
 * 0000000140040288: mov     [rsi+8], rax
 * 000000014004028C: mov     rdi, [rsi+18h]
 * 0000000140040290: test    rdi, rdi
 * 0000000140040293: jz      short loc_1400402AF
 * 0000000140040295: call    cs:__imp_GetProcessHeap
 * 000000014004029B: mov     r8, rdi; lpMem
 * 000000014004029E: xor     edx, edx; dwFlags
 * 00000001400402A0: mov     rcx, rax; hHeap
 * 00000001400402A3: call    cs:__imp_HeapFree
 * 00000001400402A9: xor     eax, eax
 * 00000001400402AB: mov     [rsi+18h], rax
 * 00000001400402AF: mov     rdi, [rsi+28h]
 * 00000001400402B3: test    rdi, rdi
 * 00000001400402B6: jz      short loc_1400402D2
 * 00000001400402B8: call    cs:__imp_GetProcessHeap
 * 00000001400402BE: mov     r8, rdi; lpMem
 * 00000001400402C1: xor     edx, edx; dwFlags
 * 00000001400402C3: mov     rcx, rax; hHeap
 * 00000001400402C6: call    cs:__imp_HeapFree
 * 00000001400402CC: xor     eax, eax
 * 00000001400402CE: mov     [rsi+28h], rax
 * 00000001400402D2: call    cs:__imp_GetProcessHeap
 * 00000001400402D8: mov     r8, rsi; lpMem
 * 00000001400402DB: xor     edx, edx; dwFlags
 * 00000001400402DD: mov     rcx, rax; hHeap
 * 00000001400402E0: call    cs:__imp_HeapFree
 * 00000001400402E6: xor     eax, eax
 * 00000001400402E8: mov     rdi, [rbp+2480h+dwBytes]
 * 00000001400402EC: test    rdi, rdi
 * 00000001400402EF: jz      short loc_140040307
 * 00000001400402F1: call    cs:__imp_GetProcessHeap
 * 00000001400402F7: mov     r8, rdi; lpMem
 * 00000001400402FA: xor     edx, edx; dwFlags
 * 00000001400402FC: mov     rcx, rax; hHeap
 * 00000001400402FF: call    cs:__imp_HeapFree
 * 0000000140040305: xor     eax, eax
 * 0000000140040307: test    r12d, r12d
 * 000000014004030A: js      loc_140040772
 * 0000000140040310: cmp     dword ptr [rbp+2480h+var_1A78], r13d
 * 0000000140040317: jnb     short loc_140040324
 * 0000000140040319: mov     r12d, 0C004D501h
 * 000000014004031F: jmp     loc_14003DBEA
 * 0000000140040324: cmp     [rbp+2480h+var_1A70], rax
 * 000000014004032B: jnz     short loc_14004033C
 * 000000014004032D: mov     r12d, 0C000000Dh
 * 0000000140040333: mov     [rbp+2480h+var_2468], r12d
 * 0000000140040337: jmp     loc_1400403BC
 * 000000014004033C: cmp     dword ptr [rbp+2480h+var_1A78], eax
 * 0000000140040342: jbe     short loc_14004032D
 * 0000000140040344: mov     rdi, [rbp+2480h+var_1A70]
 * 000000014004034B: mov     ecx, [rdi]
 * 000000014004034D: lea     rax, [rdi+4]
 * 0000000140040351: cmp     rax, rdi
 * 0000000140040354: jb      short loc_140040360
 * 0000000140040356: xor     edx, edx
 * 0000000140040358: mov     r12d, edx
 * 000000014004035B: mov     [rbp+2480h+var_2468], edx
 * 000000014004035E: jmp     short loc_140040370
 * 0000000140040360: mov     r12d, 0C0000095h
 * 0000000140040366: or      rax, 0FFFFFFFFFFFFFFFFh
 * 000000014004036A: mov     [rbp+2480h+var_2468], r12d
 * 000000014004036E: xor     edx, edx
 * 0000000140040370: mov     [rbp+2480h+var_1C98], rax
 * 0000000140040377: test    r12d, r12d
 * 000000014004037A: js      short loc_140040398
 * 000000014004037C: test    ecx, ecx
 * 000000014004037E: mov     [rbp+2480h+var_21D4], ecx
 * 0000000140040384: cmovz   rax, rdx
 * 0000000140040388: mov     [rbp+2480h+var_1C98], rax
 * 000000014004038F: mov     [rbp+2480h+var_1C90], rax
 * 0000000140040396: jmp     short loc_1400403A5
 * 0000000140040398: mov     ecx, [rbp+2480h+var_21D4]
 * 000000014004039E: mov     rax, [rbp+2480h+var_1C90]
 * 00000001400403A5: test    r12d, r12d
 * 00000001400403A8: js      short loc_1400403BA
 * 00000001400403AA: cmp     ecx, ebx
 * 00000001400403AC: jnz     loc_14003DE02
 * 00000001400403B2: mov     eax, [rax]
 * 00000001400403B4: mov     [rbp+2480h+var_2274], eax
 * 00000001400403BA: xor     eax, eax
 * 00000001400403BC: test    r12d, r12d
 * 00000001400403BF: js      loc_140040772
 * 00000001400403C5: mov     r12d, [rbp+2480h+var_2274]
 * 00000001400403CC: mov     r10d, 8007007Ah
 * 00000001400403D2: cmp     r12d, 0D0000023h
 * 00000001400403D9: cmovz   r12d, r10d
 * 00000001400403DD: mov     [rbp+2480h+var_2468], r12d
 * 00000001400403E1: mov     [rbp+2480h+var_2274], r12d
 * 00000001400403E8: cmp     r12d, r10d
 * 00000001400403EB: jz      short loc_1400403F6
 * 00000001400403ED: test    r12d, r12d
 * 00000001400403F0: js      loc_140040772
 * 00000001400403F6: cmp     dword ptr [rbp+2480h+var_1A78], 6
 * 00000001400403FD: jnz     loc_140040319
 * 0000000140040403: cmp     [rbp+2480h+var_1A70], rax
 * 000000014004040A: jnz     short loc_14004041B
 * 000000014004040C: mov     r12d, 0C000000Dh
 * 0000000140040412: mov     [rbp+2480h+var_2468], r12d
 * 0000000140040416: jmp     loc_1400404F7
 * 000000014004041B: mov     rcx, [rbp+2480h+var_1A70]
 * 0000000140040422: mov     edi, eax
 * 0000000140040424: mov     [rbp+2480h+var_1C88], rcx
 * 000000014004042B: mov     r9d, [rcx]
 * 000000014004042E: lea     r8, [rbp+2480h+var_1C88]
 * 0000000140040435: mov     rdx, rbx
 * 0000000140040438: call    RtlULongLongAdd
 * 000000014004043D: mov     [rbp+2480h+var_2468], eax
 * 0000000140040440: mov     r12d, eax
 * 0000000140040443: test    eax, eax
 * 0000000140040445: js      loc_1400404D0
 * 000000014004044B: mov     rcx, [rbp+2480h+var_1C88]
 * 0000000140040452: lea     r8, [rbp+2480h+var_1C88]
 * 0000000140040459: mov     edx, r9d
 * 000000014004045C: call    RtlULongLongAdd
 * 0000000140040461: mov     [rbp+2480h+var_2468], eax
 * 0000000140040464: mov     r12d, eax
 * 0000000140040467: test    eax, eax
 * 0000000140040469: js      short loc_1400404D0
 * 000000014004046B: add     edi, r13d
 * 000000014004046E: cmp     edi, r13d
 * 0000000140040471: jnb     short loc_14004047C
 * 0000000140040473: mov     rcx, [rbp+2480h+var_1C88]
 * 000000014004047A: jmp     short loc_14004042B
 * 000000014004047C: mov     rax, [rbp+2480h+var_1C88]
 * 0000000140040483: mov     edx, [rax]
 * 0000000140040485: lea     rcx, [rax+4]
 * 0000000140040489: cmp     rcx, rax
 * 000000014004048C: jb      short loc_140040498
 * 000000014004048E: xor     eax, eax
 * 0000000140040490: mov     r12d, eax
 * 0000000140040493: mov     [rbp+2480h+var_2468], eax
 * 0000000140040496: jmp     short loc_1400404A8
 * 0000000140040498: mov     r12d, 0C0000095h
 * 000000014004049E: or      rcx, 0FFFFFFFFFFFFFFFFh
 * 00000001400404A2: mov     [rbp+2480h+var_2468], r12d
 * 00000001400404A6: xor     eax, eax
 * 00000001400404A8: mov     [rbp+2480h+var_1C88], rcx
 * 00000001400404AF: test    r12d, r12d
 * 00000001400404B2: js      short loc_1400404D0
 * 00000001400404B4: test    edx, edx
 * 00000001400404B6: mov     [rbp+2480h+var_21D0], edx
 * 00000001400404BC: cmovz   rcx, rax
 * 00000001400404C0: mov     [rbp+2480h+var_1C88], rcx
 * 00000001400404C7: mov     [rbp+2480h+var_1C80], rcx
 * 00000001400404CE: jmp     short loc_1400404DD
 * 00000001400404D0: mov     edx, [rbp+2480h+var_21D0]
 * 00000001400404D6: mov     rcx, [rbp+2480h+var_1C80]
 * 00000001400404DD: test    r12d, r12d
 * 00000001400404E0: js      short loc_1400404F5
 * 00000001400404E2: cmp     edx, 8
 * 00000001400404E5: jnz     loc_14003DE02
 * 00000001400404EB: mov     rax, [rcx]
 * 00000001400404EE: mov     [rbp+2480h+var_1C78], rax
 * 00000001400404F5: xor     eax, eax
 * 00000001400404F7: test    r12d, r12d
 * 00000001400404FA: js      loc_140040772
 * 0000000140040500: cmp     [rbp+2480h+var_1A70], rax
 * 0000000140040507: jnz     short loc_14004051A
 * 0000000140040509: mov     r12d, 0C000000Dh
 * 000000014004050F: mov     edi, 0C0000095h
 * 0000000140040514: mov     [rbp+2480h+var_2468], r12d
 * 0000000140040518: jmp     short loc_14004058C
 * 000000014004051A: mov     rax, [rbp+2480h+var_1A70]
 * 0000000140040521: xor     ecx, ecx
 * 0000000140040523: mov     edx, ecx
 * 0000000140040525: lea     rcx, [rax+4]
 * 0000000140040529: cmp     rcx, rax
 * 000000014004052C: jb      short loc_14004057F
 * 000000014004052E: mov     eax, [rax]
 * 0000000140040530: add     rax, rcx
 * 0000000140040533: cmp     rax, rcx
 * 0000000140040536: jb      short loc_14004057F
 * 0000000140040538: add     edx, r13d
 * 000000014004053B: cmp     edx, 2
 * 000000014004053E: jb      short loc_140040525
 * 0000000140040540: mov     ecx, [rax]
 * 0000000140040542: lea     rdx, [rax+4]
 * 0000000140040546: cmp     rdx, rax
 * 0000000140040549: jb      short loc_14004057F
 * 000000014004054B: xor     eax, eax
 * 000000014004054D: mov     [rbp+2480h+var_21CC], ecx
 * 0000000140040553: xor     edi, edi
 * 0000000140040555: test    ecx, ecx
 * 0000000140040557: cmovnz  rax, rdx
 * 000000014004055B: mov     [rbp+2480h+var_1C70], rax
 * 0000000140040562: mov     [rbp+2480h+var_2468], edi
 * 0000000140040565: mov     r12d, edi
 * 0000000140040568: cmp     ecx, ebx
 * 000000014004056A: jnz     loc_14003DE02
 * 0000000140040570: mov     eax, [rax]
 * 0000000140040572: mov     edi, 0C0000095h
 * 0000000140040577: mov     [rbp+2480h+var_21C8], eax
 * 000000014004057D: jmp     short loc_14004058A
 * 000000014004057F: mov     edi, 0C0000095h
 * 0000000140040584: mov     r12d, edi
 * 0000000140040587: mov     [rbp+2480h+var_2468], edi
 * 000000014004058A: xor     eax, eax
 * 000000014004058C: test    r12d, r12d
 * 000000014004058F: js      loc_140040772
 * 0000000140040595: cmp     [rbp+2480h+var_1A70], rax
 * 000000014004059C: jnz     short loc_1400405A9
 * 000000014004059E: mov     r12d, 0C000000Dh
 * 00000001400405A4: jmp     loc_14003DBEA
 * 00000001400405A9: mov     rax, [rbp+2480h+var_1A70]
 * 00000001400405B0: xor     ecx, ecx
 * 00000001400405B2: mov     edx, ecx
 * 00000001400405B4: lea     rcx, [rax+4]
 * 00000001400405B8: cmp     rcx, rax
 * 00000001400405BB: jb      loc_14004076C
 * 00000001400405C1: mov     eax, [rax]
 * 00000001400405C3: add     rax, rcx
 * 00000001400405C6: cmp     rax, rcx
 * 00000001400405C9: jb      loc_14004076C
 * 00000001400405CF: add     edx, r13d
 * 00000001400405D2: cmp     edx, 3
 * 00000001400405D5: jb      short loc_1400405B4
 * 00000001400405D7: mov     r8d, [rax]; Size
 * 00000001400405DA: lea     rcx, [rax+4]
 * 00000001400405DE: cmp     rcx, rax
 * 00000001400405E1: jb      loc_14004076C
 * 00000001400405E7: xor     eax, eax
 * 00000001400405E9: mov     [rbp+2480h+var_21C4], r8d
 * 00000001400405F0: test    r8d, r8d
 * 00000001400405F3: mov     r9d, eax
 * 00000001400405F6: cmovnz  r9, rcx
 * 00000001400405FA: mov     [rbp+2480h+var_1C68], r9
 * 0000000140040601: mov     rax, [rbp+2480h+var_1A70]
 * 0000000140040608: xor     ecx, ecx
 * 000000014004060A: mov     edx, ecx
 * 000000014004060C: lea     rcx, [rax+4]
 * 0000000140040610: cmp     rcx, rax
 * 0000000140040613: jb      short loc_140040662
 * 0000000140040615: mov     eax, [rax]
 * 0000000140040617: add     rax, rcx
 * 000000014004061A: cmp     rax, rcx
 * 000000014004061D: jb      short loc_140040662
 * 000000014004061F: add     edx, r13d
 * 0000000140040622: cmp     edx, ebx
 * 0000000140040624: jb      short loc_14004060C
 * 0000000140040626: mov     ecx, [rax]
 * 0000000140040628: lea     rdx, [rax+4]
 * 000000014004062C: cmp     rdx, rax
 * 000000014004062F: jb      short loc_140040662
 * 0000000140040631: xor     eax, eax
 * 0000000140040633: mov     [rbp+2480h+var_21C0], ecx
 * 0000000140040639: xor     r11d, r11d
 * 000000014004063C: test    ecx, ecx
 * 000000014004063E: cmovnz  rax, rdx
 * 0000000140040642: mov     [rbp+2480h+var_1C60], rax
 * 0000000140040649: mov     [rbp+2480h+var_2468], r11d
 * 000000014004064D: mov     r12d, r11d
 * 0000000140040650: cmp     ecx, ebx
 * 0000000140040652: jnz     loc_14003DE02
 * 0000000140040658: mov     eax, [rax]
 * 000000014004065A: mov     [rbp+2480h+var_21BC], eax
 * 0000000140040660: jmp     short loc_140040668
 * 0000000140040662: mov     r12d, edi
 * 0000000140040665: mov     [rbp+2480h+var_2468], edi
 * 0000000140040668: test    r12d, r12d
 * 000000014004066B: js      loc_140040772
 * 0000000140040671: mov     rax, [rbp+2480h+var_1A70]
 * 0000000140040678: xor     ecx, ecx
 * 000000014004067A: mov     edx, ecx
 * 000000014004067C: lea     rcx, [rax+4]
 * 0000000140040680: cmp     rcx, rax
 * 0000000140040683: jb      short loc_1400406D1
 * 0000000140040685: mov     eax, [rax]
 * 0000000140040687: add     rax, rcx
 * 000000014004068A: cmp     rax, rcx
 * 000000014004068D: jb      short loc_1400406D1
 * 000000014004068F: add     edx, r13d
 * 0000000140040692: cmp     edx, 5
 * 0000000140040695: jb      short loc_14004067C
 * 0000000140040697: mov     ecx, [rax]
 * 0000000140040699: lea     rdx, [rax+4]
 * 000000014004069D: cmp     rdx, rax
 * 00000001400406A0: jb      short loc_1400406D1
 * 00000001400406A2: xor     eax, eax
 * 00000001400406A4: mov     [rbp+2480h+var_21B8], ecx
 * 00000001400406AA: xor     edi, edi
 * 00000001400406AC: test    ecx, ecx
 * 00000001400406AE: cmovnz  rax, rdx
 * 00000001400406B2: mov     [rbp+2480h+var_1C58], rax
 * 00000001400406B9: mov     [rbp+2480h+var_2468], edi
 * 00000001400406BC: mov     r12d, edi
 * 00000001400406BF: cmp     ecx, ebx
 * 00000001400406C1: jnz     loc_14003DE02
 * 00000001400406C7: mov     eax, [rax]
 * 00000001400406C9: mov     [rbp+2480h+var_2278], eax
 * 00000001400406CF: jmp     short loc_1400406D7
 * 00000001400406D1: mov     r12d, edi
 * 00000001400406D4: mov     [rbp+2480h+var_2468], edi
 * 00000001400406D7: test    r12d, r12d
 * 00000001400406DA: js      loc_140040772
 * 00000001400406E0: mov     rax, [rbp+2480h+var_1C78]
 * 00000001400406E7: cmp     [rbp+2480h+var_1D38], rax
 * 00000001400406EE: jnz     loc_140040319
 * 00000001400406F4: mov     eax, [rbp+2480h+var_2278]
 * 00000001400406FA: mov     ecx, [rbp+2480h+var_21BC]
 * 0000000140040700: mov     [rbp+2480h+var_2290], eax
 * 0000000140040706: mov     eax, [rbp+2480h+var_21C8]
 * 000000014004070C: mov     [rbp+2480h+var_2298], eax
 * 0000000140040712: mov     [rbp+2480h+var_2294], ecx
 * 0000000140040718: cmp     ecx, ebx
 * 000000014004071A: jbe     short loc_140040725
 * 000000014004071C: mov     r12d, r10d
 * 000000014004071F: mov     [rbp+2480h+var_2468], r10d
 * 0000000140040723: jmp     short loc_140040772
 * 0000000140040725: cmp     r8d, ebx
 * 0000000140040728: ja      short loc_14004071C
 * 000000014004072A: mov     rcx, [rbp+2480h+var_2448]; void *
 * 000000014004072E: mov     rdx, r9; Src
 * 0000000140040731: call    memcpy_0
 * 0000000140040736: xor     eax, eax
 * 0000000140040738: test    r12d, r12d
 * 000000014004073B: js      short loc_140040774
 * 000000014004073D: mov     eax, [rbp+2480h+var_2274]
 * 0000000140040743: test    eax, eax
 * 0000000140040745: cmovnz  r12d, eax
 * 0000000140040749: jmp     loc_14003DBEA
 * 000000014004074E: or      [rbp+2480h+var_1D20], 0FFFFFFFFFFFFFFFFh
 * 0000000140040756: mov     r12d, 0C0000095h
 * 000000014004075C: jmp     loc_14003DBEA
 * 0000000140040761: mov     r12d, 0C0000095h
 * 0000000140040767: jmp     loc_14003DB4F
 * 000000014004076C: mov     r12d, edi
 * 000000014004076F: mov     [rbp+2480h+var_2468], edi
 * 0000000140040772: xor     eax, eax
 * 0000000140040774: mov     rdi, [rbp+2480h+var_1A84+4]
 * 000000014004077B: mov     dword ptr [rbp+2480h+var_1A84], eax
 * 0000000140040781: mov     [rbp+2480h+var_1A88], eax
 * 0000000140040787: test    rdi, rdi
 * 000000014004078A: jz      short loc_1400407A9
 * 000000014004078C: call    cs:__imp_GetProcessHeap
 * 0000000140040792: mov     r8, rdi; lpMem
 * 0000000140040795: xor     edx, edx; dwFlags
 * 0000000140040797: mov     rcx, rax; hHeap
 * 000000014004079A: call    cs:__imp_HeapFree
 * 00000001400407A0: xor     eax, eax
 * 00000001400407A2: mov     [rbp+2480h+var_1A84+4], rax
 * 00000001400407A9: mov     rdi, [rbp+2480h+var_1A70]
 * 00000001400407B0: mov     dword ptr [rbp+2480h+var_1A78+4], eax
 * 00000001400407B6: mov     dword ptr [rbp+2480h+var_1A78], eax
 * 00000001400407BC: test    rdi, rdi
 * 00000001400407BF: jz      short loc_1400407DE
 * 00000001400407C1: call    cs:__imp_GetProcessHeap
 * 00000001400407C7: mov     r8, rdi; lpMem
 * 00000001400407CA: xor     edx, edx; dwFlags
 * 00000001400407CC: mov     rcx, rax; hHeap
 * 00000001400407CF: call    cs:__imp_HeapFree
 * 00000001400407D5: xor     eax, eax
 * 00000001400407D7: mov     [rbp+2480h+var_1A70], rax
 * 00000001400407DE: mov     rdi, [rbp+2480h+var_2450]
 * 00000001400407E2: test    rdi, rdi
 * 00000001400407E5: jz      short loc_1400407FB
 * 00000001400407E7: call    cs:__imp_GetProcessHeap
 * 00000001400407ED: mov     r8, rdi; lpMem
 * 00000001400407F0: xor     edx, edx; dwFlags
 * 00000001400407F2: mov     rcx, rax; hHeap
 * 00000001400407F5: call    cs:__imp_HeapFree
 * 00000001400407FB: mov     rdi, [rbp+2480h+var_2460]
 * 00000001400407FF: test    rdi, rdi
 * 0000000140040802: jz      short loc_140040818
 * 0000000140040804: call    cs:__imp_GetProcessHeap
 * 000000014004080A: mov     r8, rdi; lpMem
 * 000000014004080D: xor     edx, edx; dwFlags
 * 000000014004080F: mov     rcx, rax; hHeap
 * 0000000140040812: call    cs:__imp_HeapFree
 * 0000000140040818: xor     r9d, r9d
 * 000000014004081B: test    r12d, r12d
 * 000000014004081E: js      loc_140047537
 * 0000000140040824: mov     eax, [rbp+2480h+var_2290]
 * 000000014004082A: test    eax, eax
 * 000000014004082C: jz      loc_14004750E
 * 0000000140040832: mov     edi, 104h
 * 0000000140040837: mov     [rbp+2480h+var_1C50], r9
 * 000000014004083E: mov     r8d, edi; nSize
 * 0000000140040841: mov     cs:?g_WarbirdNotificationInformation@@3T_NOTIFICATION_INFORMATION@@A, eax; _NOTIFICATION_INFORMATION g_WarbirdNotificationInformation
 * 0000000140040847: lea     rdx, [rbp+2480h+var_240]; lpFilename
 * 000000014004084E: lea     rcx, __ImageBase; hModule
 * 0000000140040855: call    cs:__imp_GetModuleFileNameW
 * 000000014004085B: xor     esi, esi
 * 000000014004085D: test    eax, eax
 * 000000014004085F: jz      loc_140044DEF
 * 0000000140040865: cmp     eax, edi
 * 0000000140040867: jnz     short loc_140040878
 * 0000000140040869: call    cs:__imp_GetLastError
 * 000000014004086F: cmp     eax, 7Ah ; 'z'
 * 0000000140040872: jz      loc_140044DEF
 * 0000000140040878: mov     rax, cs:off_1400BC0F8
 * 000000014004087F: xor     edx, edx
 * 0000000140040881: xor     ecx, ecx
 * 0000000140040883: mov     r8d, 403h
 * 0000000140040889: call    cs:__guard_dispatch_icall_fptr
 * 000000014004088F: mov     [rbp+2480h+var_2448], rax
 * 0000000140040893: test    rax, rax
 * 0000000140040896: jnz     short loc_1400408A3
 * 0000000140040898: call    cs:__imp_GetLastError
 * 000000014004089E: jmp     loc_140044DEF
 * 00000001400408A3: mov     rax, cs:off_1400BC098
 * 00000001400408AA: call    cs:__guard_dispatch_icall_fptr
 * 00000001400408B0: mov     edi, cs:?g_WarbirdNotificationInformation@@3T_NOTIFICATION_INFORMATION@@A; _NOTIFICATION_INFORMATION g_WarbirdNotificationInformation
 * 00000001400408B6: lea     rcx, [rbp+2480h+var_1060]; void *
 * 00000001400408BD: xor     edx, edx; Val
 * 00000001400408BF: mov     cs:?g_WarbirdPaintInitTime@@3_KA, rax; unsigned __int64 g_WarbirdPaintInitTime
 * 00000001400408C6: mov     dword ptr [rsp+2580h+var_2518], edi
 * 00000001400408CA: lea     r8d, [rdx+70h]; Size
 * 00000001400408CE: call    memset_0
 * 00000001400408D3: xor     eax, eax
 * 00000001400408D5: mov     [rbp+2480h+var_21B4], r13d
 * 00000001400408DC: xor     edx, edx; Val
 * 00000001400408DE: mov     [rbp+2480h+var_1A68], rax
 * 00000001400408E5: lea     rcx, [rbp+2480h+var_CA0]; void *
 * 00000001400408EC: mov     [rbp+2480h+var_1A60], rax
 * 00000001400408F3: mov     [rbp+2480h+var_2450], rax
 * 00000001400408F7: lea     r8d, [rax+2Ch]; Size
 * 00000001400408FB: mov     [rbp+2480h+var_2460], rax
 * 00000001400408FF: call    memset_0
 * 0000000140040904: xor     eax, eax
 * 0000000140040906: mov     [rbp+2480h+var_2440], rax
 * 000000014004090A: xor     eax, eax
 * 000000014004090C: lock cmpxchg cs:g_WarbirdSecureFunctionsLock, r13d
 * 0000000140040915: jnz     short loc_14004090A
 * 0000000140040917: mov     eax, cs:g_WarbirdSecureFunctionsRefCount
 * 000000014004091D: test    eax, eax
 * 000000014004091F: jnz     loc_140040F37
 * 0000000140040925: xor     eax, eax
 * 0000000140040927: mov     ecx, 338h
 * 000000014004092C: mov     dword ptr [rsp+2580h+var_2510], eax
 * 0000000140040930: mov     dword ptr [rbp+2480h+var_24F8], eax
 * 0000000140040933: mov     dword ptr [rbp+2480h+var_24C0], eax
 * 0000000140040936: mov     [rbp+2480h+var_1C48], rax
 * 000000014004093D: mov     [rbp+2480h+var_1C40], rax
 * 0000000140040944: call    WlSecureDesktop_midl_user_allocate
 * 0000000140040949: xor     edx, edx
 * 000000014004094B: mov     [rbp+2480h+lpMem], rax
 * 000000014004094F: test    rax, rax
 * 0000000140040952: jz      loc_140040EA7
 * 0000000140040958: mov     edi, edx
 * 000000014004095A: mov     [rbp+2480h+var_21B0], edx
 * 0000000140040960: or      ecx, 0FFFFFFFFh
 * 0000000140040963: mov     [rbp+2480h+var_21AC], edx
 * 0000000140040969: mov     r9d, edx
 * 000000014004096C: lea     r12, [rax+7]
 * 0000000140040970: lea     r14, unk_14009E9D2
 * 0000000140040977: lea     r15d, [rdx+67h]
 * 000000014004097B: movzx   eax, byte ptr [r14-1]
 * 0000000140040980: movzx   r11d, byte ptr [r14-2]
 * 0000000140040985: movzx   r10d, byte ptr [r14+2]
 * 000000014004098A: shl     r11d, 8
 * 000000014004098E: or      r11d, eax
 * 0000000140040991: shl     r10d, 8
 * 0000000140040995: movzx   eax, byte ptr [r14]
 * 0000000140040999: lea     r14, [r14+8]
 * 000000014004099D: shl     r11d, 8
 * 00000001400409A1: or      r11d, eax
 * 00000001400409A4: movzx   eax, byte ptr [r14-7]
 * 00000001400409A9: shl     r11d, 8
 * 00000001400409AD: or      r11d, eax
 * 00000001400409B0: movzx   eax, byte ptr [r14-5]
 * 00000001400409B5: or      r10d, eax
 * 00000001400409B8: xor     esi, r11d
 * 00000001400409BB: movzx   eax, byte ptr [r14-4]
 * 00000001400409C0: shl     r10d, 8
 * 00000001400409C4: or      r10d, eax
 * 00000001400409C7: movzx   eax, byte ptr [r14-3]
 * 00000001400409CC: shl     r10d, 8
 * 00000001400409D0: or      r10d, eax
 * 00000001400409D3: xor     r9d, r10d
 * 00000001400409D6: xor     r9d, esi
 * 00000001400409D9: xor     r9d, 0AC987321h
 * 00000001400409E0: lea     eax, [r9+54969FA2h]
 * 00000001400409E7: rol     eax, 5
 * 00000001400409EA: imul    edx, eax, 137Fh
 * 00000001400409F0: mov     eax, r9d
 * 00000001400409F3: rol     eax, 0Ah
 * 00000001400409F6: add     edx, eax
 * 00000001400409F8: xor     esi, edx
 * 00000001400409FA: lea     eax, [rsi+7F1137Fh]
 * 0000000140040A00: ror     eax, 9
 * 0000000140040A03: imul    edx, eax, 0AB69h
 * 0000000140040A09: mov     eax, esi
 * 0000000140040A0B: rol     eax, 2
 * 0000000140040A0E: sub     edx, eax
 * 0000000140040A10: xor     r9d, edx
 * 0000000140040A13: imul    edx, r9d, 605Eh
 * 0000000140040A1A: mov     eax, r9d
 * 0000000140040A1D: shr     eax, 0Dh
 * 0000000140040A20: sub     edx, eax
 * 0000000140040A22: sub     edx, 756C8A2h
 * 0000000140040A28: xor     esi, edx
 * 0000000140040A2A: mov     eax, esi
 * 0000000140040A2C: xor     eax, 0AB69h
 * 0000000140040A31: rol     eax, 6
 * 0000000140040A34: imul    edx, eax, 7F1h
 * 0000000140040A3A: mov     eax, esi
 * 0000000140040A3C: rol     eax, 2
 * 0000000140040A3F: sub     edx, eax
 * 0000000140040A41: mov     eax, 7F1137Fh
 * 0000000140040A46: xor     r9d, edx
 * 0000000140040A49: mov     edx, r9d
 * 0000000140040A4C: xor     edx, 0AB69605Eh
 * 0000000140040A52: sub     eax, edx
 * 0000000140040A54: xor     esi, eax
 * 0000000140040A56: mov     eax, esi
 * 0000000140040A58: mov     r8d, esi
 * 0000000140040A5B: xor     eax, 137Fh
 * 0000000140040A60: ror     r8d, 6
 * 0000000140040A64: imul    edx, eax, 0AB69h
 * 0000000140040A6A: xor     r8d, edx
 * 0000000140040A6D: xor     r9d, r8d
 * 0000000140040A70: mov     r8d, 0AB69605Eh
 * 0000000140040A76: lea     eax, [r9+7F1137Fh]
 * 0000000140040A7D: ror     eax, 0Fh
 * 0000000140040A80: imul    edx, eax, 605Eh
 * 0000000140040A86: mov     eax, r9d
 * 0000000140040A89: rol     eax, 2
 * 0000000140040A8C: add     edx, eax
 * 0000000140040A8E: xor     esi, edx
 * 0000000140040A90: lea     eax, [rsi+54969FA2h]
 * 0000000140040A96: ror     eax, 0Eh
 * 0000000140040A99: imul    edx, eax, 7F1h
 * 0000000140040A9F: mov     eax, esi
 * 0000000140040AA1: rol     eax, 8
 * 0000000140040AA4: sub     edx, eax
 * 0000000140040AA6: xor     r9d, edx
 * 0000000140040AA9: mov     eax, r9d
 * 0000000140040AAC: xor     eax, r8d
 * 0000000140040AAF: ror     eax, 0Ch
 * 0000000140040AB2: imul    edx, eax, 137Fh
 * 0000000140040AB8: mov     eax, r9d
 * 0000000140040ABB: ror     eax, 0Ah
 * 0000000140040ABE: xor     edx, eax
 * 0000000140040AC0: xor     esi, edx
 * 0000000140040AC2: mov     eax, esi
 * 0000000140040AC4: xor     eax, 7F1h
 * 0000000140040AC9: imul    edx, eax, 0AB69h
 * 0000000140040ACF: mov     eax, esi
 * 0000000140040AD1: shr     eax, 0Ah
 * 0000000140040AD4: xor     edx, eax
 * 0000000140040AD6: xor     edx, r9d
 * 0000000140040AD9: mov     eax, edx
 * 0000000140040ADB: not     eax
 * 0000000140040ADD: ror     eax, 5
 * 0000000140040AE0: add     eax, 605Eh
 * 0000000140040AE5: imul    eax, 7F1h
 * 0000000140040AEB: xor     esi, eax
 * 0000000140040AED: lea     r9d, [rsi-7F1h]
 * 0000000140040AF4: xor     r9d, edx
 * 0000000140040AF7: xor     r9d, r8d
 * 0000000140040AFA: mov     eax, r9d
 * 0000000140040AFD: xor     eax, 7F1h
 * 0000000140040B02: rol     eax, 2
 * 0000000140040B05: imul    edx, eax, 137Fh
 * 0000000140040B0B: mov     eax, r9d
 * 0000000140040B0E: shr     eax, 2
 * 0000000140040B11: add     edx, eax
 * 0000000140040B13: xor     esi, edx
 * 0000000140040B15: lea     eax, [rsi-7F1137Fh]
 * 0000000140040B1B: ror     eax, 6
 * 0000000140040B1E: imul    edx, eax, 0AB69h
 * 0000000140040B24: mov     eax, esi
 * 0000000140040B26: rol     eax, 7
 * 0000000140040B29: add     edx, eax
 * 0000000140040B2B: xor     r9d, edx
 * 0000000140040B2E: mov     eax, r9d
 * 0000000140040B31: mov     r8d, r9d
 * 0000000140040B34: xor     eax, 137Fh
 * 0000000140040B39: ror     r8d, 9
 * 0000000140040B3D: imul    edx, eax, 605Eh
 * 0000000140040B43: add     r8d, edx
 * 0000000140040B46: xor     esi, r8d
 * 0000000140040B49: mov     eax, esi
 * 0000000140040B4B: xor     eax, 0AB69h
 * 0000000140040B50: rol     eax, 5
 * 0000000140040B53: imul    edx, eax, 7F1h
 * 0000000140040B59: mov     eax, esi
 * 0000000140040B5B: rol     eax, 7
 * 0000000140040B5E: add     edx, eax
 * 0000000140040B60: xor     r9d, edx
 * 0000000140040B63: mov     r8d, r9d
 * 0000000140040B66: xor     r8d, esi
 * 0000000140040B69: xor     r8d, 0AC987321h
 * 0000000140040B70: mov     eax, r8d
 * 0000000140040B73: ror     eax, 3
 * 0000000140040B76: imul    edx, eax, 137Fh
 * 0000000140040B7C: sub     edx, 0D0DD417h
 * 0000000140040B82: xor     r9d, edx
 * 0000000140040B85: lea     eax, [r9-7F1137Fh]
 * 0000000140040B8C: ror     eax, 1
 * 0000000140040B8E: imul    edx, eax, 605Eh
 * 0000000140040B94: mov     eax, r9d
 * 0000000140040B97: ror     eax, 6
 * 0000000140040B9A: sub     edx, eax
 * 0000000140040B9C: xor     r8d, edx
 * 0000000140040B9F: lea     eax, [r8-54969FA2h]
 * 0000000140040BA6: rol     eax, 3
 * 0000000140040BA9: imul    edx, eax, 7F1h
 * 0000000140040BAF: mov     eax, r8d
 * 0000000140040BB2: rol     eax, 0Eh
 * 0000000140040BB5: add     edx, eax
 * 0000000140040BB7: xor     r9d, edx
 * 0000000140040BBA: lea     eax, [r9-54969FA2h]
 * 0000000140040BC1: rol     eax, 0Fh
 * 0000000140040BC4: imul    edx, eax, 137Fh
 * 0000000140040BCA: mov     eax, r9d
 * 0000000140040BCD: ror     eax, 0Eh
 * 0000000140040BD0: sub     edx, eax
 * 0000000140040BD2: xor     r8d, edx
 * 0000000140040BD5: mov     eax, r8d
 * 0000000140040BD8: xor     eax, 605Eh
 * 0000000140040BDD: imul    edx, eax, 0AB69h
 * 0000000140040BE3: mov     eax, r8d
 * 0000000140040BE6: shr     eax, 3
 * 0000000140040BE9: xor     edx, eax
 * 0000000140040BEB: xor     r9d, edx
 * 0000000140040BEE: mov     eax, r9d
 * 0000000140040BF1: xor     eax, 7F1137Fh
 * 0000000140040BF6: rol     eax, 4
 * 0000000140040BF9: imul    edx, eax, 605Eh
 * 0000000140040BFF: mov     eax, r9d
 * 0000000140040C02: rol     eax, 2
 * 0000000140040C05: xor     r9d, ecx
 * 0000000140040C08: mov     [rbp+2480h+var_21B0], r9d
 * 0000000140040C0F: mov     ecx, r10d
 * 0000000140040C12: xor     edx, eax
 * 0000000140040C14: xor     edx, edi
 * 0000000140040C16: mov     edi, r11d
 * 0000000140040C19: xor     r8d, edx
 * 0000000140040C1C: mov     [rbp+2480h+var_21AC], r8d
 * 0000000140040C23: mov     [r12-4], r8b
 * 0000000140040C28: mov     al, byte ptr [rbp+2480h+var_21B0]
 * 0000000140040C2E: ror     [rbp+2480h+var_21AC], 8
 * 0000000140040C35: mov     [r12], al
 * 0000000140040C39: lea     r12, [r12+8]
 * 0000000140040C3E: ror     [rbp+2480h+var_21B0], 8
 * 0000000140040C45: mov     al, byte ptr [rbp+2480h+var_21AC]
 * 0000000140040C4B: mov     [r12-0Dh], al
 * 0000000140040C50: mov     al, byte ptr [rbp+2480h+var_21B0]
 * 0000000140040C56: ror     [rbp+2480h+var_21AC], 8
 * 0000000140040C5D: mov     [r12-9], al
 * 0000000140040C62: ror     [rbp+2480h+var_21B0], 8
 * 0000000140040C69: mov     al, byte ptr [rbp+2480h+var_21AC]
 * 0000000140040C6F: mov     [r12-0Eh], al
 * 0000000140040C74: ror     [rbp+2480h+var_21AC], 8
 * 0000000140040C7B: mov     al, byte ptr [rbp+2480h+var_21B0]
 * 0000000140040C81: mov     [r12-0Ah], al
 * 0000000140040C86: ror     [rbp+2480h+var_21B0], 8
 * 0000000140040C8D: mov     al, byte ptr [rbp+2480h+var_21AC]
 * 0000000140040C93: mov     [r12-0Fh], al
 * 0000000140040C98: mov     al, byte ptr [rbp+2480h+var_21B0]
 * 0000000140040C9E: mov     [r12-0Bh], al
 * 0000000140040CA3: mov     esi, [rbp+2480h+var_21AC]
 * 0000000140040CA9: mov     r9d, [rbp+2480h+var_21B0]
 * 0000000140040CB0: ror     esi, 8
 * 0000000140040CB3: ror     r9d, 8
 * 0000000140040CB7: mov     [rbp+2480h+var_21AC], esi
 * 0000000140040CBD: mov     [rbp+2480h+var_21B0], r9d
 * 0000000140040CC4: sub     r15, r13
 * 0000000140040CC7: jnz     loc_14004097B
 * 0000000140040CCD: mov     edi, dword ptr [rsp+2580h+var_2518]
 * 0000000140040CD1: xor     eax, eax
 * 0000000140040CD3: mov     r12d, [rbp+2480h+var_2468]
 * 0000000140040CD7: mov     cl, al
 * 0000000140040CD9: mov     rdx, [rbp+2480h+lpMem]
 * 0000000140040CDD: mov     r14, 0C81ECB17B1B54A58h
 * 0000000140040CE7: mov     r15, 7F1137FAB69605Eh
 * 0000000140040CF1: mov     r8d, 338h
 * 0000000140040CF7: xor     cl, [rax+rdx]
 * 0000000140040CFA: add     rax, r13
 * 0000000140040CFD: cmp     rax, r8
 * 0000000140040D00: jb      short loc_140040CF7
 * 0000000140040D02: movzx   eax, cl
 * 0000000140040D05: cmp     rax, cs:qword_14009ED08
 * 0000000140040D0C: jz      short loc_140040D15
 * 0000000140040D0E: mov     esi, 0C004D501h
 * 0000000140040D13: jmp     short loc_140040D29
 * 0000000140040D15: xor     eax, eax
 * 0000000140040D17: mov     [rbp+2480h+var_1C48], rdx
 * 0000000140040D1E: mov     edx, eax
 * 0000000140040D20: mov     [rbp+2480h+var_1C40], r8
 * 0000000140040D27: mov     esi, eax
 * 0000000140040D29: test    rdx, rdx
 * 0000000140040D2C: jz      short loc_140040D36
 * 0000000140040D2E: mov     rcx, rdx; void *
 * 0000000140040D31: call    ?MemoryFree@@YAXPEAX@Z; MemoryFree(void *)
 * 0000000140040D36: test    esi, esi
 * 0000000140040D38: js      loc_140040EA7
 * 0000000140040D3E: mov     rax, [rbp+2480h+var_1C40]
 * 0000000140040D45: xor     ecx, ecx
 * 0000000140040D47: mov     rsi, [rbp+2480h+var_1C48]
 * 0000000140040D4E: xor     edx, edx; Val
 * 0000000140040D50: lea     r8d, [rcx+60h]; Size
 * 0000000140040D54: mov     [rax+rsi-1], cl
 * 0000000140040D58: lea     rcx, ?g_arModuleInfo@WARBIRD@@3PAU_MODULE_INFO@1@A; void *
 * 0000000140040D5F: call    memset_0
 * 0000000140040D64: xor     eax, eax
 * 0000000140040D66: cmp     [rsi], al
 * 0000000140040D68: jz      loc_140040EA0
 * 0000000140040D6E: or      rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140040D72: mov     rdx, rsi; lpModuleName
 * 0000000140040D75: xor     ecx, ecx
 * 0000000140040D77: inc     rax
 * 0000000140040D7A: cmp     [rsi+rax*2], cx
 * 0000000140040D7E: jnz     short loc_140040D77
 * 0000000140040D80: lea     rsi, [rsi+rax*2]
 * 0000000140040D84: mov     eax, dword ptr [rbp+2480h+var_24C0]
 * 0000000140040D87: add     rsi, 2
 * 0000000140040D8B: lea     rcx, [rax+rax*2]
 * 0000000140040D8F: lea     rax, ?g_arModuleInfo@WARBIRD@@3PAU_MODULE_INFO@1@A; WARBIRD::_MODULE_INFO near * WARBIRD::g_arModuleInfo
 * 0000000140040D96: lea     r8, [rax+rcx*8]; phModule
 * 0000000140040D9A: xor     ecx, ecx; dwFlags
 * 0000000140040D9C: mov     [rbp+2480h+lpMem], r8
 * 0000000140040DA0: call    cs:__imp_GetModuleHandleExW
 * 0000000140040DA6: xor     ecx, ecx
 * 0000000140040DA8: test    eax, eax
 * 0000000140040DAA: jz      loc_140040EA7
 * 0000000140040DB0: mov     r8, [rbp+2480h+lpMem]
 * 0000000140040DB4: xor     eax, eax
 * 0000000140040DB6: mov     dword ptr [rbp+2480h+var_24F8], eax
 * 0000000140040DB9: mov     edx, 5A4Dh
 * 0000000140040DBE: mov     rax, [r8]
 * 0000000140040DC1: cmp     [rax], dx
 * 0000000140040DC4: jz      short loc_140040DD0
 * 0000000140040DC6: mov     ecx, 0C000007Bh
 * 0000000140040DCB: mov     dword ptr [rbp+2480h+var_24F8], ecx
 * 0000000140040DCE: jmp     short loc_140040E1F
 * 0000000140040DD0: movsxd  rdx, dword ptr [rax+3Ch]
 * 0000000140040DD4: cmp     edx, 10000000h
 * 0000000140040DDA: jnb     short loc_140040DC6
 * 0000000140040DDC: add     rdx, [r8]
 * 0000000140040DDF: cmp     rdx, [r8]
 * 0000000140040DE2: jb      short loc_140040DC6
 * 0000000140040DE4: cmp     dword ptr [rdx], 4550h
 * 0000000140040DEA: jnz     short loc_140040DC6
 * 0000000140040DEC: movzx   eax, word ptr [rdx+18h]
 * 0000000140040DF0: mov     r9d, 10Bh
 * 0000000140040DF6: sub     ax, r9w
 * 0000000140040DFA: mov     r9d, 0FEFFh
 * 0000000140040E00: test    r9w, ax
 * 0000000140040E04: jz      short loc_140040E0D
 * 0000000140040E06: mov     ecx, 0C000000Dh
 * 0000000140040E0B: jmp     short loc_140040DCB
 * 0000000140040E0D: mov     rax, [rdx+88h]
 * 0000000140040E14: mov     [r8+0Ch], rax
 * 0000000140040E18: mov     eax, [rdx+50h]
 * 0000000140040E1B: mov     [r8+8], eax
 * 0000000140040E1F: mov     eax, [rsi]
 * 0000000140040E21: xor     r10d, r10d
 * 0000000140040E24: add     rsi, rbx
 * 0000000140040E27: mov     dword ptr [rbp+2480h+var_24B8], eax
 * 0000000140040E2A: mov     edx, r10d
 * 0000000140040E2D: mov     dword ptr [rbp+2480h+var_24B0], edx
 * 0000000140040E30: test    eax, eax
 * 0000000140040E32: jz      short loc_140040E90
 * 0000000140040E34: mov     r9, rsi
 * 0000000140040E37: or      rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140040E3B: inc     rax
 * 0000000140040E3E: cmp     [rsi+rax], r10b
 * 0000000140040E42: jnz     short loc_140040E3B
 * 0000000140040E44: inc     rax
 * 0000000140040E47: add     rsi, rax
 * 0000000140040E4A: test    ecx, ecx
 * 0000000140040E4C: js      short loc_140040E7D
 * 0000000140040E4E: mov     rcx, [r8]; hModule
 * 0000000140040E51: mov     rdx, r9; lpProcName
 * 0000000140040E54: call    cs:__imp_GetProcAddress
 * 0000000140040E5A: xor     r10d, r10d
 * 0000000140040E5D: test    rax, rax
 * 0000000140040E60: jz      short loc_140040EA0
 * 0000000140040E62: mov     ecx, dword ptr [rsp+2580h+var_2510]
 * 0000000140040E66: lea     rdx, ?g_FuncAddress@WARBIRD@@3PAPEAXA; void * near * WARBIRD::g_FuncAddress
 * 0000000140040E6D: mov     r8, [rbp+2480h+lpMem]
 * 0000000140040E71: mov     [rdx+rcx*8], rax
 * 0000000140040E75: mov     ecx, dword ptr [rbp+2480h+var_24F8]
 * 0000000140040E78: mov     edx, dword ptr [rbp+2480h+var_24B0]
 * 0000000140040E7B: jmp     short loc_140040E80
 * 0000000140040E7D: xor     r10d, r10d
 * 0000000140040E80: add     dword ptr [rsp+2580h+var_2510], r13d
 * 0000000140040E85: add     edx, r13d
 * 0000000140040E88: mov     dword ptr [rbp+2480h+var_24B0], edx
 * 0000000140040E8B: cmp     edx, dword ptr [rbp+2480h+var_24B8]
 * 0000000140040E8E: jb      short loc_140040E34
 * 0000000140040E90: add     dword ptr [rbp+2480h+var_24C0], r13d
 * 0000000140040E94: xor     eax, eax
 * 0000000140040E96: cmp     [rsi], al
 * 0000000140040E98: jnz     loc_140040D6E
 * 0000000140040E9E: jmp     short loc_140040EA2
 * 0000000140040EA0: xor     eax, eax
 * 0000000140040EA2: mov     esi, dword ptr [rbp+2480h+var_24F8]
 * 0000000140040EA5: jmp     short loc_140040EAE
 * 0000000140040EA7: xor     eax, eax
 * 0000000140040EA9: mov     esi, 0C000007Ah
 * 0000000140040EAE: cmp     [rbp+2480h+var_1C48], rax
 * 0000000140040EB5: jz      short loc_140040ECF
 * 0000000140040EB7: call    cs:__imp_GetProcessHeap
 * 0000000140040EBD: mov     r8, [rbp+2480h+var_1C48]; lpMem
 * 0000000140040EC4: xor     edx, edx; dwFlags
 * 0000000140040EC6: mov     rcx, rax; hHeap
 * 0000000140040EC9: call    cs:__imp_HeapFree
 * 0000000140040ECF: test    esi, esi
 * 0000000140040ED1: jns     short loc_140040F31
 * 0000000140040ED3: lea     rsi, ?g_arModuleInfo@WARBIRD@@3PAU_MODULE_INFO@1@A; WARBIRD::_MODULE_INFO near * WARBIRD::g_arModuleInfo
 * 0000000140040EDA: mov     [rbp+2480h+lpMem], rbx
 * 0000000140040EDE: mov     rax, rbx
 * 0000000140040EE1: xor     edx, edx
 * 0000000140040EE3: mov     rcx, [rsi]; hLibModule
 * 0000000140040EE6: test    rcx, rcx
 * 0000000140040EE9: jz      short loc_140040EF7
 * 0000000140040EEB: call    cs:__imp_FreeLibrary
 * 0000000140040EF1: mov     rax, [rbp+2480h+lpMem]
 * 0000000140040EF5: xor     edx, edx
 * 0000000140040EF7: add     rsi, 18h
 * 0000000140040EFB: sub     rax, r13
 * 0000000140040EFE: mov     [rbp+2480h+lpMem], rax
 * 0000000140040F02: jnz     short loc_140040EE3
 * 0000000140040F04: xor     edx, edx; Val
 * 0000000140040F06: lea     rcx, ?g_arModuleInfo@WARBIRD@@3PAU_MODULE_INFO@1@A; void *
 * 0000000140040F0D: lea     r8d, [rdx+60h]; Size
 * 0000000140040F11: call    memset_0
 * 0000000140040F16: mov     r8d, 170h; Size
 * 0000000140040F1C: lea     rdx, off_1400958C0; Src
 * 0000000140040F23: lea     rcx, ?g_FuncAddress@WARBIRD@@3PAPEAXA; void *
 * 0000000140040F2A: call    memcpy_0
 * 0000000140040F2F: jmp     short loc_140040F40
 * 0000000140040F31: mov     eax, cs:g_WarbirdSecureFunctionsRefCount
 * 0000000140040F37: add     eax, r13d
 * 0000000140040F3A: mov     cs:g_WarbirdSecureFunctionsRefCount, eax
 * 0000000140040F40: xor     ecx, ecx
 * 0000000140040F42: xor     eax, eax
 * 0000000140040F44: xchg    eax, cs:g_WarbirdSecureFunctionsLock
 * 0000000140040F4A: xor     eax, eax
 * 0000000140040F4C: mov     [rbp+2480h+var_5B8], ecx
 * 0000000140040F52: mov     dword ptr [rbp+2480h+var_2478], eax
 * 0000000140040F55: mov     dword ptr [rsp+2580h+var_2510], eax
 * 0000000140040F59: mov     [rbp+2480h+var_1C38], rax
 * 0000000140040F60: mov     [rbp+2480h+var_18E0], rax
 * 0000000140040F67: mov     [rbp+2480h+var_18D8], rax
 * 0000000140040F6E: mov     [rbp+2480h+var_18D0], rax
 * 0000000140040F75: mov     [rbp+2480h+var_1A58], rax
 * 0000000140040F7C: mov     [rbp+2480h+var_1A50], rax
 * 0000000140040F83: mov     [rbp+2480h+var_5B4], cx
 * 0000000140040F8A: xor     eax, eax
 * 0000000140040F8C: lock cmpxchg cs:g_WarbirdSecureFunctionsLock, r13d
 * 0000000140040F95: jnz     short loc_140040F8A
 * 0000000140040F97: mov     eax, cs:g_WarbirdSecureFunctionsRefCount
 * 0000000140040F9D: test    eax, eax
 * 0000000140040F9F: jnz     loc_1400415AF
 * 0000000140040FA5: xor     eax, eax
 * 0000000140040FA7: mov     ecx, 338h
 * 0000000140040FAC: mov     dword ptr [rbp+2480h+var_24F8], eax
 * 0000000140040FAF: mov     dword ptr [rbp+2480h+var_24C0], eax
 * 0000000140040FB2: mov     dword ptr [rbp+2480h+var_24B8], eax
 * 0000000140040FB5: mov     [rbp+2480h+var_1C30], rax
 * 0000000140040FBC: mov     [rbp+2480h+var_1C28], rax
 * 0000000140040FC3: call    WlSecureDesktop_midl_user_allocate
 * 0000000140040FC8: xor     r8d, r8d
 * 0000000140040FCB: mov     [rbp+2480h+lpMem], rax
 * 0000000140040FCF: test    rax, rax
 * 0000000140040FD2: jz      loc_14004151F
 * 0000000140040FD8: mov     edx, r8d
 * 0000000140040FDB: mov     [rbp+2480h+var_21A4], r8d
 * 0000000140040FE2: mov     [rbp+2480h+var_21A8], edx
 * 0000000140040FE8: lea     r12, [rax+7]
 * 0000000140040FEC: mov     edi, r8d
 * 0000000140040FEF: lea     r15, unk_14009E9D2
 * 0000000140040FF6: or      ecx, 0FFFFFFFFh
 * 0000000140040FF9: lea     r14d, [r8+67h]
 * 0000000140040FFD: mov     esi, r8d
 * 0000000140041000: movzx   eax, byte ptr [r15-1]
 * 0000000140041005: movzx   r11d, byte ptr [r15-2]
 * 000000014004100A: movzx   r10d, byte ptr [r15+2]
 * 000000014004100F: shl     r11d, 8
 * 0000000140041013: or      r11d, eax
 * 0000000140041016: shl     r10d, 8
 * 000000014004101A: movzx   eax, byte ptr [r15]
 * 000000014004101E: lea     r15, [r15+8]
 * 0000000140041022: shl     r11d, 8
 * 0000000140041026: or      r11d, eax
 * 0000000140041029: movzx   eax, byte ptr [r15-7]
 * 000000014004102E: shl     r11d, 8
 * 0000000140041032: or      r11d, eax
 * 0000000140041035: movzx   eax, byte ptr [r15-5]
 * 000000014004103A: or      r10d, eax
 * 000000014004103D: xor     esi, r11d
 * 0000000140041040: movzx   eax, byte ptr [r15-4]
 * 0000000140041045: shl     r10d, 8
 * 0000000140041049: or      r10d, eax
 * 000000014004104C: movzx   eax, byte ptr [r15-3]
 * 0000000140041051: shl     r10d, 8
 * 0000000140041055: or      r10d, eax
 * 0000000140041058: mov     r9d, r10d
 * 000000014004105B: xor     r9d, edx
 * 000000014004105E: xor     r9d, esi
 * 0000000140041061: xor     r9d, 0AC987321h
 * 0000000140041068: lea     eax, [r9+54969FA2h]
 * 000000014004106F: rol     eax, 5
 * 0000000140041072: imul    edx, eax, 137Fh
 * 0000000140041078: mov     eax, r9d
 * 000000014004107B: rol     eax, 0Ah
 * 000000014004107E: add     edx, eax
 * 0000000140041080: xor     esi, edx
 * 0000000140041082: lea     eax, [rsi+7F1137Fh]
 * 0000000140041088: ror     eax, 9
 * 000000014004108B: imul    edx, eax, 0AB69h
 * 0000000140041091: mov     eax, esi
 * 0000000140041093: rol     eax, 2
 * 0000000140041096: sub     edx, eax
 * 0000000140041098: xor     r9d, edx
 * 000000014004109B: imul    edx, r9d, 605Eh
 * 00000001400410A2: mov     eax, r9d
 * 00000001400410A5: shr     eax, 0Dh
 * 00000001400410A8: sub     edx, eax
 * 00000001400410AA: sub     edx, 756C8A2h
 * 00000001400410B0: xor     esi, edx
 * 00000001400410B2: mov     eax, esi
 * 00000001400410B4: xor     eax, 0AB69h
 * 00000001400410B9: rol     eax, 6
 * 00000001400410BC: imul    edx, eax, 7F1h
 * 00000001400410C2: mov     eax, esi
 * 00000001400410C4: rol     eax, 2
 * 00000001400410C7: sub     edx, eax
 * 00000001400410C9: mov     eax, 7F1137Fh
 * 00000001400410CE: xor     r9d, edx
 * 00000001400410D1: mov     edx, r9d
 * 00000001400410D4: xor     edx, 0AB69605Eh
 * 00000001400410DA: sub     eax, edx
 * 00000001400410DC: xor     esi, eax
 * 00000001400410DE: mov     eax, esi
 * 00000001400410E0: mov     r8d, esi
 * 00000001400410E3: xor     eax, 137Fh
 * 00000001400410E8: ror     r8d, 6
 * 00000001400410EC: imul    edx, eax, 0AB69h
 * 00000001400410F2: xor     r8d, edx
 * 00000001400410F5: xor     r9d, r8d
 * 00000001400410F8: lea     eax, [r9+7F1137Fh]
 * 00000001400410FF: ror     eax, 0Fh
 * 0000000140041102: imul    edx, eax, 605Eh
 * 0000000140041108: mov     eax, r9d
 * 000000014004110B: rol     eax, 2
 * 000000014004110E: add     edx, eax
 * 0000000140041110: xor     esi, edx
 * 0000000140041112: lea     eax, [rsi+54969FA2h]
 * 0000000140041118: ror     eax, 0Eh
 * 000000014004111B: imul    edx, eax, 7F1h
 * 0000000140041121: mov     eax, esi
 * 0000000140041123: rol     eax, 8
 * 0000000140041126: sub     edx, eax
 * 0000000140041128: xor     r9d, edx
 * 000000014004112B: mov     eax, r9d
 * 000000014004112E: mov     r8d, 0AB69605Eh
 * 0000000140041134: xor     eax, r8d
 * 0000000140041137: ror     eax, 0Ch
 * 000000014004113A: imul    edx, eax, 137Fh
 * 0000000140041140: mov     eax, r9d
 * 0000000140041143: ror     eax, 0Ah
 * 0000000140041146: xor     edx, eax
 * 0000000140041148: xor     esi, edx
 * 000000014004114A: mov     eax, esi
 * 000000014004114C: xor     eax, 7F1h
 * 0000000140041151: imul    edx, eax, 0AB69h
 * 0000000140041157: mov     eax, esi
 * 0000000140041159: shr     eax, 0Ah
 * 000000014004115C: xor     edx, eax
 * 000000014004115E: xor     edx, r9d
 * 0000000140041161: mov     eax, edx
 * 0000000140041163: not     eax
 * 0000000140041165: ror     eax, 5
 * 0000000140041168: add     eax, 605Eh
 * 000000014004116D: imul    eax, 7F1h
 * 0000000140041173: xor     esi, eax
 * 0000000140041175: lea     r9d, [rsi-7F1h]
 * 000000014004117C: xor     r9d, edx
 * 000000014004117F: xor     r9d, r8d
 * 0000000140041182: mov     eax, r9d
 * 0000000140041185: xor     eax, 7F1h
 * 000000014004118A: rol     eax, 2
 * 000000014004118D: imul    edx, eax, 137Fh
 * 0000000140041193: mov     eax, r9d
 * 0000000140041196: shr     eax, 2
 * 0000000140041199: add     edx, eax
 * 000000014004119B: xor     esi, edx
 * 000000014004119D: lea     eax, [rsi-7F1137Fh]
 * 00000001400411A3: ror     eax, 6
 * 00000001400411A6: imul    edx, eax, 0AB69h
 * 00000001400411AC: mov     eax, esi
 * 00000001400411AE: rol     eax, 7
 * 00000001400411B1: add     edx, eax
 * 00000001400411B3: xor     r9d, edx
 * 00000001400411B6: mov     eax, r9d
 * 00000001400411B9: mov     r8d, r9d
 * 00000001400411BC: xor     eax, 137Fh
 * 00000001400411C1: ror     r8d, 9
 * 00000001400411C5: imul    edx, eax, 605Eh
 * 00000001400411CB: add     r8d, edx
 * 00000001400411CE: xor     esi, r8d
 * 00000001400411D1: mov     eax, esi
 * 00000001400411D3: xor     eax, 0AB69h
 * 00000001400411D8: rol     eax, 5
 * 00000001400411DB: imul    edx, eax, 7F1h
 * 00000001400411E1: mov     eax, esi
 * 00000001400411E3: rol     eax, 7
 * 00000001400411E6: add     edx, eax
 * 00000001400411E8: xor     r9d, edx
 * 00000001400411EB: xor     esi, r9d
 * 00000001400411EE: xor     esi, 0AC987321h
 * 00000001400411F4: mov     eax, esi
 * 00000001400411F6: ror     eax, 3
 * 00000001400411F9: imul    edx, eax, 137Fh
 * 00000001400411FF: sub     edx, 0D0DD417h
 * 0000000140041205: xor     r9d, edx
 * 0000000140041208: lea     eax, [r9-7F1137Fh]
 * 000000014004120F: ror     eax, 1
 * 0000000140041211: imul    edx, eax, 605Eh
 * 0000000140041217: mov     eax, r9d
 * 000000014004121A: ror     eax, 6
 * 000000014004121D: sub     edx, eax
 * 000000014004121F: xor     esi, edx
 * 0000000140041221: lea     eax, [rsi-54969FA2h]
 * 0000000140041227: rol     eax, 3
 * 000000014004122A: imul    edx, eax, 7F1h
 * 0000000140041230: mov     eax, esi
 * 0000000140041232: rol     eax, 0Eh
 * 0000000140041235: add     edx, eax
 * 0000000140041237: xor     r9d, edx
 * 000000014004123A: lea     eax, [r9-54969FA2h]
 * 0000000140041241: rol     eax, 0Fh
 * 0000000140041244: imul    edx, eax, 137Fh
 * 000000014004124A: mov     eax, r9d
 * 000000014004124D: ror     eax, 0Eh
 * 0000000140041250: sub     edx, eax
 * 0000000140041252: xor     esi, edx
 * 0000000140041254: mov     eax, esi
 * 0000000140041256: xor     eax, 605Eh
 * 000000014004125B: imul    edx, eax, 0AB69h
 * 0000000140041261: mov     eax, esi
 * 0000000140041263: shr     eax, 3
 * 0000000140041266: xor     edx, eax
 * 0000000140041268: xor     r9d, edx
 * 000000014004126B: mov     eax, r9d
 * 000000014004126E: xor     eax, 7F1137Fh
 * 0000000140041273: rol     eax, 4
 * 0000000140041276: imul    edx, eax, 605Eh
 * 000000014004127C: mov     eax, r9d
 * 000000014004127F: rol     eax, 2
 * 0000000140041282: xor     r9d, ecx
 * 0000000140041285: mov     [rbp+2480h+var_21A8], r9d
 * 000000014004128C: mov     ecx, r10d
 * 000000014004128F: xor     edx, eax
 * 0000000140041291: xor     edx, edi
 * 0000000140041293: mov     edi, r11d
 * 0000000140041296: xor     esi, edx
 * 0000000140041298: mov     [rbp+2480h+var_21A4], esi
 * 000000014004129E: mov     [r12-4], sil
 * 00000001400412A3: mov     al, byte ptr [rbp+2480h+var_21A8]
 * 00000001400412A9: ror     [rbp+2480h+var_21A4], 8
 * 00000001400412B0: mov     [r12], al
 * 00000001400412B4: lea     r12, [r12+8]
 * 00000001400412B9: ror     [rbp+2480h+var_21A8], 8
 * 00000001400412C0: mov     al, byte ptr [rbp+2480h+var_21A4]
 * 00000001400412C6: mov     [r12-0Dh], al
 * 00000001400412CB: mov     al, byte ptr [rbp+2480h+var_21A8]
 * 00000001400412D1: ror     [rbp+2480h+var_21A4], 8
 * 00000001400412D8: mov     [r12-9], al
 * 00000001400412DD: ror     [rbp+2480h+var_21A8], 8
 * 00000001400412E4: mov     al, byte ptr [rbp+2480h+var_21A4]
 * 00000001400412EA: mov     [r12-0Eh], al
 * 00000001400412EF: ror     [rbp+2480h+var_21A4], 8
 * 00000001400412F6: mov     al, byte ptr [rbp+2480h+var_21A8]
 * 00000001400412FC: mov     [r12-0Ah], al
 * 0000000140041301: ror     [rbp+2480h+var_21A8], 8
 * 0000000140041308: mov     al, byte ptr [rbp+2480h+var_21A4]
 * 000000014004130E: mov     [r12-0Fh], al
 * 0000000140041313: mov     al, byte ptr [rbp+2480h+var_21A8]
 * 0000000140041319: mov     [r12-0Bh], al
 * 000000014004131E: mov     esi, [rbp+2480h+var_21A4]
 * 0000000140041324: mov     edx, [rbp+2480h+var_21A8]
 * 000000014004132A: ror     esi, 8
 * 000000014004132D: ror     edx, 8
 * 0000000140041330: mov     [rbp+2480h+var_21A4], esi
 * 0000000140041336: mov     [rbp+2480h+var_21A8], edx
 * 000000014004133C: sub     r14, r13
 * 000000014004133F: jnz     loc_140041000
 * 0000000140041345: mov     edi, dword ptr [rsp+2580h+var_2518]
 * 0000000140041349: xor     eax, eax
 * 000000014004134B: mov     r12d, [rbp+2480h+var_2468]
 * 000000014004134F: mov     cl, al
 * 0000000140041351: mov     rdx, [rbp+2480h+lpMem]
 * 0000000140041355: mov     r14, 0C81ECB17B1B54A58h
 * 000000014004135F: mov     r15, 7F1137FAB69605Eh
 * 0000000140041369: mov     r8d, 338h
 * 000000014004136F: xor     cl, [rax+rdx]
 * 0000000140041372: add     rax, r13
 * 0000000140041375: cmp     rax, r8
 * 0000000140041378: jb      short loc_14004136F
 * 000000014004137A: movzx   eax, cl
 * 000000014004137D: cmp     rax, cs:qword_14009ED08
 * 0000000140041384: jz      short loc_14004138D
 * 0000000140041386: mov     esi, 0C004D501h
 * 000000014004138B: jmp     short loc_1400413A1
 * 000000014004138D: xor     eax, eax
 * 000000014004138F: mov     [rbp+2480h+var_1C30], rdx
 * 0000000140041396: mov     edx, eax
 * 0000000140041398: mov     [rbp+2480h+var_1C28], r8
 * 000000014004139F: mov     esi, eax
 * 00000001400413A1: test    rdx, rdx
 * 00000001400413A4: jz      short loc_1400413AE
 * 00000001400413A6: mov     rcx, rdx; void *
 * 00000001400413A9: call    ?MemoryFree@@YAXPEAX@Z; MemoryFree(void *)
 * 00000001400413AE: test    esi, esi
 * 00000001400413B0: js      loc_14004151F
 * 00000001400413B6: mov     rax, [rbp+2480h+var_1C28]
 * 00000001400413BD: xor     ecx, ecx
 * 00000001400413BF: mov     rsi, [rbp+2480h+var_1C30]
 * 00000001400413C6: xor     edx, edx; Val
 * 00000001400413C8: lea     r8d, [rcx+60h]; Size
 * 00000001400413CC: mov     [rsi+rax-1], cl
 * 00000001400413D0: lea     rcx, ?g_arModuleInfo@WARBIRD@@3PAU_MODULE_INFO@1@A; void *
 * 00000001400413D7: call    memset_0
 * 00000001400413DC: xor     eax, eax
 * 00000001400413DE: cmp     [rsi], al
 * 00000001400413E0: jz      loc_140041518
 * 00000001400413E6: or      rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400413EA: mov     rdx, rsi; lpModuleName
 * 00000001400413ED: xor     ecx, ecx
 * 00000001400413EF: inc     rax
 * 00000001400413F2: cmp     [rsi+rax*2], cx
 * 00000001400413F6: jnz     short loc_1400413EF
 * 00000001400413F8: lea     rsi, [rsi+rax*2]
 * 00000001400413FC: mov     eax, dword ptr [rbp+2480h+var_24B8]
 * 00000001400413FF: add     rsi, 2
 * 0000000140041403: lea     rcx, [rax+rax*2]
 * 0000000140041407: lea     rax, ?g_arModuleInfo@WARBIRD@@3PAU_MODULE_INFO@1@A; WARBIRD::_MODULE_INFO near * WARBIRD::g_arModuleInfo
 * 000000014004140E: lea     r8, [rax+rcx*8]; phModule
 * 0000000140041412: xor     ecx, ecx; dwFlags
 * 0000000140041414: mov     [rbp+2480h+lpMem], r8
 * 0000000140041418: call    cs:__imp_GetModuleHandleExW
 * 000000014004141E: xor     ecx, ecx
 * 0000000140041420: test    eax, eax
 * 0000000140041422: jz      loc_14004151F
 * 0000000140041428: mov     r8, [rbp+2480h+lpMem]
 * 000000014004142C: xor     eax, eax
 * 000000014004142E: mov     dword ptr [rbp+2480h+var_24C0], eax
 * 0000000140041431: mov     edx, 5A4Dh
 * 0000000140041436: mov     rax, [r8]
 * 0000000140041439: cmp     [rax], dx
 * 000000014004143C: jz      short loc_140041448
 * 000000014004143E: mov     ecx, 0C000007Bh
 * 0000000140041443: mov     dword ptr [rbp+2480h+var_24C0], ecx
 * 0000000140041446: jmp     short loc_140041497
 * 0000000140041448: movsxd  rdx, dword ptr [rax+3Ch]
 * 000000014004144C: cmp     edx, 10000000h
 * 0000000140041452: jnb     short loc_14004143E
 * 0000000140041454: add     rdx, [r8]
 * 0000000140041457: cmp     rdx, [r8]
 * 000000014004145A: jb      short loc_14004143E
 * 000000014004145C: cmp     dword ptr [rdx], 4550h
 * 0000000140041462: jnz     short loc_14004143E
 * 0000000140041464: movzx   eax, word ptr [rdx+18h]
 * 0000000140041468: mov     r9d, 10Bh
 * 000000014004146E: sub     ax, r9w
 * 0000000140041472: mov     r9d, 0FEFFh
 * 0000000140041478: test    r9w, ax
 * 000000014004147C: jz      short loc_140041485
 * 000000014004147E: mov     ecx, 0C000000Dh
 * 0000000140041483: jmp     short loc_140041443
 * 0000000140041485: mov     rax, [rdx+88h]
 * 000000014004148C: mov     [r8+0Ch], rax
 * 0000000140041490: mov     eax, [rdx+50h]
 * 0000000140041493: mov     [r8+8], eax
 * 0000000140041497: mov     eax, [rsi]
 * 0000000140041499: xor     r10d, r10d
 * 000000014004149C: add     rsi, rbx
 * 000000014004149F: mov     dword ptr [rsp+2580h+var_2518], eax
 * 00000001400414A3: mov     edx, r10d
 * 00000001400414A6: mov     dword ptr [rbp+2480h+var_24B0], edx
 * 00000001400414A9: test    eax, eax
 * 00000001400414AB: jz      short loc_140041508
 * 00000001400414AD: mov     r9, rsi
 * 00000001400414B0: or      rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400414B4: inc     rax
 * 00000001400414B7: cmp     [rsi+rax], r10b
 * 00000001400414BB: jnz     short loc_1400414B4
 * 00000001400414BD: inc     rax
 * 00000001400414C0: add     rsi, rax
 * 00000001400414C3: test    ecx, ecx
 * 00000001400414C5: js      short loc_1400414F5
 * 00000001400414C7: mov     rcx, [r8]; hModule
 * 00000001400414CA: mov     rdx, r9; lpProcName
 * 00000001400414CD: call    cs:__imp_GetProcAddress
 * 00000001400414D3: xor     r10d, r10d
 * 00000001400414D6: test    rax, rax
 * 00000001400414D9: jz      short loc_140041518
 * 00000001400414DB: mov     ecx, dword ptr [rbp+2480h+var_24F8]
 * 00000001400414DE: lea     rdx, ?g_FuncAddress@WARBIRD@@3PAPEAXA; void * near * WARBIRD::g_FuncAddress
 * 00000001400414E5: mov     r8, [rbp+2480h+lpMem]
 * 00000001400414E9: mov     [rdx+rcx*8], rax
 * 00000001400414ED: mov     ecx, dword ptr [rbp+2480h+var_24C0]
 * 00000001400414F0: mov     edx, dword ptr [rbp+2480h+var_24B0]
 * 00000001400414F3: jmp     short loc_1400414F8
 * 00000001400414F5: xor     r10d, r10d
 * 00000001400414F8: add     dword ptr [rbp+2480h+var_24F8], r13d
 * 00000001400414FC: add     edx, r13d
 * 00000001400414FF: mov     dword ptr [rbp+2480h+var_24B0], edx
 * 0000000140041502: cmp     edx, dword ptr [rsp+2580h+var_2518]
 * 0000000140041506: jb      short loc_1400414AD
 * 0000000140041508: add     dword ptr [rbp+2480h+var_24B8], r13d
 * 000000014004150C: xor     eax, eax
 * 000000014004150E: cmp     [rsi], al
 * 0000000140041510: jnz     loc_1400413E6
 * 0000000140041516: jmp     short loc_14004151A
 * 0000000140041518: xor     eax, eax
 * 000000014004151A: mov     esi, dword ptr [rbp+2480h+var_24C0]
 * 000000014004151D: jmp     short loc_140041526
 * 000000014004151F: xor     eax, eax
 * 0000000140041521: mov     esi, 0C000007Ah
 * 0000000140041526: cmp     [rbp+2480h+var_1C30], rax
 * 000000014004152D: jz      short loc_140041547
 * 000000014004152F: call    cs:__imp_GetProcessHeap
 * 0000000140041535: mov     r8, [rbp+2480h+var_1C30]; lpMem
 * 000000014004153C: xor     edx, edx; dwFlags
 * 000000014004153E: mov     rcx, rax; hHeap
 * 0000000140041541: call    cs:__imp_HeapFree
 * 0000000140041547: test    esi, esi
 * 0000000140041549: jns     short loc_1400415A9
 * 000000014004154B: lea     rsi, ?g_arModuleInfo@WARBIRD@@3PAU_MODULE_INFO@1@A; WARBIRD::_MODULE_INFO near * WARBIRD::g_arModuleInfo
 * 0000000140041552: mov     [rbp+2480h+lpMem], rbx
 * 0000000140041556: mov     rax, rbx
 * 0000000140041559: xor     edx, edx
 * 000000014004155B: mov     rcx, [rsi]; hLibModule
 * 000000014004155E: test    rcx, rcx
 * 0000000140041561: jz      short loc_14004156F
 * 0000000140041563: call    cs:__imp_FreeLibrary
 * 0000000140041569: mov     rax, [rbp+2480h+lpMem]
 * 000000014004156D: xor     edx, edx
 * 000000014004156F: add     rsi, 18h
 * 0000000140041573: sub     rax, r13
 * 0000000140041576: mov     [rbp+2480h+lpMem], rax
 * 000000014004157A: jnz     short loc_14004155B
 * 000000014004157C: xor     edx, edx; Val
 * 000000014004157E: lea     rcx, ?g_arModuleInfo@WARBIRD@@3PAU_MODULE_INFO@1@A; void *
 * 0000000140041585: lea     r8d, [rdx+60h]; Size
 * 0000000140041589: call    memset_0
 * 000000014004158E: mov     r8d, 170h; Size
 * 0000000140041594: lea     rdx, off_1400958C0; Src
 * 000000014004159B: lea     rcx, ?g_FuncAddress@WARBIRD@@3PAPEAXA; void *
 * 00000001400415A2: call    memcpy_0
 * 00000001400415A7: jmp     short loc_1400415B8
 * 00000001400415A9: mov     eax, cs:g_WarbirdSecureFunctionsRefCount
 * 00000001400415AF: add     eax, r13d
 * 00000001400415B2: mov     cs:g_WarbirdSecureFunctionsRefCount, eax
 * 00000001400415B8: xor     edx, edx; Val
 * 00000001400415BA: lea     rcx, [rbp+2480h+var_1060]; void *
 * 00000001400415C1: xor     eax, eax
 * 00000001400415C3: xchg    eax, cs:g_WarbirdSecureFunctionsLock
 * 00000001400415C9: lea     r8d, [rdx+70h]; Size
 * 00000001400415CD: call    memset_0
 * 00000001400415D2: xor     eax, eax
 * 00000001400415D4: mov     ecx, 0Fh
 * 00000001400415D9: mov     [rbp+2480h+var_1A68], rax
 * 00000001400415E0: xor     edx, edx
 * 00000001400415E2: mov     eax, edi
 * 00000001400415E4: mov     r8d, 403h
 * 00000001400415EA: and     eax, ecx
 * 00000001400415EC: mov     dword ptr [rsp+2580h+var_2518], eax
 * 00000001400415F0: mov     eax, edi
 * 00000001400415F2: shr     eax, 4
 * 00000001400415F5: and     ax, cx
 * 00000001400415F8: mov     word ptr [rbp+2480h+var_5B8], ax
 * 00000001400415FF: mov     eax, edi
 * 0000000140041601: shr     eax, 8
 * 0000000140041604: and     ax, cx
 * 0000000140041607: shr     edi, 0Ch
 * 000000014004160A: and     di, cx
 * 000000014004160D: mov     word ptr [rbp+2480h+var_5B8+2], ax
 * 0000000140041614: mov     rax, cs:off_1400BC0F8
 * 000000014004161B: xor     ecx, ecx
 * 000000014004161D: mov     [rbp+2480h+var_5B4], di
 * 0000000140041624: call    cs:__guard_dispatch_icall_fptr
 * 000000014004162A: mov     [rbp+2480h+lpMem], rax
 * 000000014004162E: mov     dword ptr [rbp+2480h+var_2488], 0FFFFFFh
 * 0000000140041635: test    rax, rax
 * 0000000140041638: jnz     short loc_140041661
 * 000000014004163A: call    cs:__imp_GetLastError
 * 0000000140041640: mov     esi, eax
 * 0000000140041642: test    eax, eax
 * 0000000140041644: jle     short loc_140041651
 * 0000000140041646: movzx   esi, si
 * 0000000140041649: or      esi, 80070000h
 * 000000014004164F: test    esi, esi
 * 0000000140041651: js      loc_1400429CE
 * 0000000140041657: mov     esi, 80004005h
 * 000000014004165C: jmp     loc_1400429CE
 * 0000000140041661: xor     eax, eax
 * 0000000140041663: lea     r9, [rbp+2480h+var_211C]
 * 000000014004166A: mov     [rbp+2480h+var_1C20], rax
 * 0000000140041671: lea     rdx, [rbp+2480h+var_219C]
 * 0000000140041678: mov     [rbp+2480h+var_1C18], rax
 * 000000014004167F: mov     esi, eax
 * 0000000140041681: mov     [rbp+2480h+var_1C10], rax
 * 0000000140041688: xor     r8d, r8d
 * 000000014004168B: lea     ecx, [rax+8]
 * 000000014004168E: mov     [rbp+2480h+var_1C08], rax
 * 0000000140041695: mov     [rbp+2480h+var_1C00], rax
 * 000000014004169C: mov     [rbp+2480h+var_1BF8], rax
 * 00000001400416A3: mov     [rbp+2480h+var_211C], eax
 * 00000001400416A9: mov     rax, cs:off_1400BC0A0
 * 00000001400416B0: call    cs:__guard_dispatch_icall_fptr
 * 00000001400416B6: test    eax, eax
 * 00000001400416B8: jnz     short loc_1400416E1
 * 00000001400416BA: call    cs:__imp_GetLastError
 * 00000001400416C0: mov     esi, eax
 * 00000001400416C2: test    eax, eax
 * 00000001400416C4: jle     short loc_1400416D1
 * 00000001400416C6: movzx   esi, si
 * 00000001400416C9: or      esi, 80070000h
 * 00000001400416CF: test    esi, esi
 * 00000001400416D1: js      loc_140041813
 * 00000001400416D7: mov     esi, 80004005h
 * 00000001400416DC: jmp     loc_140041813
 * 00000001400416E1: mov     ecx, [rbp+2480h+var_211C]
 * 00000001400416E7: add     rcx, rcx
 * 00000001400416EA: call    WlSecureDesktop_midl_user_allocate
 * 00000001400416EF: mov     rdx, rax
 * 00000001400416F2: lea     rcx, [rbp+2480h+var_1C00]
 * 00000001400416F9: call    ?Attach@?$SP@GV?$SP_MEM@G@@@@QEAAXPEAG@Z; SP<ushort,SP_MEM<ushort>>::Attach(ushort *)
 * 00000001400416FE: lea     rcx, [rbp+2480h+var_1C00]
 * 0000000140041705: call    ??$GetPtrAs@PEAG@?$SP@PEAGV?$SP_MEM@PEAG@@@@QEBAPEAPEAGXZ; SP<ushort *,SP_MEM<ushort *>>::GetPtrAs<ushort *>(void)
 * 000000014004170A: test    rax, rax
 * 000000014004170D: jnz     short loc_140041719
 * 000000014004170F: mov     esi, 8007000Eh
 * 0000000140041714: jmp     loc_140041813
 * 0000000140041719: mov     ecx, [rbp+2480h+var_219C]
 * 000000014004171F: inc     ecx
 * 0000000140041721: shl     rcx, 2
 * 0000000140041725: call    WlSecureDesktop_midl_user_allocate
 * 000000014004172A: mov     rdx, rax
 * 000000014004172D: lea     rcx, [rbp+2480h+var_1BF8]
 * 0000000140041734: call    ?Attach@?$SP@GV?$SP_MEM@G@@@@QEAAXPEAG@Z; SP<ushort,SP_MEM<ushort>>::Attach(ushort *)
 * 0000000140041739: lea     rcx, [rbp+2480h+var_1BF8]
 * 0000000140041740: call    ??$GetPtrAs@PEAG@?$SP@PEAGV?$SP_MEM@PEAG@@@@QEBAPEAPEAGXZ; SP<ushort *,SP_MEM<ushort *>>::GetPtrAs<ushort *>(void)
 * 0000000140041745: mov     [rbp+2480h+var_2500], rax
 * 0000000140041749: test    rax, rax
 * 000000014004174C: jz      short loc_14004170F
 * 000000014004174E: lea     rcx, [rbp+2480h+var_1C00]
 * 0000000140041755: call    ??$GetPtrAs@PEAG@?$SP@PEAGV?$SP_MEM@PEAG@@@@QEBAPEAPEAGXZ; SP<ushort *,SP_MEM<ushort *>>::GetPtrAs<ushort *>(void)
 * 000000014004175A: mov     rdi, rax
 * 000000014004175D: lea     r9, [rbp+2480h+var_211C]
 * 0000000140041764: mov     r8, rax
 * 0000000140041767: lea     rdx, [rbp+2480h+var_219C]
 * 000000014004176E: mov     rax, cs:off_1400BC0A0
 * 0000000140041775: mov     ecx, 8
 * 000000014004177A: call    cs:__guard_dispatch_icall_fptr
 * 0000000140041780: xor     ecx, ecx
 * 0000000140041782: test    eax, eax
 * 0000000140041784: jz      loc_1400416BA
 * 000000014004178A: xor     eax, eax
 * 000000014004178C: cmp     [rbp+2480h+var_219C], eax
 * 0000000140041792: jbe     short loc_1400417E9
 * 0000000140041794: mov     r12, [rbp+2480h+var_2500]
 * 0000000140041798: mov     r15d, eax
 * 000000014004179B: mov     rax, cs:off_1400BC0B0
 * 00000001400417A2: xor     edx, edx
 * 00000001400417A4: mov     rcx, rdi
 * 00000001400417A7: call    cs:__guard_dispatch_icall_fptr
 * 00000001400417AD: mov     [r12], eax
 * 00000001400417B1: or      rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400417B5: xor     ecx, ecx
 * 00000001400417B7: inc     rax
 * 00000001400417BA: cmp     [rdi+rax*2], cx
 * 00000001400417BE: jnz     short loc_1400417B7
 * 00000001400417C0: lea     rdi, [rdi+rax*2]
 * 00000001400417C4: add     r12, rbx
 * 00000001400417C7: add     rdi, 2
 * 00000001400417CB: add     r15d, r13d
 * 00000001400417CE: cmp     r15d, [rbp+2480h+var_219C]
 * 00000001400417D5: jb      short loc_14004179B
 * 00000001400417D7: mov     [rbp+2480h+var_2500], r12
 * 00000001400417DB: mov     r15, 7F1137FAB69605Eh
 * 00000001400417E5: mov     r12d, [rbp+2480h+var_2468]
 * 00000001400417E9: mov     rax, [rbp+2480h+var_2500]
 * 00000001400417ED: mov     dword ptr [rax], 409h
 * 00000001400417F3: mov     rax, [rbp+2480h+var_1BF8]
 * 00000001400417FA: mov     [rbp+2480h+var_1C20], rax
 * 0000000140041801: mov     eax, [rbp+2480h+var_219C]
 * 0000000140041807: inc     eax
 * 0000000140041809: mov     [rbp+2480h+var_1BF8], rcx
 * 0000000140041810: mov     dword ptr [rbp+2480h+var_24F8], eax
 * 0000000140041813: lea     rcx, [rbp+2480h+var_1BF8]
 * 000000014004181A: call    ?Reset@?$SP@PEAGV?$SP_MEM@PEAG@@@@QEAAXXZ; SP<ushort *,SP_MEM<ushort *>>::Reset(void)
 * 000000014004181F: lea     rcx, [rbp+2480h+var_1C00]
 * 0000000140041826: call    ?Reset@?$SP@PEAGV?$SP_MEM@PEAG@@@@QEAAXXZ; SP<ushort *,SP_MEM<ushort *>>::Reset(void)
 * 000000014004182B: xor     eax, eax
 * 000000014004182D: test    esi, esi
 * 000000014004182F: js      loc_140041F65
 * 0000000140041835: lea     rdi, ?uLanguageArray@?1??GetAllPreferredStrings@?$CUxDisplayStringsT@VCEmptyType@@@@SAJPEAGIPEAPEAPEAGPEAHPEAU_LANG_FONT_NAMES@@@Z@4QBKB; ulong const near * const `CUxDisplayStringsT<CEmptyType>::GetAllPreferredStrings(ushort *,uint,ushort * * *,int *,_LANG_FONT_NAMES *)'::`2'::uLanguageArray
 * 000000014004183C: mov     r10d, eax
 * 000000014004183F: mov     r8d, eax
 * 0000000140041842: mov     dword ptr [rbp+2480h+var_24C0], eax
 * 0000000140041845: cmp     dword ptr [rbp+2480h+var_24F8], eax
 * 0000000140041848: jbe     short loc_140041884
 * 000000014004184A: lea     rcx, [rbp+2480h+var_1C20]
 * 0000000140041851: call    ??$GetPtrAs@PEAG@?$SP@PEAGV?$SP_MEM@PEAG@@@@QEBAPEAPEAGXZ; SP<ushort *,SP_MEM<ushort *>>::GetPtrAs<ushort *>(void)
 * 0000000140041856: mov     r9d, [rax]
 * 0000000140041859: xor     ecx, ecx
 * 000000014004185B: mov     rdx, rdi
 * 000000014004185E: cmp     r9d, [rdx]
 * 0000000140041861: jz      short loc_14004187C
 * 0000000140041863: add     ecx, r13d
 * 0000000140041866: add     rdx, rbx
 * 0000000140041869: cmp     ecx, 26h ; '&'
 * 000000014004186C: jb      short loc_14004185E
 * 000000014004186E: add     r8d, r13d
 * 0000000140041871: add     rax, rbx
 * 0000000140041874: cmp     r8d, dword ptr [rbp+2480h+var_24F8]
 * 0000000140041878: jnb     short loc_140041882
 * 000000014004187A: jmp     short loc_140041856
 * 000000014004187C: mov     r10d, ecx
 * 000000014004187F: mov     dword ptr [rbp+2480h+var_24C0], ecx
 * 0000000140041882: xor     eax, eax
 * 0000000140041884: mov     esi, r10d
 * 0000000140041887: lea     rdx, [rbp+2480h+var_500]
 * 000000014004188E: xor     r9d, r9d
 * 0000000140041891: mov     dword ptr [rbp+2480h+var_24F8], eax
 * 0000000140041894: mov     rax, cs:off_1400BC0A8
 * 000000014004189B: mov     ecx, [rdi+rsi*4]
 * 000000014004189E: lea     r8d, [r9+55h]
 * 00000001400418A2: call    cs:__guard_dispatch_icall_fptr
 * 00000001400418A8: test    eax, eax
 * 00000001400418AA: jz      short loc_1400418E4
 * 00000001400418AC: mov     rax, cs:off_1400BC090
 * 00000001400418B3: lea     r8, [rbp+2480h+var_EA0]
 * 00000001400418BA: mov     r9d, 10h
 * 00000001400418C0: lea     rcx, [rbp+2480h+var_500]
 * 00000001400418C7: lea     edx, [r9+48h]
 * 00000001400418CB: call    cs:__guard_dispatch_icall_fptr
 * 00000001400418D1: test    eax, eax
 * 00000001400418D3: jle     short loc_1400418E4
 * 00000001400418D5: mov     eax, [rbp+2480h+var_E94]
 * 00000001400418DB: shr     eax, 1Bh
 * 00000001400418DE: and     eax, r13d
 * 00000001400418E1: mov     dword ptr [rbp+2480h+var_24F8], eax
 * 00000001400418E4: lea     rax, ?wszFontArray@?1??GetFontsForLCIDIndex@?$CUxDisplayStringsT@VCEmptyType@@@@CAJIPEAU_LANG_FONT_NAMES@@@Z@4QBGB; "Segoe UI Light"
 * 00000001400418EB: mov     ecx, 13h
 * 00000001400418F0: lea     rdi, [rbp+2480h+var_660]
 * 00000001400418F7: xor     r8d, r8d
 * 00000001400418FA: mov     [rdi], rax
 * 00000001400418FD: or      rdx, 0FFFFFFFFFFFFFFFFh
 * 0000000140041901: inc     rdx
 * 0000000140041904: cmp     [rax+rdx*2], r8w
 * 0000000140041909: jnz     short loc_140041901
 * 000000014004190B: lea     rax, [rax+rdx*2]
 * 000000014004190F: add     rdi, 8
 * 0000000140041913: add     rax, 2
 * 0000000140041917: sub     rcx, r13
 * 000000014004191A: jnz     short loc_1400418FA
 * 000000014004191C: lea     rcx, [rsi+rsi*2]
 * 0000000140041920: lea     rdx, __ImageBase
 * 0000000140041927: movzx   eax, byte ptr [rcx+rdx+0A2680h]
 * 000000014004192F: mov     rax, [rbp+rax*8+2480h+var_660]
 * 0000000140041937: mov     [rbp+2480h+var_2500], rax
 * 000000014004193B: mov     [rbp+2480h+var_18E0], rax
 * 0000000140041942: movzx   eax, byte ptr [rcx+rdx+0A2681h]
 * 000000014004194A: mov     rax, [rbp+rax*8+2480h+var_660]
 * 0000000140041952: mov     [rbp+2480h+var_24A8], rax
 * 0000000140041956: mov     [rbp+2480h+var_18D8], rax
 * 000000014004195D: movzx   eax, byte ptr [rcx+rdx+0A2682h]
 * 0000000140041965: mov     rdi, [rbp+rax*8+2480h+var_660]
 * 000000014004196D: mov     [rbp+2480h+dwBytes], rdi
 * 0000000140041971: mov     [rbp+2480h+var_18D0], rdi
 * 0000000140041978: xor     eax, eax
 * 000000014004197A: mov     ecx, 1C90h
 * 000000014004197F: mov     dword ptr [rbp+2480h+var_24B8], eax
 * 0000000140041982: call    WlSecureDesktop_midl_user_allocate
 * 0000000140041987: mov     r11, rax
 * 000000014004198A: mov     [rsp+2580h+var_2508], rax
 * 000000014004198F: xor     eax, eax
 * 0000000140041991: test    r11, r11
 * 0000000140041994: jz      loc_140041E12
 * 000000014004199A: lea     r15, [r11+7]
 * 000000014004199E: mov     [rbp+2480h+var_2198], eax
 * 00000001400419A4: mov     r11d, eax
 * 00000001400419A7: mov     [rbp+2480h+var_2458], eax
 * 00000001400419AA: or      esi, 0FFFFFFFFh
 * 00000001400419AD: lea     r12, unk_1400A8752
 * 00000001400419B4: mov     edi, eax
 * 00000001400419B6: mov     r10d, eax
 * 00000001400419B9: mov     r14d, 392h
 * 00000001400419BF: movzx   eax, byte ptr [r12-1]
 * 00000001400419C5: movzx   r9d, byte ptr [r12-2]
 * 00000001400419CB: movzx   r8d, byte ptr [r12+2]
 * 00000001400419D1: shl     r9d, 8
 * 00000001400419D5: or      r9d, eax
 * 00000001400419D8: shl     r8d, 8
 * 00000001400419DC: movzx   eax, byte ptr [r12]
 * 00000001400419E1: lea     r12, [r12+8]
 * 00000001400419E6: shl     r9d, 8
 * 00000001400419EA: or      r9d, eax
 * 00000001400419ED: movzx   eax, byte ptr [r12-7]
 * 00000001400419F3: shl     r9d, 8
 * 00000001400419F7: or      r9d, eax
 * 00000001400419FA: movzx   eax, byte ptr [r12-5]
 * 0000000140041A00: or      r8d, eax
 * 0000000140041A03: xor     r10d, r9d
 * 0000000140041A06: movzx   eax, byte ptr [r12-4]
 * 0000000140041A0C: shl     r8d, 8
 * 0000000140041A10: or      r8d, eax
 * 0000000140041A13: movzx   eax, byte ptr [r12-3]
 * 0000000140041A19: shl     r8d, 8
 * 0000000140041A1D: or      r8d, eax
 * 0000000140041A20: xor     edi, r8d
 * 0000000140041A23: xor     edi, r10d
 * 0000000140041A26: xor     edi, 0AC987321h
 * 0000000140041A2C: lea     eax, [rdi+54969FA2h]
 * 0000000140041A32: rol     eax, 5
 * 0000000140041A35: imul    ecx, eax, 137Fh
 * 0000000140041A3B: mov     eax, edi
 * 0000000140041A3D: rol     eax, 0Ah
 * 0000000140041A40: add     ecx, eax
 * 0000000140041A42: xor     r10d, ecx
 * 0000000140041A45: lea     eax, [r10+7F1137Fh]
 * 0000000140041A4C: ror     eax, 9
 * 0000000140041A4F: imul    ecx, eax, 0AB69h
 * 0000000140041A55: mov     eax, r10d
 * 0000000140041A58: rol     eax, 2
 * 0000000140041A5B: sub     ecx, eax
 * 0000000140041A5D: xor     edi, ecx
 * 0000000140041A5F: imul    ecx, edi, 605Eh
 * 0000000140041A65: mov     eax, edi
 * 0000000140041A67: shr     eax, 0Dh
 * 0000000140041A6A: sub     ecx, eax
 * 0000000140041A6C: sub     ecx, 756C8A2h
 * 0000000140041A72: xor     r10d, ecx
 * 0000000140041A75: mov     eax, r10d
 * 0000000140041A78: xor     eax, 0AB69h
 * 0000000140041A7D: rol     eax, 6
 * 0000000140041A80: imul    ecx, eax, 7F1h
 * 0000000140041A86: mov     eax, r10d
 * 0000000140041A89: rol     eax, 2
 * 0000000140041A8C: sub     ecx, eax
 * 0000000140041A8E: mov     eax, 7F1137Fh
 * 0000000140041A93: xor     edi, ecx
 * 0000000140041A95: mov     ecx, edi
 * 0000000140041A97: xor     ecx, 0AB69605Eh
 * 0000000140041A9D: sub     eax, ecx
 * 0000000140041A9F: xor     r10d, eax
 * 0000000140041AA2: mov     eax, r10d
 * 0000000140041AA5: mov     edx, r10d
 * 0000000140041AA8: xor     eax, 137Fh
 * 0000000140041AAD: ror     edx, 6
 * 0000000140041AB0: imul    ecx, eax, 0AB69h
 * 0000000140041AB6: xor     edx, ecx
 * 0000000140041AB8: xor     edi, edx
 * 0000000140041ABA: mov     edx, 0AB69605Eh
 * 0000000140041ABF: lea     eax, [rdi+7F1137Fh]
 * 0000000140041AC5: ror     eax, 0Fh
 * 0000000140041AC8: imul    ecx, eax, 605Eh
 * 0000000140041ACE: mov     eax, edi
 * 0000000140041AD0: rol     eax, 2
 * 0000000140041AD3: add     ecx, eax
 * 0000000140041AD5: xor     r10d, ecx
 * 0000000140041AD8: lea     eax, [r10+54969FA2h]
 * 0000000140041ADF: ror     eax, 0Eh
 * 0000000140041AE2: imul    ecx, eax, 7F1h
 * 0000000140041AE8: mov     eax, r10d
 * 0000000140041AEB: rol     eax, 8
 * 0000000140041AEE: sub     ecx, eax
 * 0000000140041AF0: xor     edi, ecx
 * 0000000140041AF2: mov     eax, edi
 * 0000000140041AF4: xor     eax, edx
 * 0000000140041AF6: ror     eax, 0Ch
 * 0000000140041AF9: imul    ecx, eax, 137Fh
 * 0000000140041AFF: mov     eax, edi
 * 0000000140041B01: ror     eax, 0Ah
 * 0000000140041B04: xor     ecx, eax
 * 0000000140041B06: xor     r10d, ecx
 * 0000000140041B09: mov     eax, r10d
 * 0000000140041B0C: xor     eax, 7F1h
 * 0000000140041B11: imul    ecx, eax, 0AB69h
 * 0000000140041B17: mov     eax, r10d
 * 0000000140041B1A: shr     eax, 0Ah
 * 0000000140041B1D: xor     ecx, eax
 * 0000000140041B1F: xor     ecx, edi
 * 0000000140041B21: mov     eax, ecx
 * 0000000140041B23: not     eax
 * 0000000140041B25: ror     eax, 5
 * 0000000140041B28: add     eax, 605Eh
 * 0000000140041B2D: imul    eax, 7F1h
 * 0000000140041B33: xor     r10d, eax
 * 0000000140041B36: lea     edi, [r10-7F1h]
 * 0000000140041B3D: xor     edi, ecx
 * 0000000140041B3F: xor     edi, edx
 * 0000000140041B41: mov     eax, edi
 * 0000000140041B43: xor     eax, 7F1h
 * 0000000140041B48: rol     eax, 2
 * 0000000140041B4B: imul    ecx, eax, 137Fh
 * 0000000140041B51: mov     eax, edi
 * 0000000140041B53: shr     eax, 2
 * 0000000140041B56: add     ecx, eax
 * 0000000140041B58: xor     r10d, ecx
 * 0000000140041B5B: lea     eax, [r10-7F1137Fh]
 * 0000000140041B62: ror     eax, 6
 * 0000000140041B65: imul    ecx, eax, 0AB69h
 * 0000000140041B6B: mov     eax, r10d
 * 0000000140041B6E: rol     eax, 7
 * 0000000140041B71: add     ecx, eax
 * 0000000140041B73: xor     edi, ecx
 * 0000000140041B75: mov     eax, edi
 * 0000000140041B77: mov     edx, edi
 * 0000000140041B79: xor     eax, 137Fh
 * 0000000140041B7E: ror     edx, 9
 * 0000000140041B81: imul    ecx, eax, 605Eh
 * 0000000140041B87: add     edx, ecx
 * 0000000140041B89: xor     r10d, edx
 * 0000000140041B8C: mov     eax, r10d
 * 0000000140041B8F: xor     eax, 0AB69h
 * 0000000140041B94: rol     eax, 5
 * 0000000140041B97: imul    ecx, eax, 7F1h
 * 0000000140041B9D: mov     eax, r10d
 * 0000000140041BA0: rol     eax, 7
 * 0000000140041BA3: add     ecx, eax
 * 0000000140041BA5: xor     edi, ecx
 * 0000000140041BA7: xor     r10d, edi
 * 0000000140041BAA: xor     r10d, 0AC987321h
 * 0000000140041BB1: mov     eax, r10d
 * 0000000140041BB4: ror     eax, 3
 * 0000000140041BB7: imul    ecx, eax, 137Fh
 * 0000000140041BBD: sub     ecx, 0D0DD417h
 * 0000000140041BC3: xor     edi, ecx
 * 0000000140041BC5: lea     eax, [rdi-7F1137Fh]
 * 0000000140041BCB: ror     eax, 1
 * 0000000140041BCD: imul    ecx, eax, 605Eh
 * 0000000140041BD3: mov     eax, edi
 * 0000000140041BD5: ror     eax, 6
 * 0000000140041BD8: sub     ecx, eax
 * 0000000140041BDA: xor     r10d, ecx
 * 0000000140041BDD: lea     eax, [r10-54969FA2h]
 * 0000000140041BE4: rol     eax, 3
 * 0000000140041BE7: imul    ecx, eax, 7F1h
 * 0000000140041BED: mov     eax, r10d
 * 0000000140041BF0: rol     eax, 0Eh
 * 0000000140041BF3: add     ecx, eax
 * 0000000140041BF5: xor     edi, ecx
 * 0000000140041BF7: lea     eax, [rdi-54969FA2h]
 * 0000000140041BFD: rol     eax, 0Fh
 * 0000000140041C00: imul    ecx, eax, 137Fh
 * 0000000140041C06: mov     eax, edi
 * 0000000140041C08: ror     eax, 0Eh
 * 0000000140041C0B: sub     ecx, eax
 * 0000000140041C0D: xor     r10d, ecx
 * 0000000140041C10: mov     eax, r10d
 * 0000000140041C13: xor     eax, 605Eh
 * 0000000140041C18: imul    ecx, eax, 0AB69h
 * 0000000140041C1E: mov     eax, r10d
 * 0000000140041C21: shr     eax, 3
 * 0000000140041C24: xor     ecx, eax
 * 0000000140041C26: xor     edi, ecx
 * 0000000140041C28: mov     eax, edi
 * 0000000140041C2A: xor     eax, 7F1137Fh
 * 0000000140041C2F: rol     eax, 4
 * 0000000140041C32: imul    ecx, eax, 605Eh
 * 0000000140041C38: mov     eax, edi
 * 0000000140041C3A: rol     eax, 2
 * 0000000140041C3D: xor     edi, esi
 * 0000000140041C3F: mov     [rbp+2480h+var_2198], edi
 * 0000000140041C45: mov     esi, r8d
 * 0000000140041C48: xor     ecx, eax
 * 0000000140041C4A: xor     ecx, r11d
 * 0000000140041C4D: mov     r11d, r9d
 * 0000000140041C50: xor     r10d, ecx
 * 0000000140041C53: mov     [rbp+2480h+var_2458], r10d
 * 0000000140041C57: mov     [r15-4], r10b
 * 0000000140041C5B: mov     al, byte ptr [rbp+2480h+var_2198]
 * 0000000140041C61: ror     [rbp+2480h+var_2458], 8
 * 0000000140041C65: mov     [r15], al
 * 0000000140041C68: lea     r15, [r15+8]
 * 0000000140041C6C: ror     [rbp+2480h+var_2198], 8
 * 0000000140041C73: mov     al, byte ptr [rbp+2480h+var_2458]
 * 0000000140041C76: mov     [r15-0Dh], al
 * 0000000140041C7A: mov     al, byte ptr [rbp+2480h+var_2198]
 * 0000000140041C80: ror     [rbp+2480h+var_2458], 8
 * 0000000140041C84: mov     [r15-9], al
 * 0000000140041C88: ror     [rbp+2480h+var_2198], 8
 * 0000000140041C8F: mov     al, byte ptr [rbp+2480h+var_2458]
 * 0000000140041C92: mov     [r15-0Eh], al
 * 0000000140041C96: ror     [rbp+2480h+var_2458], 8
 * 0000000140041C9A: mov     al, byte ptr [rbp+2480h+var_2198]
 * 0000000140041CA0: mov     [r15-0Ah], al
 * 0000000140041CA4: ror     [rbp+2480h+var_2198], 8
 * 0000000140041CAB: mov     al, byte ptr [rbp+2480h+var_2458]
 * 0000000140041CAE: mov     [r15-0Fh], al
 * 0000000140041CB2: mov     al, byte ptr [rbp+2480h+var_2198]
 * 0000000140041CB8: mov     [r15-0Bh], al
 * 0000000140041CBC: mov     r10d, [rbp+2480h+var_2458]
 * 0000000140041CC0: mov     edi, [rbp+2480h+var_2198]
 * 0000000140041CC6: ror     r10d, 8
 * 0000000140041CCA: ror     edi, 8
 * 0000000140041CCD: mov     [rbp+2480h+var_2458], r10d
 * 0000000140041CD1: mov     [rbp+2480h+var_2198], edi
 * 0000000140041CD7: sub     r14, r13
 * 0000000140041CDA: jnz     loc_1400419BF
 * 0000000140041CE0: mov     r12d, [rbp+2480h+var_2468]
 * 0000000140041CE4: xor     eax, eax
 * 0000000140041CE6: mov     esi, dword ptr [rbp+2480h+var_24B8]
 * 0000000140041CE9: xorps   xmm1, xmm1
 * 0000000140041CEC: mov     r11, [rsp+2580h+var_2508]
 * 0000000140041CF1: mov     r14, 0C81ECB17B1B54A58h
 * 0000000140041CFB: mov     r15, 7F1137FAB69605Eh
 * 0000000140041D05: mov     ecx, 1C90h
 * 0000000140041D0A: movdqu  xmm0, xmmword ptr [rax+r11]
 * 0000000140041D10: add     rax, 10h
 * 0000000140041D14: pxor    xmm0, xmm1
 * 0000000140041D18: movdqa  xmm1, xmm0
 * 0000000140041D1C: cmp     rax, rcx
 * 0000000140041D1F: jb      short loc_140041D0A
 * 0000000140041D21: psrldq  xmm0, 8
 * 0000000140041D26: pxor    xmm1, xmm0
 * 0000000140041D2A: movdqa  xmm0, xmm1
 * 0000000140041D2E: psrldq  xmm0, 4
 * 0000000140041D33: pxor    xmm1, xmm0
 * 0000000140041D37: movdqa  xmm0, xmm1
 * 0000000140041D3B: psrldq  xmm0, 2
 * 0000000140041D40: pxor    xmm1, xmm0
 * 0000000140041D44: movdqa  xmm0, xmm1
 * 0000000140041D48: psrldq  xmm0, 1
 * 0000000140041D4D: pxor    xmm1, xmm0
 * 0000000140041D51: movd    eax, xmm1
 * 0000000140041D55: movzx   eax, al
 * 0000000140041D58: cmp     rax, cs:qword_1400AA3E0
 * 0000000140041D5F: jz      short loc_140041D68
 * 0000000140041D61: mov     esi, 0C004D501h
 * 0000000140041D66: jmp     short loc_140041D7B
 * 0000000140041D68: xor     eax, eax
 * 0000000140041D6A: mov     [rbp+2480h+var_1C18], r11
 * 0000000140041D71: mov     r11d, eax
 * 0000000140041D74: mov     [rbp+2480h+var_1C10], rcx
 * 0000000140041D7B: test    r11, r11
 * 0000000140041D7E: jz      short loc_140041D88
 * 0000000140041D80: mov     rcx, r11; void *
 * 0000000140041D83: call    ?MemoryFree@@YAXPEAX@Z; MemoryFree(void *)
 * 0000000140041D88: test    esi, esi
 * 0000000140041D8A: js      loc_140041F86
 * 0000000140041D90: lea     rcx, [rbp+2480h+var_1C18]
 * 0000000140041D97: call    ??$GetPtrAs@PEAG@?$SP@PEAGV?$SP_MEM@PEAG@@@@QEBAPEAPEAGXZ; SP<ushort *,SP_MEM<ushort *>>::GetPtrAs<ushort *>(void)
 * 0000000140041D9C: mov     r9d, dword ptr [rbp+2480h+var_24C0]
 * 0000000140041DA0: lea     rdi, [rbp+2480h+var_7E0]
 * 0000000140041DA7: mov     rdx, rax
 * 0000000140041DAA: xor     r12d, r12d
 * 0000000140041DAD: mov     r8d, 6
 * 0000000140041DB3: mov     ecx, r12d
 * 0000000140041DB6: cmp     r9d, ecx
 * 0000000140041DB9: jnz     short loc_140041DBE
 * 0000000140041DBB: mov     [rdi], rdx
 * 0000000140041DBE: or      rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140041DC2: inc     rax
 * 0000000140041DC5: cmp     [rdx+rax], r12b
 * 0000000140041DC9: jnz     short loc_140041DC2
 * 0000000140041DCB: inc     rdx
 * 0000000140041DCE: add     ecx, r13d
 * 0000000140041DD1: add     rdx, rax
 * 0000000140041DD4: cmp     ecx, 26h ; '&'
 * 0000000140041DD7: jb      short loc_140041DB6
 * 0000000140041DD9: add     rdi, 8
 * 0000000140041DDD: sub     r8, r13
 * 0000000140041DE0: jnz     short loc_140041DB3
 * 0000000140041DE2: lea     ecx, [r8+18h]
 * 0000000140041DE6: call    WlSecureDesktop_midl_user_allocate
 * 0000000140041DEB: mov     rdx, rax
 * 0000000140041DEE: lea     rcx, [rbp+2480h+var_1C08]
 * 0000000140041DF5: call    ?Attach@?$SP@GV?$SP_MEM@G@@@@QEAAXPEAG@Z; SP<ushort,SP_MEM<ushort>>::Attach(ushort *)
 * 0000000140041DFA: lea     rcx, [rbp+2480h+var_1C08]
 * 0000000140041E01: call    ??$GetPtrAs@PEAG@?$SP@PEAGV?$SP_MEM@PEAG@@@@QEBAPEAPEAGXZ; SP<ushort *,SP_MEM<ushort *>>::GetPtrAs<ushort *>(void)
 * 0000000140041E06: mov     r12d, [rbp+2480h+var_2468]
 * 0000000140041E0A: mov     rdi, rax
 * 0000000140041E0D: test    rax, rax
 * 0000000140041E10: jnz     short loc_140041E1C
 * 0000000140041E12: mov     esi, 8007000Eh
 * 0000000140041E17: jmp     loc_140041F86
 * 0000000140041E1C: xor     eax, eax
 * 0000000140041E1E: lea     rcx, [rbp+2480h+var_5B8]
 * 0000000140041E25: mov     [rdi], rax
 * 0000000140041E28: mov     edx, eax
 * 0000000140041E2A: mov     [rdi+8], rax
 * 0000000140041E2E: mov     [rdi+10h], rax
 * 0000000140041E32: mov     dword ptr [rbp+2480h+var_24C0], eax
 * 0000000140041E35: mov     [rsp+2580h+var_2508], rcx
 * 0000000140041E3A: jmp     short loc_140041E3E
 * 0000000140041E3C: xor     eax, eax
 * 0000000140041E3E: movzx   r8d, word ptr [rcx]
 * 0000000140041E42: lea     rcx, ?wStringIds@?1??GetAllPreferredStrings@?$CUxDisplayStringsT@VCEmptyType@@@@SAJPEAGIPEAPEAPEAGPEAHPEAU_LANG_FONT_NAMES@@@Z@4QBGB; ushort const near * const `CUxDisplayStringsT<CEmptyType>::GetAllPreferredStrings(ushort *,uint,ushort * * *,int *,_LANG_FONT_NAMES *)'::`2'::wStringIds
 * 0000000140041E49: cmp     r8w, [rcx]
 * 0000000140041E4D: jz      short loc_140041E63
 * 0000000140041E4F: add     eax, r13d
 * 0000000140041E52: add     rcx, 2
 * 0000000140041E56: cmp     eax, 6
 * 0000000140041E59: jb      short loc_140041E49
 * 0000000140041E5B: xor     r8d, r8d
 * 0000000140041E5E: jmp     loc_140041F04
 * 0000000140041E63: mov     eax, eax
 * 0000000140041E65: mov     rcx, [rbp+rax*8+2480h+var_7E0]
 * 0000000140041E6D: or      rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140041E71: xor     edx, edx
 * 0000000140041E73: mov     [rbp+2480h+var_24F0], rcx
 * 0000000140041E77: inc     rax
 * 0000000140041E7A: cmp     [rcx+rax], dl
 * 0000000140041E7D: jnz     short loc_140041E77
 * 0000000140041E7F: lea     r9d, [rax+r13]
 * 0000000140041E83: mov     [rsp+2580h+var_2558], edx
 * 0000000140041E87: mov     rax, cs:off_1400BC0C0
 * 0000000140041E8E: mov     r8, rcx
 * 0000000140041E91: mov     ecx, 0FDE9h
 * 0000000140041E96: mov     [rsp+2580h+var_2560], rdx
 * 0000000140041E9B: call    cs:__guard_dispatch_icall_fptr
 * 0000000140041EA1: mov     dword ptr [rbp+2480h+var_24B8], eax
 * 0000000140041EA4: test    eax, eax
 * 0000000140041EA6: jz      loc_140041F45
 * 0000000140041EAC: movsxd  rcx, eax
 * 0000000140041EAF: add     rcx, rcx
 * 0000000140041EB2: call    WlSecureDesktop_midl_user_allocate
 * 0000000140041EB7: xor     edx, edx
 * 0000000140041EB9: mov     [rdi], rax
 * 0000000140041EBC: test    rax, rax
 * 0000000140041EBF: jz      loc_140041E12
 * 0000000140041EC5: mov     r8, [rbp+2480h+var_24F0]
 * 0000000140041EC9: or      rcx, 0FFFFFFFFFFFFFFFFh
 * 0000000140041ECD: inc     rcx
 * 0000000140041ED0: cmp     [r8+rcx], dl
 * 0000000140041ED4: jnz     short loc_140041ECD
 * 0000000140041ED6: mov     edx, dword ptr [rbp+2480h+var_24B8]
 * 0000000140041ED9: lea     r9d, [rcx+r13]
 * 0000000140041EDD: mov     [rsp+2580h+var_2558], edx
 * 0000000140041EE1: mov     ecx, 0FDE9h
 * 0000000140041EE6: mov     [rsp+2580h+var_2560], rax
 * 0000000140041EEB: xor     edx, edx
 * 0000000140041EED: mov     rax, cs:off_1400BC0C0
 * 0000000140041EF4: call    cs:__guard_dispatch_icall_fptr
 * 0000000140041EFA: xor     r8d, r8d
 * 0000000140041EFD: test    eax, eax
 * 0000000140041EFF: jz      short loc_140041F45
 * 0000000140041F01: mov     edx, dword ptr [rbp+2480h+var_24C0]
 * 0000000140041F04: mov     rcx, [rsp+2580h+var_2508]
 * 0000000140041F09: add     edx, r13d
 * 0000000140041F0C: add     rcx, 2
 * 0000000140041F10: mov     dword ptr [rbp+2480h+var_24C0], edx
 * 0000000140041F13: add     rdi, 8
 * 0000000140041F17: mov     [rsp+2580h+var_2508], rcx
 * 0000000140041F1C: cmp     edx, 3
 * 0000000140041F1F: jb      loc_140041E3C
 * 0000000140041F25: mov     rax, [rbp+2480h+var_1C08]
 * 0000000140041F2C: mov     [rbp+2480h+var_1C38], rax
 * 0000000140041F33: mov     eax, dword ptr [rbp+2480h+var_24F8]
 * 0000000140041F36: mov     [rbp+2480h+var_1060], eax
 * 0000000140041F3C: mov     [rbp+2480h+var_1C08], r8
 * 0000000140041F43: jmp     short loc_140041F86
 * 0000000140041F45: call    cs:__imp_GetLastError
 * 0000000140041F4B: mov     esi, eax
 * 0000000140041F4D: test    eax, eax
 * 0000000140041F4F: jle     short loc_140041F5C
 * 0000000140041F51: movzx   esi, si
 * 0000000140041F54: or      esi, 80070000h
 * 0000000140041F5A: test    esi, esi
 * 0000000140041F5C: js      short loc_140041F86
 * 0000000140041F5E: mov     esi, 80004005h
 * 0000000140041F63: jmp     short loc_140041F86
 * 0000000140041F65: mov     rax, [rbp+2480h+var_18D0]
 * 0000000140041F6C: mov     [rbp+2480h+dwBytes], rax
 * 0000000140041F70: mov     rax, [rbp+2480h+var_18D8]
 * 0000000140041F77: mov     [rbp+2480h+var_24A8], rax
 * 0000000140041F7B: mov     rax, [rbp+2480h+var_18E0]
 * 0000000140041F82: mov     [rbp+2480h+var_2500], rax
 * 0000000140041F86: lea     rcx, [rbp+2480h+var_1C08]
 * 0000000140041F8D: call    ??$GetPtrAs@PEAG@?$SP@PEAGV?$SP_MEM@PEAG@@@@QEBAPEAPEAGXZ; SP<ushort *,SP_MEM<ushort *>>::GetPtrAs<ushort *>(void)
 * 0000000140041F92: xor     ecx, ecx
 * 0000000140041F94: mov     [rsp+2580h+var_2508], rax
 * 0000000140041F99: test    rax, rax
 * 0000000140041F9C: jz      short loc_140041FF0
 * 0000000140041F9E: mov     r14, [rsp+2580h+var_2508]
 * 0000000140041FA3: lea     eax, [rcx+3]
 * 0000000140041FA6: mov     [rbp+2480h+var_24F0], rax
 * 0000000140041FAA: mov     rdi, [r14]
 * 0000000140041FAD: test    rdi, rdi
 * 0000000140041FB0: jz      short loc_140041FD9
 * 0000000140041FB2: or      rcx, 0FFFFFFFFFFFFFFFFh
 * 0000000140041FB6: xor     eax, eax
 * 0000000140041FB8: inc     rcx
 * 0000000140041FBB: cmp     [rdi+rcx*2], ax
 * 0000000140041FBF: jnz     short loc_140041FB8
 * 0000000140041FC1: lea     rcx, ds:2[rcx*2]
 * 0000000140041FC9: rep stosb
 * 0000000140041FCB: mov     rcx, [r14]; void *
 * 0000000140041FCE: call    ?MemoryFree@@YAXPEAX@Z; MemoryFree(void *)
 * 0000000140041FD3: mov     rax, [rbp+2480h+var_24F0]
 * 0000000140041FD7: xor     ecx, ecx
 * 0000000140041FD9: add     r14, 8
 * 0000000140041FDD: sub     rax, r13
 * 0000000140041FE0: mov     [rbp+2480h+var_24F0], rax
 * 0000000140041FE4: jnz     short loc_140041FAA
 * 0000000140041FE6: mov     r14, 0C81ECB17B1B54A58h
 * 0000000140041FF0: lea     rcx, [rbp+2480h+var_1C18]
 * 0000000140041FF7: call    ??$GetPtrAs@PEAG@?$SP@PEAGV?$SP_MEM@PEAG@@@@QEBAPEAPEAGXZ; SP<ushort *,SP_MEM<ushort *>>::GetPtrAs<ushort *>(void)
 * 0000000140041FFC: test    rax, rax
 * 0000000140041FFF: jz      short loc_14004201B
 * 0000000140042001: lea     rcx, [rbp+2480h+var_1C18]
 * 0000000140042008: call    ??$GetPtrAs@PEAG@?$SP@PEAGV?$SP_MEM@PEAG@@@@QEBAPEAPEAGXZ; SP<ushort *,SP_MEM<ushort *>>::GetPtrAs<ushort *>(void)
 * 000000014004200D: mov     rcx, [rbp+2480h+var_1C10]
 * 0000000140042014: mov     rdi, rax
 * 0000000140042017: xor     eax, eax
 * 0000000140042019: rep stosb
 * 000000014004201B: lea     rcx, [rbp+2480h+var_1C08]
 * 0000000140042022: call    ?Reset@?$SP@PEAGV?$SP_MEM@PEAG@@@@QEAAXXZ; SP<ushort *,SP_MEM<ushort *>>::Reset(void)
 * 0000000140042027: lea     rcx, [rbp+2480h+var_1C18]
 * 000000014004202E: call    ?Reset@?$SP@PEAGV?$SP_MEM@PEAG@@@@QEAAXXZ; SP<ushort *,SP_MEM<ushort *>>::Reset(void)
 * 0000000140042033: lea     rcx, [rbp+2480h+var_1C20]
 * 000000014004203A: call    ?Reset@?$SP@PEAGV?$SP_MEM@PEAG@@@@QEAAXXZ; SP<ushort *,SP_MEM<ushort *>>::Reset(void)
 * 000000014004203F: test    esi, esi
 * 0000000140042041: js      loc_1400429BB
 * 0000000140042047: lea     rcx, [rbp+2480h+var_1C38]
 * 000000014004204E: call    ??$GetPtrAs@PEAG@?$SP@PEAGV?$SP_MEM@PEAG@@@@QEBAPEAPEAGXZ; SP<ushort *,SP_MEM<ushort *>>::GetPtrAs<ushort *>(void)
 * 0000000140042053: xor     r9d, r9d
 * 0000000140042056: lea     r8, [rbp+2480h+var_1A48]
 * 000000014004205D: xor     edx, edx
 * 000000014004205F: mov     rcx, [rax]
 * 0000000140042062: mov     [rbp+2480h+var_1058], rcx
 * 0000000140042069: mov     rcx, [rax+8]
 * 000000014004206D: mov     [rbp+2480h+var_1050], rcx
 * 0000000140042074: mov     rax, [rax+10h]
 * 0000000140042078: mov     [rbp+2480h+var_1048], rax
 * 000000014004207F: xor     eax, eax
 * 0000000140042081: mov     [rbp+2480h+var_1A48], rax
 * 0000000140042088: mov     edi, eax
 * 000000014004208A: mov     [rbp+2480h+var_1A40], rax
 * 0000000140042091: mov     esi, eax
 * 0000000140042093: mov     dword ptr [rbp+2480h+var_1A48], 10h
 * 000000014004209D: lea     ecx, [rax+42h]
 * 00000001400420A0: mov     rax, cs:off_1400BC168
 * 00000001400420A7: call    cs:__guard_dispatch_icall_fptr
 * 00000001400420AD: test    eax, eax
 * 00000001400420AF: jnz     short loc_1400420D1
 * 00000001400420B1: call    cs:__imp_GetLastError
 * 00000001400420B7: mov     esi, eax
 * 00000001400420B9: test    eax, eax
 * 00000001400420BB: jle     short loc_1400420C8
 * 00000001400420BD: movzx   esi, si
 * 00000001400420C0: or      esi, 80070000h
 * 00000001400420C6: test    esi, esi
 * 00000001400420C8: js      short loc_1400420DA
 * 00000001400420CA: mov     esi, 80004005h
 * 00000001400420CF: jmp     short loc_1400420DA
 * 00000001400420D1: mov     edi, dword ptr [rbp+2480h+var_1A48+4]
 * 00000001400420D7: and     edi, r13d
 * 00000001400420DA: mov     [rbp+2480h+var_105C], edi
 * 00000001400420E0: test    esi, esi
 * 00000001400420E2: js      loc_1400429BB
 * 00000001400420E8: mov     ecx, dword ptr [rsp+2580h+var_2518]
 * 00000001400420EC: mov     eax, 2Ah ; '*'
 * 00000001400420F1: mov     [rbp+2480h+var_24D8], eax
 * 00000001400420F4: sub     ecx, r13d
 * 00000001400420F7: jz      short loc_14004211F
 * 00000001400420F9: sub     ecx, r13d
 * 00000001400420FC: jz      short loc_14004210E
 * 00000001400420FE: cmp     ecx, r13d
 * 0000000140042101: jnz     short loc_14004212A
 * 0000000140042103: mov     eax, 0E1h
 * 0000000140042108: mov     dword ptr [rsp+2580h+var_2510], eax
 * 000000014004210C: jmp     short loc_140042127
 * 000000014004210E: mov     dword ptr [rbp+2480h+var_2478], 0Fh
 * 0000000140042115: mov     dword ptr [rsp+2580h+var_2510], 0Bh
 * 000000014004211D: jmp     short loc_14004212A
 * 000000014004211F: mov     dword ptr [rsp+2580h+var_2510], 0Bh
 * 0000000140042127: mov     dword ptr [rbp+2480h+var_2478], eax
 * 000000014004212A: mov     edi, 60h ; '`'
 * 000000014004212F: lea     rcx, [rbp+2480h+var_8C0]; void *
 * 0000000140042136: xor     edx, edx; Val
 * 0000000140042138: mov     dword ptr [rbp+2480h+var_24F8], edi
 * 000000014004213B: lea     esi, [rdi+7Ch]
 * 000000014004213E: mov     r8d, esi; Size
 * 0000000140042141: call    memset_0
 * 0000000140042146: mov     rax, cs:off_1400BC0E0
 * 000000014004214D: lea     r8, [rbp+2480h+var_8C0]
 * 0000000140042154: or      edx, 0FFFFFFFFh
 * 0000000140042157: mov     [rbp+2480h+var_87C], si
 * 000000014004215E: xor     ecx, ecx
 * 0000000140042160: call    cs:__guard_dispatch_icall_fptr
 * 0000000140042166: test    eax, eax
 * 0000000140042168: jz      short loc_1400421A2
 * 000000014004216A: movzx   edi, [rbp+2480h+var_81A]
 * 0000000140042171: xor     eax, eax
 * 0000000140042173: mov     dword ptr [rbp+2480h+var_1A58+4], eax
 * 0000000140042179: mov     dword ptr [rbp+2480h+var_1A58], eax
 * 000000014004217F: mov     eax, [rbp+2480h+var_814]
 * 0000000140042185: mov     dword ptr [rbp+2480h+var_1A50], eax
 * 000000014004218B: mov     eax, [rbp+2480h+var_810]
 * 0000000140042191: mov     dword ptr [rbp+2480h+var_1A50+4], eax
 * 0000000140042197: lea     eax, [rsi-7Ch]
 * 000000014004219A: cmp     edi, eax
 * 000000014004219C: cmovb   edi, eax
 * 000000014004219F: mov     dword ptr [rbp+2480h+var_24F8], edi
 * 00000001400421A2: cmp     dword ptr [rsp+2580h+var_2518], r13d
 * 00000001400421A7: lea     rcx, [rbp+2480h+var_AC0]; void *
 * 00000001400421AE: mov     rax, [rbp+2480h+dwBytes]
 * 00000001400421B2: cmovz   rax, [rbp+2480h+var_2500]
 * 00000001400421B7: xor     edx, edx; Val
 * 00000001400421B9: mov     [rsp+2580h+var_2508], rax
 * 00000001400421BE: lea     r8d, [rdx+5Ch]; Size
 * 00000001400421C2: call    memset_0
 * 00000001400421C7: xor     eax, eax
 * 00000001400421C9: xor     edx, edx
 * 00000001400421CB: mov     esi, eax
 * 00000001400421CD: xor     ecx, ecx
 * 00000001400421CF: mov     rax, cs:off_1400BC0F8
 * 00000001400421D6: mov     r8d, 403h
 * 00000001400421DC: call    cs:__guard_dispatch_icall_fptr
 * 00000001400421E2: mov     [rbp+2480h+var_24F0], rax
 * 00000001400421E6: test    rax, rax
 * 00000001400421E9: jnz     short loc_140042212
 * 00000001400421EB: call    cs:__imp_GetLastError
 * 00000001400421F1: mov     esi, eax
 * 00000001400421F3: test    eax, eax
 * 00000001400421F5: jle     short loc_140042202
 * 00000001400421F7: movzx   esi, si
 * 00000001400421FA: or      esi, 80070000h
 * 0000000140042200: test    esi, esi
 * 0000000140042202: js      loc_1400422AC
 * 0000000140042208: mov     esi, 80004005h
 * 000000014004220D: jmp     loc_1400429BB
 * 0000000140042212: mov     ecx, dword ptr [rbp+2480h+var_2478]
 * 0000000140042215: mov     r8d, 48h ; 'H'
 * 000000014004221B: mov     rax, cs:off_1400BC0B8
 * 0000000140042222: mov     edx, edi
 * 0000000140042224: call    cs:__guard_dispatch_icall_fptr
 * 000000014004222A: mov     r8, [rsp+2580h+var_2508]; unsigned __int16 *
 * 000000014004222F: lea     rcx, [rbp+2480h+var_AA4]; unsigned __int16 *
 * 0000000140042236: neg     eax
 * 0000000140042238: mov     [rbp+2480h+var_AB0], 190h
 * 0000000140042242: mov     edx, 20h ; ' '; unsigned __int64
 * 0000000140042247: mov     [rbp+2480h+var_AC0], eax
 * 000000014004224D: mov     [rbp+2480h+var_AA6], 5
 * 0000000140042254: call    ?StringCchCopyW@@YAJPEAG_KPEBG@Z; StringCchCopyW(ushort *,unsigned __int64,ushort const *)
 * 0000000140042259: mov     rax, cs:off_1400BC020
 * 0000000140042260: lea     rcx, [rbp+2480h+var_AC0]
 * 0000000140042267: call    cs:__guard_dispatch_icall_fptr
 * 000000014004226D: test    rax, rax
 * 0000000140042270: jnz     short loc_140042292
 * 0000000140042272: call    cs:__imp_GetLastError
 * 0000000140042278: mov     esi, eax
 * 000000014004227A: test    eax, eax
 * 000000014004227C: jle     short loc_140042289
 * 000000014004227E: movzx   esi, si
 * 0000000140042281: or      esi, 80070000h
 * 0000000140042287: test    esi, esi
 * 0000000140042289: js      short loc_140042299
 * 000000014004228B: mov     esi, 80004005h
 * 0000000140042290: jmp     short loc_140042299
 * 0000000140042292: mov     [rbp+2480h+var_1040], rax
 * 0000000140042299: mov     rdx, [rbp+2480h+var_24F0]
 * 000000014004229D: xor     ecx, ecx
 * 000000014004229F: mov     rax, cs:off_1400BC160
 * 00000001400422A6: call    cs:__guard_dispatch_icall_fptr
 * 00000001400422AC: test    esi, esi
 * 00000001400422AE: js      loc_1400429BB
 * 00000001400422B4: mov     rax, [rbp+2480h+dwBytes]
 * 00000001400422B8: lea     rcx, [rbp+2480h+var_A60]; void *
 * 00000001400422BF: cmp     dword ptr [rsp+2580h+var_2518], r13d
 * 00000001400422C4: cmovz   rax, [rbp+2480h+var_2500]
 * 00000001400422C9: xor     edx, edx; Val
 * 00000001400422CB: mov     [rbp+2480h+dwBytes], rax
 * 00000001400422CF: lea     r8d, [rdx+5Ch]; Size
 * 00000001400422D3: call    memset_0
 * 00000001400422D8: xor     eax, eax
 * 00000001400422DA: xor     edx, edx
 * 00000001400422DC: mov     esi, eax
 * 00000001400422DE: xor     ecx, ecx
 * 00000001400422E0: mov     rax, cs:off_1400BC0F8
 * 00000001400422E7: mov     r8d, 403h
 * 00000001400422ED: call    cs:__guard_dispatch_icall_fptr
 * 00000001400422F3: mov     [rbp+2480h+var_2500], rax
 * 00000001400422F7: test    rax, rax
 * 00000001400422FA: jnz     short loc_140042320
 * 00000001400422FC: call    cs:__imp_GetLastError
 * 0000000140042302: mov     esi, eax
 * 0000000140042304: xor     eax, eax
 * 0000000140042306: test    esi, esi
 * 0000000140042308: jle     short loc_140042315
 * 000000014004230A: movzx   esi, si
 * 000000014004230D: or      esi, 80070000h
 * 0000000140042313: test    esi, esi
 * 0000000140042315: js      loc_1400423BC
 * 000000014004231B: jmp     loc_140042208
 * 0000000140042320: mov     ecx, dword ptr [rsp+2580h+var_2510]
 * 0000000140042324: mov     r8d, 48h ; 'H'
 * 000000014004232A: mov     rax, cs:off_1400BC0B8
 * 0000000140042331: mov     edx, edi
 * 0000000140042333: call    cs:__guard_dispatch_icall_fptr
 * 0000000140042339: mov     r8, [rbp+2480h+dwBytes]; unsigned __int16 *
 * 000000014004233D: lea     rcx, [rbp+2480h+var_A44]; unsigned __int16 *
 * 0000000140042344: neg     eax
 * 0000000140042346: mov     [rbp+2480h+var_A50], 190h
 * 0000000140042350: mov     edx, 20h ; ' '; unsigned __int64
 * 0000000140042355: mov     [rbp+2480h+var_A60], eax
 * 000000014004235B: mov     [rbp+2480h+var_A46], 5
 * 0000000140042362: call    ?StringCchCopyW@@YAJPEAG_KPEBG@Z; StringCchCopyW(ushort *,unsigned __int64,ushort const *)
 * 0000000140042367: mov     rax, cs:off_1400BC020
 * 000000014004236E: lea     rcx, [rbp+2480h+var_A60]
 * 0000000140042375: call    cs:__guard_dispatch_icall_fptr
 * 000000014004237B: test    rax, rax
 * 000000014004237E: jnz     short loc_1400423A0
 * 0000000140042380: call    cs:__imp_GetLastError
 * 0000000140042386: mov     esi, eax
 * 0000000140042388: test    eax, eax
 * 000000014004238A: jle     short loc_140042397
 * 000000014004238C: movzx   esi, si
 * 000000014004238F: or      esi, 80070000h
 * 0000000140042395: test    esi, esi
 * 0000000140042397: js      short loc_1400423A7
 * 0000000140042399: mov     esi, 80004005h
 * 000000014004239E: jmp     short loc_1400423A7
 * 00000001400423A0: mov     [rbp+2480h+var_1038], rax
 * 00000001400423A7: mov     rdx, [rbp+2480h+var_2500]
 * 00000001400423AB: xor     ecx, ecx
 * 00000001400423AD: mov     rax, cs:off_1400BC160
 * 00000001400423B4: call    cs:__guard_dispatch_icall_fptr
 * 00000001400423BA: xor     eax, eax
 * 00000001400423BC: test    esi, esi
 * 00000001400423BE: js      loc_1400429BB
 * 00000001400423C4: mov     r8d, dword ptr [rsp+2580h+var_2518]
 * 00000001400423C9: mov     ecx, eax
 * 00000001400423CB: mov     edx, r8d
 * 00000001400423CE: mov     edi, eax
 * 00000001400423D0: sub     edx, r13d
 * 00000001400423D3: jz      short loc_1400423DF
 * 00000001400423D5: sub     edx, r13d
 * 00000001400423D8: jz      short loc_140042413
 * 00000001400423DA: cmp     edx, r13d
 * 00000001400423DD: jnz     short loc_1400423EB
 * 00000001400423DF: mov     ecx, dword ptr [rbp+2480h+var_1A50]
 * 00000001400423E5: mov     edi, dword ptr [rbp+2480h+var_1A50+4]
 * 00000001400423EB: mov     dword ptr [rbp+2480h+var_1A60], ecx
 * 00000001400423F1: mov     dword ptr [rbp+2480h+var_1A60+4], edi
 * 00000001400423F7: cmp     r8d, r13d
 * 00000001400423FA: jz      short loc_14004243D
 * 00000001400423FC: lea     eax, [r8-2]
 * 0000000140042400: cmp     eax, r13d
 * 0000000140042403: ja      short loc_140042429
 * 0000000140042405: xor     eax, eax
 * 0000000140042407: xor     edi, edi
 * 0000000140042409: mov     edx, edi
 * 000000014004240B: mov     [rbp+2480h+var_24D8], edi
 * 000000014004240E: mov     dword ptr [rbp+2480h+var_24C0], edi
 * 0000000140042411: jmp     short loc_14004244B
 * 0000000140042413: mov     eax, dword ptr [rbp+2480h+var_1A50]
 * 0000000140042419: cdq
 * 000000014004241A: and     edx, 3
 * 000000014004241D: lea     ecx, [rdx+rax]
 * 0000000140042420: sar     ecx, 2
 * 0000000140042423: xor     eax, eax
 * 0000000140042425: mov     edi, eax
 * 0000000140042427: jmp     short loc_1400423EB
 * 0000000140042429: mov     eax, [rbp+2480h+var_2458]
 * 000000014004242C: mov     edx, [rbp+2480h+var_2458]
 * 000000014004242F: mov     dword ptr [rbp+2480h+var_24C0], eax
 * 0000000140042432: mov     eax, [rbp+2480h+var_2458]
 * 0000000140042435: mov     [rbp+2480h+var_24D8], eax
 * 0000000140042438: mov     eax, [rbp+2480h+var_2458]
 * 000000014004243B: jmp     short loc_14004244B
 * 000000014004243D: mov     eax, 96h
 * 0000000140042442: mov     dword ptr [rbp+2480h+var_24C0], 20h ; ' '
 * 0000000140042449: xor     edx, edx
 * 000000014004244B: mov     dword ptr [rbp+2480h+var_2478], eax
 * 000000014004244E: mov     dword ptr [rsp+2580h+var_2510], edx
 * 0000000140042452: mov     rdi, [rbp+2480h+var_1058]
 * 0000000140042459: sub     ecx, eax
 * 000000014004245B: sub     ecx, edx
 * 000000014004245D: xor     eax, eax
 * 000000014004245F: mov     rdx, [rbp+2480h+var_1040]
 * 0000000140042466: mov     esi, eax
 * 0000000140042468: mov     rax, cs:off_1400BC078
 * 000000014004246F: mov     dword ptr [rbp+2480h+var_24B8], ecx
 * 0000000140042472: mov     dword ptr [rbp+2480h+var_1014+8], ecx
 * 0000000140042478: mov     dword ptr [rbp+2480h+var_1024+8], ecx
 * 000000014004247E: mov     rcx, [rbp+2480h+lpMem]
 * 0000000140042482: call    cs:__guard_dispatch_icall_fptr
 * 0000000140042488: mov     [rbp+2480h+var_2500], rax
 * 000000014004248C: mov     rdx, rdi
 * 000000014004248F: mov     rdi, [rbp+2480h+lpMem]
 * 0000000140042493: lea     r9, [rbp+2480h+var_1024]
 * 000000014004249A: xor     eax, eax
 * 000000014004249C: or      r8d, 0FFFFFFFFh
 * 00000001400424A0: mov     qword ptr [rsp+2580h+var_2558], rax
 * 00000001400424A5: mov     rcx, rdi
 * 00000001400424A8: mov     rax, cs:off_1400BC0D8
 * 00000001400424AF: mov     dword ptr [rsp+2580h+var_2560], 0C50h
 * 00000001400424B7: call    cs:__guard_dispatch_icall_fptr
 * 00000001400424BD: test    eax, eax
 * 00000001400424BF: mov     eax, 80004005h
 * 00000001400424C4: cmovz   esi, eax
 * 00000001400424C7: mov     rax, [rbp+2480h+var_2500]
 * 00000001400424CB: test    rax, rax
 * 00000001400424CE: jz      short loc_1400424E3
 * 00000001400424D0: mov     rdx, rax
 * 00000001400424D3: mov     rcx, rdi
 * 00000001400424D6: mov     rax, cs:off_1400BC078
 * 00000001400424DD: call    cs:__guard_dispatch_icall_fptr
 * 00000001400424E3: xor     eax, eax
 * 00000001400424E5: test    esi, esi
 * 00000001400424E7: js      loc_1400429BB
 * 00000001400424ED: mov     rdx, [rbp+2480h+var_1038]
 * 00000001400424F4: mov     esi, eax
 * 00000001400424F6: mov     rax, cs:off_1400BC078
 * 00000001400424FD: mov     rcx, [rbp+2480h+lpMem]
 * 0000000140042501: mov     rdi, [rbp+2480h+var_1050]
 * 0000000140042508: call    cs:__guard_dispatch_icall_fptr
 * 000000014004250E: mov     [rbp+2480h+var_2500], rax
 * 0000000140042512: mov     rdx, rdi
 * 0000000140042515: mov     rdi, [rbp+2480h+lpMem]
 * 0000000140042519: lea     r9, [rbp+2480h+var_1014]
 * 0000000140042520: xor     eax, eax
 * 0000000140042522: or      r8d, 0FFFFFFFFh
 * 0000000140042526: mov     qword ptr [rsp+2580h+var_2558], rax
 * 000000014004252B: mov     rcx, rdi
 * 000000014004252E: mov     rax, cs:off_1400BC0D8
 * 0000000140042535: mov     dword ptr [rsp+2580h+var_2560], 0C50h
 * 000000014004253D: call    cs:__guard_dispatch_icall_fptr
 * 0000000140042543: test    eax, eax
 * 0000000140042545: mov     eax, 80004005h
 * 000000014004254A: cmovz   esi, eax
 * 000000014004254D: mov     rax, [rbp+2480h+var_2500]
 * 0000000140042551: test    rax, rax
 * 0000000140042554: jz      short loc_140042569
 * 0000000140042556: mov     rdx, rax
 * 0000000140042559: mov     rcx, rdi
 * 000000014004255C: mov     rax, cs:off_1400BC078
 * 0000000140042563: call    cs:__guard_dispatch_icall_fptr
 * 0000000140042569: test    esi, esi
 * 000000014004256B: js      loc_1400429BB
 * 0000000140042571: mov     eax, dword ptr [rsp+2580h+var_2518]
 * 0000000140042575: mov     ecx, dword ptr [rbp+2480h+var_1024+8]
 * 000000014004257B: add     eax, 0FFFFFFFEh
 * 000000014004257E: cmp     eax, r13d
 * 0000000140042581: ja      short loc_140042590
 * 0000000140042583: mov     edi, dword ptr [rbp+2480h+var_1014+8]
 * 0000000140042589: cmp     ecx, edi
 * 000000014004258B: cmovg   edi, ecx
 * 000000014004258E: jmp     short loc_140042593
 * 0000000140042590: mov     edi, dword ptr [rbp+2480h+var_24B8]
 * 0000000140042593: mov     r8d, [rbp+2480h+var_24D8]
 * 0000000140042597: xor     eax, eax
 * 0000000140042599: cmp     [rbp+2480h+var_1060], eax
 * 000000014004259F: mov     rax, cs:off_1400BC150
 * 00000001400425A6: jz      short loc_1400425CA
 * 00000001400425A8: mov     esi, dword ptr [rsp+2580h+var_2510]
 * 00000001400425AC: mov     edx, esi
 * 00000001400425AE: sub     edx, ecx
 * 00000001400425B0: lea     rcx, [rbp+2480h+var_1024]
 * 00000001400425B7: add     edx, edi
 * 00000001400425B9: call    cs:__guard_dispatch_icall_fptr
 * 00000001400425BF: sub     esi, dword ptr [rbp+2480h+var_1014+8]
 * 00000001400425C5: lea     edx, [rdi+rsi]
 * 00000001400425C8: jmp     short loc_1400425DD
 * 00000001400425CA: mov     edx, dword ptr [rbp+2480h+var_2478]
 * 00000001400425CD: lea     rcx, [rbp+2480h+var_1024]
 * 00000001400425D4: call    cs:__guard_dispatch_icall_fptr
 * 00000001400425DA: mov     edx, dword ptr [rbp+2480h+var_2478]
 * 00000001400425DD: mov     r8d, dword ptr [rbp+2480h+var_1024+0Ch]
 * 00000001400425E4: lea     rcx, [rbp+2480h+var_1014]
 * 00000001400425EB: add     r8d, dword ptr [rbp+2480h+var_24C0]
 * 00000001400425EF: mov     rax, cs:off_1400BC150
 * 00000001400425F6: call    cs:__guard_dispatch_icall_fptr
 * 00000001400425FC: mov     ecx, dword ptr [rsp+2580h+var_2518]
 * 0000000140042600: lea     eax, [rcx-2]
 * 0000000140042603: cmp     eax, r13d
 * 0000000140042606: jbe     loc_1400428AC
 * 000000014004260C: cmp     ecx, r13d
 * 000000014004260F: jnz     loc_1400428C8
 * 0000000140042615: xor     edx, edx; Val
 * 0000000140042617: mov     [rbp+2480h+var_1028], 0FFFFFFh
 * 0000000140042621: lea     rcx, [rbp+2480h+var_A00]; void *
 * 0000000140042628: lea     r8d, [rdx+5Ch]; Size
 * 000000014004262C: call    memset_0
 * 0000000140042631: xor     eax, eax
 * 0000000140042633: xor     edx, edx
 * 0000000140042635: mov     esi, eax
 * 0000000140042637: xor     ecx, ecx
 * 0000000140042639: mov     rax, cs:off_1400BC0F8
 * 0000000140042640: mov     r8d, 403h
 * 0000000140042646: call    cs:__guard_dispatch_icall_fptr
 * 000000014004264C: mov     [rbp+2480h+var_2500], rax
 * 0000000140042650: test    rax, rax
 * 0000000140042653: jnz     short loc_140042679
 * 0000000140042655: call    cs:__imp_GetLastError
 * 000000014004265B: mov     esi, eax
 * 000000014004265D: xor     eax, eax
 * 000000014004265F: test    esi, esi
 * 0000000140042661: jle     short loc_14004266E
 * 0000000140042663: movzx   esi, si
 * 0000000140042666: or      esi, 80070000h
 * 000000014004266C: test    esi, esi
 * 000000014004266E: js      loc_140042716
 * 0000000140042674: jmp     loc_140042208
 * 0000000140042679: mov     edx, dword ptr [rbp+2480h+var_24F8]
 * 000000014004267C: mov     r8d, 48h ; 'H'
 * 0000000140042682: mov     rax, cs:off_1400BC0B8
 * 0000000140042689: lea     ecx, [r8-3Dh]
 * 000000014004268D: call    cs:__guard_dispatch_icall_fptr
 * 0000000140042693: mov     r8, [rbp+2480h+var_24A8]; unsigned __int16 *
 * 0000000140042697: lea     rcx, [rbp+2480h+var_9E4]; unsigned __int16 *
 * 000000014004269E: neg     eax
 * 00000001400426A0: mov     [rbp+2480h+var_9F0], 190h
 * 00000001400426AA: mov     edx, 20h ; ' '; unsigned __int64
 * 00000001400426AF: mov     [rbp+2480h+var_A00], eax
 * 00000001400426B5: mov     [rbp+2480h+var_9E6], 5
 * 00000001400426BC: call    ?StringCchCopyW@@YAJPEAG_KPEBG@Z; StringCchCopyW(ushort *,unsigned __int64,ushort const *)
 * 00000001400426C1: mov     rax, cs:off_1400BC020
 * 00000001400426C8: lea     rcx, [rbp+2480h+var_A00]
 * 00000001400426CF: call    cs:__guard_dispatch_icall_fptr
 * 00000001400426D5: test    rax, rax
 * 00000001400426D8: jnz     short loc_1400426FA
 * 00000001400426DA: call    cs:__imp_GetLastError
 * 00000001400426E0: mov     esi, eax
 * 00000001400426E2: test    eax, eax
 * 00000001400426E4: jle     short loc_1400426F1
 * 00000001400426E6: movzx   esi, si
 * 00000001400426E9: or      esi, 80070000h
 * 00000001400426EF: test    esi, esi
 * 00000001400426F1: js      short loc_140042701
 * 00000001400426F3: mov     esi, 80004005h
 * 00000001400426F8: jmp     short loc_140042701
 * 00000001400426FA: mov     [rbp+2480h+var_1030], rax
 * 0000000140042701: mov     rdx, [rbp+2480h+var_2500]
 * 0000000140042705: xor     ecx, ecx
 * 0000000140042707: mov     rax, cs:off_1400BC160
 * 000000014004270E: call    cs:__guard_dispatch_icall_fptr
 * 0000000140042714: xor     eax, eax
 * 0000000140042716: test    esi, esi
 * 0000000140042718: js      loc_1400429BB
 * 000000014004271E: mov     rdx, [rbp+2480h+var_1030]
 * 0000000140042725: mov     esi, eax
 * 0000000140042727: mov     rax, cs:off_1400BC078
 * 000000014004272E: mov     rcx, [rbp+2480h+lpMem]
 * 0000000140042732: mov     [rbp+2480h+var_FFC], edi
 * 0000000140042738: mov     rdi, [rbp+2480h+var_1048]
 * 000000014004273F: call    cs:__guard_dispatch_icall_fptr
 * 0000000140042745: mov     [rbp+2480h+var_2500], rax
 * 0000000140042749: mov     rdx, rdi
 * 000000014004274C: mov     rdi, [rbp+2480h+lpMem]
 * 0000000140042750: lea     r9, [rbp+2480h+var_1004]
 * 0000000140042757: xor     eax, eax
 * 0000000140042759: or      r8d, 0FFFFFFFFh
 * 000000014004275D: mov     qword ptr [rsp+2580h+var_2558], rax
 * 0000000140042762: mov     rcx, rdi
 * 0000000140042765: mov     rax, cs:off_1400BC0D8
 * 000000014004276C: mov     dword ptr [rsp+2580h+var_2560], 460h
 * 0000000140042774: call    cs:__guard_dispatch_icall_fptr
 * 000000014004277A: test    eax, eax
 * 000000014004277C: mov     eax, 80004005h
 * 0000000140042781: cmovz   esi, eax
 * 0000000140042784: mov     rax, [rbp+2480h+var_2500]
 * 0000000140042788: test    rax, rax
 * 000000014004278B: jz      short loc_1400427A0
 * 000000014004278D: mov     rdx, rax
 * 0000000140042790: mov     rcx, rdi
 * 0000000140042793: mov     rax, cs:off_1400BC078
 * 000000014004279A: call    cs:__guard_dispatch_icall_fptr
 * 00000001400427A0: test    esi, esi
 * 00000001400427A2: js      loc_1400429BB
 * 00000001400427A8: mov     eax, [rbp+2480h+var_FFC]
 * 00000001400427AE: mov     ecx, 5Ah ; 'Z'
 * 00000001400427B3: mov     edi, dword ptr [rbp+2480h+var_24F8]
 * 00000001400427B6: add     eax, 18h
 * 00000001400427B9: cmp     eax, ecx
 * 00000001400427BB: mov     [rbp+2480h+var_FF8], 20h ; ' '
 * 00000001400427C5: mov     edx, edi
 * 00000001400427C7: cmovl   eax, ecx
 * 00000001400427CA: lea     esi, [rcx+6]
 * 00000001400427CD: mov     ecx, [rbp+2480h+var_1004]
 * 00000001400427D3: mov     r8d, esi
 * 00000001400427D6: mov     [rbp+2480h+var_FFC], eax
 * 00000001400427DC: mov     rax, cs:off_1400BC0B8
 * 00000001400427E3: call    cs:__guard_dispatch_icall_fptr
 * 00000001400427E9: mov     ecx, [rbp+2480h+var_1000]
 * 00000001400427EF: mov     r8d, esi
 * 00000001400427F2: mov     [rbp+2480h+var_1004], eax
 * 00000001400427F8: mov     edx, edi
 * 00000001400427FA: mov     rax, cs:off_1400BC0B8
 * 0000000140042801: call    cs:__guard_dispatch_icall_fptr
 * 0000000140042807: mov     ecx, [rbp+2480h+var_FFC]
 * 000000014004280D: mov     r8d, esi
 * 0000000140042810: mov     [rbp+2480h+var_1000], eax
 * 0000000140042816: mov     edx, edi
 * 0000000140042818: mov     rax, cs:off_1400BC0B8
 * 000000014004281F: call    cs:__guard_dispatch_icall_fptr
 * 0000000140042825: mov     ecx, [rbp+2480h+var_FF8]
 * 000000014004282B: mov     r8d, esi
 * 000000014004282E: mov     [rbp+2480h+var_FFC], eax
 * 0000000140042834: mov     edx, edi
 * 0000000140042836: mov     rax, cs:off_1400BC0B8
 * 000000014004283D: call    cs:__guard_dispatch_icall_fptr
 * 0000000140042843: mov     r8d, dword ptr [rbp+2480h+var_1014+0Ch]
 * 000000014004284A: lea     rcx, [rbp+2480h+var_1004]
 * 0000000140042851: mov     [rbp+2480h+var_FF8], eax
 * 0000000140042857: add     r8d, 24h ; '$'
 * 000000014004285B: xor     eax, eax
 * 000000014004285D: cmp     [rbp+2480h+var_1060], eax
 * 0000000140042863: mov     rax, cs:off_1400BC150
 * 000000014004286A: jz      short loc_14004288B
 * 000000014004286C: mov     edx, dword ptr [rbp+2480h+var_1024]
 * 0000000140042872: cmp     edx, dword ptr [rbp+2480h+var_1014]
 * 0000000140042878: cmovge  edx, dword ptr [rbp+2480h+var_1014]
 * 000000014004287F: call    cs:__guard_dispatch_icall_fptr
 * 0000000140042885: mov     ecx, dword ptr [rsp+2580h+var_2518]
 * 0000000140042889: jmp     short loc_1400428C8
 * 000000014004288B: mov     edx, dword ptr [rbp+2480h+var_1024+8]
 * 0000000140042891: cmp     edx, dword ptr [rbp+2480h+var_1014+8]
 * 0000000140042897: cmovle  edx, dword ptr [rbp+2480h+var_1014+8]
 * 000000014004289E: sub     edx, [rbp+2480h+var_FFC]
 * 00000001400428A4: add     edx, [rbp+2480h+var_1004]
 * 00000001400428AA: jmp     short loc_14004287F
 * 00000001400428AC: mov     eax, dword ptr [rbp+2480h+var_1014+0Ch]
 * 00000001400428B2: mov     dword ptr [rbp+2480h+var_1A60+4], eax
 * 00000001400428B8: mov     dword ptr [rbp+2480h+var_1A60], edi
 * 00000001400428BE: mov     [rbp+2480h+var_1028], 0FFA8A8A8h
 * 00000001400428C8: mov     eax, [rbp+2480h+var_1060]
 * 00000001400428CE: mov     esi, dword ptr [rbp+2480h+var_1A60+4]
 * 00000001400428D4: mov     edi, dword ptr [rbp+2480h+var_1A60]
 * 00000001400428DA: mov     dword ptr [rsp+2580h+var_2510], eax
 * 00000001400428DE: sub     ecx, r13d
 * 00000001400428E1: jz      loc_140042C4C
 * 00000001400428E7: sub     ecx, r13d
 * 00000001400428EA: jz      loc_140042B7E
 * 00000001400428F0: cmp     ecx, r13d
 * 00000001400428F3: jnz     loc_1400429B7
 * 00000001400428F9: xor     edx, edx; Val
 * 00000001400428FB: lea     rcx, [rbp+2480h+var_E38]; void *
 * 0000000140042902: lea     r8d, [rdx+28h]; Size
 * 0000000140042906: call    memset_0
 * 000000014004290B: mov     rax, cs:off_1400BC148
 * 0000000140042912: mov     edx, r13d
 * 0000000140042915: xor     ecx, ecx
 * 0000000140042917: call    cs:__guard_dispatch_icall_fptr
 * 000000014004291D: lea     rdx, [rbp+2480h+var_E38]
 * 0000000140042924: mov     [rbp+2480h+var_E38], 28h ; '('
 * 000000014004292E: mov     rcx, rax
 * 0000000140042931: mov     rax, cs:off_1400BC108
 * 0000000140042938: call    cs:__guard_dispatch_icall_fptr
 * 000000014004293E: xor     ecx, ecx
 * 0000000140042940: test    eax, eax
 * 0000000140042942: jz      short loc_1400429B7
 * 0000000140042944: mov     rax, cs:off_1400BC140
 * 000000014004294B: lea     rdx, [rbp+2480h+var_E24]
 * 0000000140042952: call    cs:__guard_dispatch_icall_fptr
 * 0000000140042958: mov     rax, cs:off_1400BC140
 * 000000014004295F: lea     rdx, [rbp+2480h+var_E1C]
 * 0000000140042966: xor     ecx, ecx
 * 0000000140042968: call    cs:__guard_dispatch_icall_fptr
 * 000000014004296E: mov     eax, dword ptr [rbp+2480h+var_E1C]
 * 0000000140042974: sub     eax, edi
 * 0000000140042976: imul    ecx, eax, 32h ; '2'
 * 0000000140042979: mov     eax, 51EB851Fh
 * 000000014004297E: imul    ecx
 * 0000000140042980: sar     edx, 5
 * 0000000140042983: mov     eax, edx
 * 0000000140042985: shr     eax, 1Fh
 * 0000000140042988: add     edx, eax
 * 000000014004298A: mov     rax, [rbp+2480h+var_E1C]
 * 0000000140042991: shr     rax, 20h
 * 0000000140042995: sub     eax, esi
 * 0000000140042997: imul    ecx, eax, 32h ; '2'
 * 000000014004299A: mov     dword ptr [rbp+2480h+var_1A68], edx
 * 00000001400429A0: mov     eax, 51EB851Fh
 * 00000001400429A5: imul    ecx
 * 00000001400429A7: sar     edx, 5
 * 00000001400429AA: mov     eax, edx
 * 00000001400429AC: shr     eax, 1Fh
 * 00000001400429AF: add     edx, eax
 * 00000001400429B1: mov     dword ptr [rbp+2480h+var_1A68+4], edx
 * 00000001400429B7: xor     eax, eax
 * 00000001400429B9: mov     esi, eax
 * 00000001400429BB: mov     rdx, [rbp+2480h+lpMem]
 * 00000001400429BF: xor     ecx, ecx
 * 00000001400429C1: mov     rax, cs:off_1400BC160
 * 00000001400429C8: call    cs:__guard_dispatch_icall_fptr
 * 00000001400429CE: xor     eax, eax
 * 00000001400429D0: lock cmpxchg cs:g_WarbirdSecureFunctionsLock, r13d
 * 00000001400429D9: jnz     short loc_1400429CE
 * 00000001400429DB: mov     eax, cs:g_WarbirdSecureFunctionsRefCount
 * 00000001400429E1: xor     edx, edx
 * 00000001400429E3: test    eax, eax
 * 00000001400429E5: jle     short loc_140042A4E
 * 00000001400429E7: sub     eax, r13d
 * 00000001400429EA: mov     cs:g_WarbirdSecureFunctionsRefCount, eax
 * 00000001400429F0: jnz     short loc_140042A4E
 * 00000001400429F2: lea     rdi, ?g_arModuleInfo@WARBIRD@@3PAU_MODULE_INFO@1@A; WARBIRD::_MODULE_INFO near * WARBIRD::g_arModuleInfo
 * 00000001400429F9: mov     [rbp+2480h+lpMem], rbx
 * 00000001400429FD: mov     rax, rbx
 * 0000000140042A00: mov     rcx, [rdi]; hLibModule
 * 0000000140042A03: test    rcx, rcx
 * 0000000140042A06: jz      short loc_140042A14
 * 0000000140042A08: call    cs:__imp_FreeLibrary
 * 0000000140042A0E: mov     rax, [rbp+2480h+lpMem]
 * 0000000140042A12: xor     edx, edx
 * 0000000140042A14: add     rdi, 18h
 * 0000000140042A18: sub     rax, r13
 * 0000000140042A1B: mov     [rbp+2480h+lpMem], rax
 * 0000000140042A1F: jnz     short loc_140042A00
 * 0000000140042A21: xor     edx, edx; Val
 * 0000000140042A23: lea     rcx, ?g_arModuleInfo@WARBIRD@@3PAU_MODULE_INFO@1@A; void *
 * 0000000140042A2A: lea     r8d, [rdx+60h]; Size
 * 0000000140042A2E: call    memset_0
 * 0000000140042A33: mov     r8d, 170h; Size
 * 0000000140042A39: lea     rdx, off_1400958C0; Src
 * 0000000140042A40: lea     rcx, ?g_FuncAddress@WARBIRD@@3PAPEAXA; void *
 * 0000000140042A47: call    memcpy_0
 * 0000000140042A4C: xor     edx, edx
 * 0000000140042A4E: mov     eax, edx
 * 0000000140042A50: lea     rcx, [rbp+2480h+var_1C38]
 * 0000000140042A57: xchg    eax, cs:g_WarbirdSecureFunctionsLock
 * 0000000140042A5D: call    ?Reset@?$SP@PEAGV?$SP_MEM@PEAG@@@@QEAAXXZ; SP<ushort *,SP_MEM<ushort *>>::Reset(void)
 * 0000000140042A62: test    esi, esi
 * 0000000140042A64: js      loc_140044509
 * 0000000140042A6A: mov     rdi, [rbp+2480h+var_1A68]
 * 0000000140042A71: lea     rcx, [rbp+2480h+var_10D0]; void *
 * 0000000140042A78: mov     esi, 68h ; 'h'
 * 0000000140042A7D: mov     [rbp+2480h+var_1BF0], rdi
 * 0000000140042A84: mov     r8d, esi; Size
 * 0000000140042A87: xor     edx, edx; Val
 * 0000000140042A89: call    memset_0
 * 0000000140042A8E: mov     rcx, [rbp+2480h+var_2448]
 * 0000000140042A92: lea     edx, [rsi-61h]
 * 0000000140042A95: mov     rax, cs:off_1400BC050
 * 0000000140042A9C: call    cs:__guard_dispatch_icall_fptr
 * 0000000140042AA2: test    rax, rax
 * 0000000140042AA5: jz      loc_140042C5F
 * 0000000140042AAB: mov     rcx, rax
 * 0000000140042AAE: lea     r8, [rbp+2480h+var_10D0]
 * 0000000140042AB5: mov     rax, cs:off_1400BC068
 * 0000000140042ABC: mov     edx, esi
 * 0000000140042ABE: call    cs:__guard_dispatch_icall_fptr
 * 0000000140042AC4: test    eax, eax
 * 0000000140042AC6: jz      loc_140042C5F
 * 0000000140042ACC: lea     eax, [rsi-48h]
 * 0000000140042ACF: cmp     [rbp+2480h+var_10BE], ax
 * 0000000140042AD6: jnz     loc_140042C5F
 * 0000000140042ADC: xor     eax, eax
 * 0000000140042ADE: cmp     [rbp+2480h+var_10B8], rax
 * 0000000140042AE5: jz      short loc_140042AFA
 * 0000000140042AE7: cmp     [rbp+2480h+var_10CC], eax
 * 0000000140042AED: jle     short loc_140042AFA
 * 0000000140042AEF: cmp     [rbp+2480h+var_10C8], eax
 * 0000000140042AF5: jle     short loc_140042AFA
 * 0000000140042AF7: mov     eax, r13d
 * 0000000140042AFA: mov     [rbp+2480h+var_21B4], eax
 * 0000000140042B00: test    eax, eax
 * 0000000140042B02: jnz     short loc_140042B0F
 * 0000000140042B04: cmp     dword ptr [rsp+2580h+var_2518], r13d
 * 0000000140042B09: jnz     loc_140042C66
 * 0000000140042B0F: mov     r8d, dword ptr [rbp+2480h+var_1BF0+4]
 * 0000000140042B16: lea     rcx, [rbp+2480h+var_1024]
 * 0000000140042B1D: mov     rax, cs:off_1400BC150
 * 0000000140042B24: mov     edx, edi
 * 0000000140042B26: call    cs:__guard_dispatch_icall_fptr
 * 0000000140042B2C: mov     r8d, dword ptr [rbp+2480h+var_1BF0+4]
 * 0000000140042B33: lea     rcx, [rbp+2480h+var_1014]
 * 0000000140042B3A: mov     rax, cs:off_1400BC150
 * 0000000140042B41: mov     edx, edi
 * 0000000140042B43: call    cs:__guard_dispatch_icall_fptr
 * 0000000140042B49: mov     edi, dword ptr [rsp+2580h+var_2518]
 * 0000000140042B4D: cmp     edi, r13d
 * 0000000140042B50: jnz     loc_140042C6A
 * 0000000140042B56: mov     eax, [rbp+2480h+var_105C]
 * 0000000140042B5C: neg     eax
 * 0000000140042B5E: mov     rax, cs:off_1400BC028
 * 0000000140042B65: sbb     ecx, ecx
 * 0000000140042B67: not     ecx
 * 0000000140042B69: and     ecx, 0B26720h
 * 0000000140042B6F: call    cs:__guard_dispatch_icall_fptr
 * 0000000140042B75: mov     [rbp+2480h+var_2440], rax
 * 0000000140042B79: jmp     loc_140042C6A
 * 0000000140042B7E: xor     edx, edx; Val
 * 0000000140042B80: lea     rcx, [rbp+2480h+var_E60]; void *
 * 0000000140042B87: lea     r8d, [rdx+28h]; Size
 * 0000000140042B8B: call    memset_0
 * 0000000140042B90: mov     rax, cs:off_1400BC148
 * 0000000140042B97: mov     edx, r13d
 * 0000000140042B9A: xor     ecx, ecx
 * 0000000140042B9C: call    cs:__guard_dispatch_icall_fptr
 * 0000000140042BA2: lea     rdx, [rbp+2480h+var_E60]
 * 0000000140042BA9: mov     [rbp+2480h+var_E60], 28h ; '('
 * 0000000140042BB3: mov     rcx, rax
 * 0000000140042BB6: mov     rax, cs:off_1400BC108
 * 0000000140042BBD: call    cs:__guard_dispatch_icall_fptr
 * 0000000140042BC3: xor     ecx, ecx
 * 0000000140042BC5: test    eax, eax
 * 0000000140042BC7: jz      loc_1400429B7
 * 0000000140042BCD: mov     rax, cs:off_1400BC140
 * 0000000140042BD4: lea     rdx, [rbp+2480h+var_E4C]
 * 0000000140042BDB: call    cs:__guard_dispatch_icall_fptr
 * 0000000140042BE1: mov     rax, cs:off_1400BC140
 * 0000000140042BE8: lea     rdx, [rbp+2480h+var_E44]
 * 0000000140042BEF: xor     ecx, ecx
 * 0000000140042BF1: call    cs:__guard_dispatch_icall_fptr
 * 0000000140042BF7: xor     eax, eax
 * 0000000140042BF9: cmp     dword ptr [rsp+2580h+var_2510], eax
 * 0000000140042BFD: mov     eax, dword ptr [rbp+2480h+var_E44]
 * 0000000140042C03: jz      short loc_140042C21
 * 0000000140042C05: lea     ecx, [rax+rax*4]
 * 0000000140042C08: mov     eax, 51EB851Fh
 * 0000000140042C0D: imul    ecx
 * 0000000140042C0F: sar     edx, 5
 * 0000000140042C12: mov     eax, edx
 * 0000000140042C14: shr     eax, 1Fh
 * 0000000140042C17: add     edx, eax
 * 0000000140042C19: add     edx, [rbp+2480h+var_E4C]
 * 0000000140042C1F: jmp     short loc_140042C37
 * 0000000140042C21: sub     eax, edi
 * 0000000140042C23: imul    ecx, eax, 5Fh ; '_'
 * 0000000140042C26: mov     eax, 51EB851Fh
 * 0000000140042C2B: imul    ecx
 * 0000000140042C2D: sar     edx, 5
 * 0000000140042C30: mov     eax, edx
 * 0000000140042C32: shr     eax, 1Fh
 * 0000000140042C35: add     edx, eax
 * 0000000140042C37: mov     rax, [rbp+2480h+var_E44]
 * 0000000140042C3E: shr     rax, 20h
 * 0000000140042C42: sub     eax, esi
 * 0000000140042C44: imul    ecx, eax, 5Fh ; '_'
 * 0000000140042C47: jmp     loc_14004299A
 * 0000000140042C4C: xor     eax, eax
 * 0000000140042C4E: mov     dword ptr [rbp+2480h+var_1A68], eax
 * 0000000140042C54: mov     dword ptr [rbp+2480h+var_1A68+4], eax
 * 0000000140042C5A: jmp     loc_1400429B9
 * 0000000140042C5F: xor     eax, eax
 * 0000000140042C61: jmp     loc_140042AFA
 * 0000000140042C66: mov     edi, dword ptr [rsp+2580h+var_2518]
 * 0000000140042C6A: mov     rcx, [rbp+2480h+var_2448]
 * 0000000140042C6E: mov     edx, r13d
 * 0000000140042C71: mov     rax, cs:off_1400BC080
 * 0000000140042C78: call    cs:__guard_dispatch_icall_fptr
 * 0000000140042C7E: mov     dword ptr [rsp+2580h+var_2510], eax
 * 0000000140042C82: xor     edx, edx; Val
 * 0000000140042C84: cmp     [rbp+2480h+var_1060], edx
 * 0000000140042C8A: mov     ecx, 20812h
 * 0000000140042C8F: mov     eax, 810h
 * 0000000140042C94: cmovnz  eax, ecx
 * 0000000140042C97: mov     dword ptr [rbp+2480h+var_2438], eax
 * 0000000140042C9A: xor     eax, eax
 * 0000000140042C9C: cmp     [rbp+2480h+var_21B4], eax
 * 0000000140042CA2: jz      loc_140043730
 * 0000000140042CA8: mov     eax, [rbp+2480h+var_105C]
 * 0000000140042CAE: lea     rcx, [rbp+2480h+var_1140]; void *
 * 0000000140042CB5: mov     rdi, [rbp+2480h+var_1058]
 * 0000000140042CBC: mov     r8, rsi; Size
 * 0000000140042CBF: mov     dword ptr [rbp+2480h+var_24F8], eax
 * 0000000140042CC2: mov     rax, [rbp+2480h+var_1040]
 * 0000000140042CC9: mov     [rbp+2480h+lpMem], rax
 * 0000000140042CCD: mov     [rbp+2480h+var_2500], rdi
 * 0000000140042CD1: call    memset_0
 * 0000000140042CD6: mov     r8, rsi; Size
 * 0000000140042CD9: lea     rcx, [rbp+2480h+var_11B0]; void *
 * 0000000140042CE0: xor     edx, edx; Val
 * 0000000140042CE2: call    memset_0
 * 0000000140042CE7: xor     eax, eax
 * 0000000140042CE9: lea     rcx, [rbp+2480h+var_CD0]; void *
 * 0000000140042CF0: xor     edx, edx; Val
 * 0000000140042CF2: mov     [rbp+2480h+var_24A8], rax
 * 0000000140042CF6: mov     dword ptr [rbp+2480h+var_24C0], eax
 * 0000000140042CF9: mov     dword ptr [rbp+2480h+var_24B8], eax
 * 0000000140042CFC: lea     r8d, [rax+2Ch]; Size
 * 0000000140042D00: call    memset_0
 * 0000000140042D05: xor     eax, eax
 * 0000000140042D07: mov     [rbp+2480h+var_F00], rax
 * 0000000140042D0E: mov     [rbp+2480h+var_EF8], rax
 * 0000000140042D15: test    rdi, rdi
 * 0000000140042D18: jz      loc_14004378E
 * 0000000140042D1E: mov     rdi, [rbp+2480h+var_2448]
 * 0000000140042D22: lea     edx, [rax+7]
 * 0000000140042D25: mov     rax, cs:off_1400BC050
 * 0000000140042D2C: mov     rcx, rdi
 * 0000000140042D2F: call    cs:__guard_dispatch_icall_fptr
 * 0000000140042D35: test    rax, rax
 * 0000000140042D38: jz      loc_140043788
 * 0000000140042D3E: mov     rcx, rax
 * 0000000140042D41: lea     r8, [rbp+2480h+var_1140]
 * 0000000140042D48: mov     rax, cs:off_1400BC068
 * 0000000140042D4F: mov     edx, esi
 * 0000000140042D51: call    cs:__guard_dispatch_icall_fptr
 * 0000000140042D57: test    eax, eax
 * 0000000140042D59: jz      short loc_140042D78
 * 0000000140042D5B: mov     rax, [rbp+2480h+var_1128]
 * 0000000140042D62: mov     [rbp+2480h+var_24A8], rax
 * 0000000140042D66: mov     eax, [rbp+2480h+var_113C]
 * 0000000140042D6C: mov     dword ptr [rbp+2480h+var_24C0], eax
 * 0000000140042D6F: mov     eax, [rbp+2480h+var_1138]
 * 0000000140042D75: mov     dword ptr [rbp+2480h+var_24B8], eax
 * 0000000140042D78: mov     rax, cs:off_1400BC010
 * 0000000140042D7F: mov     rcx, rdi
 * 0000000140042D82: call    cs:__guard_dispatch_icall_fptr
 * 0000000140042D88: mov     rdi, rax
 * 0000000140042D8B: mov     [rbp+2480h+dwBytes], rax
 * 0000000140042D8F: xor     eax, eax
 * 0000000140042D91: test    rdi, rdi
 * 0000000140042D94: jz      loc_140043788
 * 0000000140042D9A: mov     [rbp+2480h+var_1BE8], rax
 * 0000000140042DA1: lea     r9, [rbp+2480h+var_1BE8]
 * 0000000140042DA8: mov     dword ptr [rbp+2480h+var_24B0], eax
 * 0000000140042DAB: lea     rdx, [rbp+2480h+var_CD0]
 * 0000000140042DB2: mov     [rbp+2480h+var_CB0], rax
 * 0000000140042DB9: xorps   xmm0, xmm0
 * 0000000140042DBC: mov     [rbp+2480h+var_CA8], eax
 * 0000000140042DC2: xor     r8d, r8d
 * 0000000140042DC5: mov     eax, dword ptr [rbp+2480h+var_1024+8]
 * 0000000140042DCB: mov     rcx, rdi
 * 0000000140042DCE: sub     eax, dword ptr [rbp+2480h+var_1024]
 * 0000000140042DD4: mov     [rbp+2480h+var_CCC], eax
 * 0000000140042DDA: mov     eax, dword ptr [rbp+2480h+var_1024+4]
 * 0000000140042DE0: sub     eax, dword ptr [rbp+2480h+var_1024+0Ch]
 * 0000000140042DE6: mov     [rbp+2480h+var_CC8], eax
 * 0000000140042DEC: mov     eax, 20h ; ' '
 * 0000000140042DF1: mov     [rbp+2480h+var_CC2], ax
 * 0000000140042DF8: xor     eax, eax
 * 0000000140042DFA: mov     [rsp+2580h+var_2558], eax
 * 0000000140042DFE: mov     [rsp+2580h+var_2560], rax
 * 0000000140042E03: mov     rax, cs:off_1400BC018
 * 0000000140042E0A: movdqu  [rbp+2480h+var_CC0], xmm0
 * 0000000140042E12: mov     [rbp+2480h+var_CD0], 28h ; '('
 * 0000000140042E1C: mov     [rbp+2480h+var_CC4], r13w
 * 0000000140042E24: call    cs:__guard_dispatch_icall_fptr
 * 0000000140042E2A: mov     [rsp+2580h+var_2508], rax
 * 0000000140042E2F: test    rax, rax
 * 0000000140042E32: jnz     short loc_140042E60
 * 0000000140042E34: call    cs:__imp_GetLastError
 * 0000000140042E3A: mov     dword ptr [rbp+2480h+var_24B0], eax
 * 0000000140042E3D: test    eax, eax
 * 0000000140042E3F: jle     short loc_140042E4E
 * 0000000140042E41: movzx   eax, ax
 * 0000000140042E44: or      eax, 80070000h
 * 0000000140042E49: mov     dword ptr [rbp+2480h+var_24B0], eax
 * 0000000140042E4C: test    eax, eax
 * 0000000140042E4E: js      loc_1400431D9
 * 0000000140042E54: mov     dword ptr [rbp+2480h+var_24B0], 80004005h
 * 0000000140042E5B: jmp     loc_1400431D9
 * 0000000140042E60: mov     rcx, rax
 * 0000000140042E63: lea     r8, [rbp+2480h+var_11B0]
 * 0000000140042E6A: mov     rax, cs:off_1400BC068
 * 0000000140042E71: mov     edx, esi
 * 0000000140042E73: call    cs:__guard_dispatch_icall_fptr
 * 0000000140042E79: xor     edx, edx
 * 0000000140042E7B: test    eax, eax
 * 0000000140042E7D: mov     ecx, edx
 * 0000000140042E7F: mov     eax, dword ptr [rbp+2480h+var_1024+8]
 * 0000000140042E85: cmovnz  rcx, [rbp+2480h+var_1198]
 * 0000000140042E8D: sub     eax, dword ptr [rbp+2480h+var_1024]
 * 0000000140042E93: mov     rdx, [rsp+2580h+var_2508]
 * 0000000140042E98: mov     dword ptr [rbp+2480h+var_EF8], eax
 * 0000000140042E9E: mov     eax, dword ptr [rbp+2480h+var_1024+0Ch]
 * 0000000140042EA4: sub     eax, dword ptr [rbp+2480h+var_1024+4]
 * 0000000140042EAA: mov     dword ptr [rbp+2480h+var_EF8+4], eax
 * 0000000140042EB0: mov     rax, cs:off_1400BC078
 * 0000000140042EB7: mov     [rbp+2480h+var_24F0], rcx
 * 0000000140042EBB: mov     rcx, rdi
 * 0000000140042EBE: call    cs:__guard_dispatch_icall_fptr
 * 0000000140042EC4: mov     rax, cs:off_1400BC080
 * 0000000140042ECB: mov     edx, r13d
 * 0000000140042ECE: mov     rcx, rdi
 * 0000000140042ED1: call    cs:__guard_dispatch_icall_fptr
 * 0000000140042ED7: mov     rdx, [rbp+2480h+lpMem]
 * 0000000140042EDB: mov     rcx, rdi
 * 0000000140042EDE: mov     rax, cs:off_1400BC078
 * 0000000140042EE5: call    cs:__guard_dispatch_icall_fptr
 * 0000000140042EEB: mov     [rbp+2480h+lpMem], rax
 * 0000000140042EEF: xor     ecx, ecx
 * 0000000140042EF1: mov     rax, cs:off_1400BC070
 * 0000000140042EF8: call    cs:__guard_dispatch_icall_fptr
 * 0000000140042EFE: lea     rdx, [rbp+2480h+var_F00]
 * 0000000140042F05: mov     rcx, rdi
 * 0000000140042F08: mov     r8, rax
 * 0000000140042F0B: mov     rax, cs:off_1400BC0E8
 * 0000000140042F12: call    cs:__guard_dispatch_icall_fptr
 * 0000000140042F18: mov     rdx, [rbp+2480h+var_2500]
 * 0000000140042F1C: lea     r9, [rbp+2480h+var_F00]
 * 0000000140042F23: xor     eax, eax
 * 0000000140042F25: or      r8d, 0FFFFFFFFh
 * 0000000140042F29: mov     qword ptr [rsp+2580h+var_2558], rax
 * 0000000140042F2E: mov     rcx, rdi
 * 0000000140042F31: mov     eax, dword ptr [rbp+2480h+var_2438]
 * 0000000140042F34: mov     dword ptr [rsp+2580h+var_2560], eax
 * 0000000140042F38: mov     rax, cs:off_1400BC0D8
 * 0000000140042F3F: call    cs:__guard_dispatch_icall_fptr
 * 0000000140042F45: cmp     dword ptr [rsp+2580h+var_2518], r13d
 * 0000000140042F4A: jnz     short loc_140042F6C
 * 0000000140042F4C: xor     eax, eax
 * 0000000140042F4E: cmp     dword ptr [rbp+2480h+var_24F8], eax
 * 0000000140042F51: jz      short loc_140042F65
 * 0000000140042F53: lea     ecx, [rax+8]
 * 0000000140042F56: mov     rax, cs:off_1400BC118
 * 0000000140042F5D: call    cs:__guard_dispatch_icall_fptr
 * 0000000140042F63: jmp     short loc_140042F71
 * 0000000140042F65: mov     eax, 0FFFFFFh
 * 0000000140042F6A: jmp     short loc_140042F71
 * 0000000140042F6C: mov     eax, 0FFA8A8A8h
 * 0000000140042F71: mov     r9d, dword ptr [rbp+2480h+var_24B8]
 * 0000000140042F75: xor     ecx, ecx
 * 0000000140042F77: mov     dword ptr [rbp+2480h+var_24F8], eax
 * 0000000140042F7A: mov     r10d, ecx
 * 0000000140042F7D: mov     eax, dword ptr [rbp+2480h+var_1024]
 * 0000000140042F83: mov     r11d, ecx
 * 0000000140042F86: mov     edx, eax
 * 0000000140042F88: neg     edx
 * 0000000140042F8A: test    eax, eax
 * 0000000140042F8C: cmovns  r10d, eax
 * 0000000140042F90: cmovns  edx, ecx
 * 0000000140042F93: mov     eax, dword ptr [rbp+2480h+var_1024+4]
 * 0000000140042F99: mov     r8d, eax
 * 0000000140042F9C: neg     r8d
 * 0000000140042F9F: test    eax, eax
 * 0000000140042FA1: cmovns  r11d, eax
 * 0000000140042FA5: cmovns  r8d, ecx
 * 0000000140042FA9: mov     ecx, dword ptr [rbp+2480h+var_EF8]
 * 0000000140042FAF: mov     eax, dword ptr [rbp+2480h+var_24C0]
 * 0000000140042FB2: sub     ecx, edx
 * 0000000140042FB4: sub     eax, r10d
 * 0000000140042FB7: cmp     ecx, eax
 * 0000000140042FB9: cmovge  ecx, eax
 * 0000000140042FBC: mov     eax, dword ptr [rbp+2480h+var_EF8+4]
 * 0000000140042FC2: sub     r9d, r11d
 * 0000000140042FC5: mov     dword ptr [rbp+2480h+var_2470], ecx
 * 0000000140042FC8: sub     eax, r8d
 * 0000000140042FCB: cmp     eax, r9d
 * 0000000140042FCE: cmovge  eax, r9d
 * 0000000140042FD2: xor     r9d, r9d
 * 0000000140042FD5: mov     dword ptr [rbp+2480h+var_24B8], eax
 * 0000000140042FD8: test    ecx, ecx
 * 0000000140042FDA: jle     loc_1400431AB
 * 0000000140042FE0: test    eax, eax
 * 0000000140042FE2: jle     loc_1400431AB
 * 0000000140042FE8: movsxd  rdi, dword ptr [rbp+2480h+var_24C0]
 * 0000000140042FEC: mov     eax, dword ptr [rbp+2480h+var_EF8]
 * 0000000140042FF2: mov     r14d, dword ptr [rbp+2480h+var_2470]
 * 0000000140042FF6: mov     r15d, dword ptr [rbp+2480h+var_24F8]
 * 0000000140042FFA: imul    eax, r8d
 * 0000000140042FFE: mov     r8d, r9d
 * 0000000140043001: mov     dword ptr [rbp+2480h+var_24C0], r9d
 * 0000000140043005: movsxd  rcx, eax
 * 0000000140043008: movsxd  rax, edx
 * 000000014004300B: add     rcx, rax
 * 000000014004300E: mov     rax, [rbp+2480h+var_24F0]
 * 0000000140043012: lea     rdx, [rax+rcx*4]
 * 0000000140043016: mov     eax, edi
 * 0000000140043018: imul    eax, r11d
 * 000000014004301C: mov     [rbp+2480h+var_2500], rdx
 * 0000000140043020: movsxd  rcx, eax
 * 0000000140043023: movsxd  rax, r10d
 * 0000000140043026: add     rcx, rax
 * 0000000140043029: mov     rax, [rbp+2480h+var_24A8]
 * 000000014004302D: lea     rcx, [rax+rcx*4]
 * 0000000140043031: movsxd  rax, dword ptr [rbp+2480h+var_EF8]
 * 0000000140043038: shl     rax, 2
 * 000000014004303C: mov     [rbp+2480h+var_24F0], rax
 * 0000000140043040: mov     rax, rdi
 * 0000000140043043: mov     r12, [rbp+2480h+var_24F0]
 * 0000000140043047: shl     rax, 2
 * 000000014004304B: mov     [rbp+2480h+var_24A0], rax
 * 000000014004304F: mov     eax, dword ptr [rbp+2480h+var_24B8]
 * 0000000140043052: mov     rsi, [rbp+2480h+var_24A0]
 * 0000000140043056: mov     [rbp+2480h+var_24A8], rcx
 * 000000014004305A: mov     dword ptr [rbp+2480h+var_2470], r9d
 * 000000014004305E: mov     edi, r9d
 * 0000000140043061: test    r14d, r14d
 * 0000000140043064: jle     loc_14004316C
 * 000000014004306A: mov     r11, rcx
 * 000000014004306D: lea     r10, [rdx+2]
 * 0000000140043071: sub     r11, rdx
 * 0000000140043074: movzx   eax, byte ptr [r10-2]
 * 0000000140043079: movzx   ecx, byte ptr [r10-1]
 * 000000014004307E: lea     edx, [rax+rcx*2]
 * 0000000140043081: movzx   eax, byte ptr [r10]
 * 0000000140043085: add     edx, eax
 * 0000000140043087: shr     edx, 2
 * 000000014004308A: not     dl
 * 000000014004308C: test    dl, dl
 * 000000014004308E: jz      loc_140043144
 * 0000000140043094: movzx   edi, byte ptr [r11+r10]
 * 0000000140043099: mov     r9d, 80808081h
 * 000000014004309F: movzx   r8d, dl
 * 00000001400430A3: mov     eax, r9d
 * 00000001400430A6: movzx   ecx, r15b
 * 00000001400430AA: sub     ecx, edi
 * 00000001400430AC: imul    ecx, r8d
 * 00000001400430B0: imul    ecx
 * 00000001400430B2: add     edx, ecx
 * 00000001400430B4: movzx   ecx, byte ptr [rbp+2480h+var_24F8+1]
 * 00000001400430B8: sar     edx, 7
 * 00000001400430BB: mov     eax, edx
 * 00000001400430BD: shr     eax, 1Fh
 * 00000001400430C0: add     edx, eax
 * 00000001400430C2: mov     eax, r9d
 * 00000001400430C5: add     dl, dil
 * 00000001400430C8: mov     [r11+r10], dl
 * 00000001400430CC: movzx   edi, byte ptr [r11+r10-1]
 * 00000001400430D2: sub     ecx, edi
 * 00000001400430D4: imul    ecx, r8d
 * 00000001400430D8: imul    ecx
 * 00000001400430DA: add     edx, ecx
 * 00000001400430DC: movzx   ecx, byte ptr [rbp+2480h+var_24F8+2]
 * 00000001400430E0: sar     edx, 7
 * 00000001400430E3: mov     eax, edx
 * 00000001400430E5: shr     eax, 1Fh
 * 00000001400430E8: add     edx, eax
 * 00000001400430EA: mov     eax, r9d
 * 00000001400430ED: add     dl, dil
 * 00000001400430F0: mov     [r11+r10-1], dl
 * 00000001400430F5: movzx   edi, byte ptr [r11+r10-2]
 * 00000001400430FB: sub     ecx, edi
 * 00000001400430FD: imul    ecx, r8d
 * 0000000140043101: imul    ecx
 * 0000000140043103: add     edx, ecx
 * 0000000140043105: mov     ecx, 0FFh
 * 000000014004310A: sar     edx, 7
 * 000000014004310D: mov     eax, edx
 * 000000014004310F: shr     eax, 1Fh
 * 0000000140043112: add     edx, eax
 * 0000000140043114: mov     eax, r9d
 * 0000000140043117: add     dl, dil
 * 000000014004311A: mov     [r11+r10-2], dl
 * 000000014004311F: movzx   edi, byte ptr [r11+r10+1]
 * 0000000140043125: sub     ecx, edi
 * 0000000140043127: imul    ecx, r8d
 * 000000014004312B: imul    ecx
 * 000000014004312D: add     edx, ecx
 * 000000014004312F: sar     edx, 7
 * 0000000140043132: mov     eax, edx
 * 0000000140043134: shr     eax, 1Fh
 * 0000000140043137: add     edx, eax
 * 0000000140043139: add     dl, dil
 * 000000014004313C: mov     edi, dword ptr [rbp+2480h+var_2470]
 * 000000014004313F: mov     [r11+r10+1], dl
 * 0000000140043144: add     edi, r13d
 * 0000000140043147: add     r10, rbx
 * 000000014004314A: mov     dword ptr [rbp+2480h+var_2470], edi
 * 000000014004314D: cmp     edi, r14d
 * 0000000140043150: jl      loc_140043074
 * 0000000140043156: mov     eax, dword ptr [rbp+2480h+var_24B8]
 * 0000000140043159: xor     r9d, r9d
 * 000000014004315C: mov     rdx, [rbp+2480h+var_2500]
 * 0000000140043160: mov     rcx, [rbp+2480h+var_24A8]
 * 0000000140043164: mov     r8d, dword ptr [rbp+2480h+var_24C0]
 * 0000000140043168: mov     rsi, [rbp+2480h+var_24A0]
 * 000000014004316C: add     rdx, r12
 * 000000014004316F: add     rcx, rsi
 * 0000000140043172: add     r8d, r13d
 * 0000000140043175: mov     [rbp+2480h+var_2500], rdx
 * 0000000140043179: mov     [rbp+2480h+var_24A8], rcx
 * 000000014004317D: mov     dword ptr [rbp+2480h+var_24C0], r8d
 * 0000000140043181: cmp     r8d, eax
 * 0000000140043184: jl      loc_14004305A
 * 000000014004318A: mov     r12d, [rbp+2480h+var_2468]
 * 000000014004318E: mov     r14, 0C81ECB17B1B54A58h
 * 0000000140043198: mov     rdi, [rbp+2480h+dwBytes]
 * 000000014004319C: mov     r15, 7F1137FAB69605Eh
 * 00000001400431A6: mov     esi, 68h ; 'h'
 * 00000001400431AB: mov     rcx, [rsp+2580h+var_2508]
 * 00000001400431B0: mov     rax, cs:off_1400BC038
 * 00000001400431B7: call    cs:__guard_dispatch_icall_fptr
 * 00000001400431BD: mov     rax, [rbp+2480h+lpMem]
 * 00000001400431C1: test    rax, rax
 * 00000001400431C4: jz      short loc_1400431D9
 * 00000001400431C6: mov     rdx, rax
 * 00000001400431C9: mov     rcx, rdi
 * 00000001400431CC: mov     rax, cs:off_1400BC078
 * 00000001400431D3: call    cs:__guard_dispatch_icall_fptr
 * 00000001400431D9: mov     rax, cs:off_1400BC030
 * 00000001400431E0: mov     rcx, rdi
 * 00000001400431E3: call    cs:__guard_dispatch_icall_fptr
 * 00000001400431E9: xor     eax, eax
 * 00000001400431EB: cmp     dword ptr [rbp+2480h+var_24B0], eax
 * 00000001400431EE: jl      loc_14004378E
 * 00000001400431F4: mov     eax, [rbp+2480h+var_105C]
 * 00000001400431FA: lea     rcx, [rbp+2480h+var_1220]; void *
 * 0000000140043201: mov     rdi, [rbp+2480h+var_1050]
 * 0000000140043208: mov     r8, rsi; Size
 * 000000014004320B: mov     dword ptr [rbp+2480h+var_24F8], eax
 * 000000014004320E: xor     edx, edx; Val
 * 0000000140043210: mov     rax, [rbp+2480h+var_1038]
 * 0000000140043217: mov     [rbp+2480h+lpMem], rax
 * 000000014004321B: mov     [rbp+2480h+var_2500], rdi
 * 000000014004321F: call    memset_0
 * 0000000140043224: mov     r8, rsi; Size
 * 0000000140043227: lea     rcx, [rbp+2480h+var_1290]; void *
 * 000000014004322E: xor     edx, edx; Val
 * 0000000140043230: call    memset_0
 * 0000000140043235: xor     eax, eax
 * 0000000140043237: lea     rcx, [rbp+2480h+var_D00]; void *
 * 000000014004323E: xor     edx, edx; Val
 * 0000000140043240: mov     [rbp+2480h+var_24A8], rax
 * 0000000140043244: mov     dword ptr [rbp+2480h+var_24C0], eax
 * 0000000140043247: mov     dword ptr [rbp+2480h+var_24B8], eax
 * 000000014004324A: lea     r8d, [rax+2Ch]; Size
 * 000000014004324E: call    memset_0
 * 0000000140043253: xor     eax, eax
 * 0000000140043255: mov     [rbp+2480h+var_EF0], rax
 * 000000014004325C: mov     [rbp+2480h+var_EE8], rax
 * 0000000140043263: test    rdi, rdi
 * 0000000140043266: jz      loc_14004378E
 * 000000014004326C: mov     rdi, [rbp+2480h+var_2448]
 * 0000000140043270: lea     edx, [rax+7]
 * 0000000140043273: mov     rax, cs:off_1400BC050
 * 000000014004327A: mov     rcx, rdi
 * 000000014004327D: call    cs:__guard_dispatch_icall_fptr
 * 0000000140043283: test    rax, rax
 * 0000000140043286: jz      loc_140043788
 * 000000014004328C: mov     rcx, rax
 * 000000014004328F: lea     r8, [rbp+2480h+var_1220]
 * 0000000140043296: mov     rax, cs:off_1400BC068
 * 000000014004329D: mov     edx, esi
 * 000000014004329F: call    cs:__guard_dispatch_icall_fptr
 * 00000001400432A5: test    eax, eax
 * 00000001400432A7: jz      short loc_1400432C6
 * 00000001400432A9: mov     rax, [rbp+2480h+var_1208]
 * 00000001400432B0: mov     [rbp+2480h+var_24A8], rax
 * 00000001400432B4: mov     eax, [rbp+2480h+var_121C]
 * 00000001400432BA: mov     dword ptr [rbp+2480h+var_24C0], eax
 * 00000001400432BD: mov     eax, [rbp+2480h+var_1218]
 * 00000001400432C3: mov     dword ptr [rbp+2480h+var_24B8], eax
 * 00000001400432C6: mov     rax, cs:off_1400BC010
 * 00000001400432CD: mov     rcx, rdi
 * 00000001400432D0: call    cs:__guard_dispatch_icall_fptr
 * 00000001400432D6: mov     rdi, rax
 * 00000001400432D9: mov     [rbp+2480h+dwBytes], rax
 * 00000001400432DD: xor     eax, eax
 * 00000001400432DF: test    rdi, rdi
 * 00000001400432E2: jz      loc_140043788
 * 00000001400432E8: mov     [rbp+2480h+var_1BE0], rax
 * 00000001400432EF: lea     r9, [rbp+2480h+var_1BE0]
 * 00000001400432F6: mov     dword ptr [rbp+2480h+var_24B0], eax
 * 00000001400432F9: lea     rdx, [rbp+2480h+var_D00]
 * 0000000140043300: mov     [rbp+2480h+var_CE0], rax
 * 0000000140043307: xorps   xmm0, xmm0
 * 000000014004330A: mov     [rbp+2480h+var_CD8], eax
 * 0000000140043310: xor     r8d, r8d
 * 0000000140043313: mov     eax, dword ptr [rbp+2480h+var_1014+8]
 * 0000000140043319: mov     rcx, rdi
 * 000000014004331C: sub     eax, dword ptr [rbp+2480h+var_1014]
 * 0000000140043322: mov     [rbp+2480h+var_CFC], eax
 * 0000000140043328: mov     eax, dword ptr [rbp+2480h+var_1014+4]
 * 000000014004332E: sub     eax, dword ptr [rbp+2480h+var_1014+0Ch]
 * 0000000140043334: mov     [rbp+2480h+var_CF8], eax
 * 000000014004333A: mov     eax, 20h ; ' '
 * 000000014004333F: mov     [rbp+2480h+var_CF2], ax
 * 0000000140043346: xor     eax, eax
 * 0000000140043348: mov     [rsp+2580h+var_2558], eax
 * 000000014004334C: mov     [rsp+2580h+var_2560], rax
 * 0000000140043351: mov     rax, cs:off_1400BC018
 * 0000000140043358: movdqu  [rbp+2480h+var_CF0], xmm0
 * 0000000140043360: mov     [rbp+2480h+var_D00], 28h ; '('
 * 000000014004336A: mov     [rbp+2480h+var_CF4], r13w
 * 0000000140043372: call    cs:__guard_dispatch_icall_fptr
 * 0000000140043378: mov     [rsp+2580h+var_2508], rax
 * 000000014004337D: test    rax, rax
 * 0000000140043380: jnz     short loc_1400433AE
 * 0000000140043382: call    cs:__imp_GetLastError
 * 0000000140043388: mov     dword ptr [rbp+2480h+var_24B0], eax
 * 000000014004338B: test    eax, eax
 * 000000014004338D: jle     short loc_14004339C
 * 000000014004338F: movzx   eax, ax
 * 0000000140043392: or      eax, 80070000h
 * 0000000140043397: mov     dword ptr [rbp+2480h+var_24B0], eax
 * 000000014004339A: test    eax, eax
 * 000000014004339C: js      loc_140043714
 * 00000001400433A2: mov     dword ptr [rbp+2480h+var_24B0], 80004005h
 * 00000001400433A9: jmp     loc_140043714
 * 00000001400433AE: mov     rcx, rax
 * 00000001400433B1: lea     r8, [rbp+2480h+var_1290]
 * 00000001400433B8: mov     rax, cs:off_1400BC068
 * 00000001400433BF: mov     edx, esi
 * 00000001400433C1: call    cs:__guard_dispatch_icall_fptr
 * 00000001400433C7: mov     rdx, [rsp+2580h+var_2508]
 * 00000001400433CC: xor     esi, esi
 * 00000001400433CE: test    eax, eax
 * 00000001400433D0: mov     ecx, esi
 * 00000001400433D2: mov     eax, dword ptr [rbp+2480h+var_1014+8]
 * 00000001400433D8: cmovnz  rcx, [rbp+2480h+var_1278]
 * 00000001400433E0: sub     eax, dword ptr [rbp+2480h+var_1014]
 * 00000001400433E6: mov     dword ptr [rbp+2480h+var_EE8], eax
 * 00000001400433EC: mov     eax, dword ptr [rbp+2480h+var_1014+0Ch]
 * 00000001400433F2: sub     eax, dword ptr [rbp+2480h+var_1014+4]
 * 00000001400433F8: mov     dword ptr [rbp+2480h+var_EE8+4], eax
 * 00000001400433FE: mov     rax, cs:off_1400BC078
 * 0000000140043405: mov     [rbp+2480h+var_24F0], rcx
 * 0000000140043409: mov     rcx, rdi
 * 000000014004340C: call    cs:__guard_dispatch_icall_fptr
 * 0000000140043412: mov     rax, cs:off_1400BC080
 * 0000000140043419: mov     edx, r13d
 * 000000014004341C: mov     rcx, rdi
 * 000000014004341F: call    cs:__guard_dispatch_icall_fptr
 * 0000000140043425: mov     rdx, [rbp+2480h+lpMem]
 * 0000000140043429: mov     rcx, rdi
 * 000000014004342C: mov     rax, cs:off_1400BC078
 * 0000000140043433: call    cs:__guard_dispatch_icall_fptr
 * 0000000140043439: mov     [rbp+2480h+lpMem], rax
 * 000000014004343D: xor     ecx, ecx
 * 000000014004343F: mov     rax, cs:off_1400BC070
 * 0000000140043446: call    cs:__guard_dispatch_icall_fptr
 * 000000014004344C: lea     rdx, [rbp+2480h+var_EF0]
 * 0000000140043453: mov     rcx, rdi
 * 0000000140043456: mov     r8, rax
 * 0000000140043459: mov     rax, cs:off_1400BC0E8
 * 0000000140043460: call    cs:__guard_dispatch_icall_fptr
 * 0000000140043466: mov     eax, dword ptr [rbp+2480h+var_2438]
 * 0000000140043469: lea     r9, [rbp+2480h+var_EF0]
 * 0000000140043470: mov     rdx, [rbp+2480h+var_2500]
 * 0000000140043474: or      r8d, 0FFFFFFFFh
 * 0000000140043478: mov     qword ptr [rsp+2580h+var_2558], rsi
 * 000000014004347D: mov     rcx, rdi
 * 0000000140043480: mov     dword ptr [rsp+2580h+var_2560], eax
 * 0000000140043484: mov     rax, cs:off_1400BC0D8
 * 000000014004348B: call    cs:__guard_dispatch_icall_fptr
 * 0000000140043491: cmp     dword ptr [rsp+2580h+var_2518], r13d
 * 0000000140043496: jnz     short loc_1400434BB
 * 0000000140043498: xor     eax, eax
 * 000000014004349A: cmp     dword ptr [rbp+2480h+var_24F8], eax
 * 000000014004349D: jz      short loc_1400434B1
 * 000000014004349F: mov     rax, cs:off_1400BC118
 * 00000001400434A6: lea     ecx, [rsi+8]
 * 00000001400434A9: call    cs:__guard_dispatch_icall_fptr
 * 00000001400434AF: jmp     short loc_1400434C0
 * 00000001400434B1: mov     dword ptr [rsp+2580h+var_2518], 0FFFFFFh
 * 00000001400434B9: jmp     short loc_1400434C7
 * 00000001400434BB: mov     eax, 0FFA8A8A8h
 * 00000001400434C0: mov     dword ptr [rsp+2580h+var_2518], eax
 * 00000001400434C4: mov     dword ptr [rbp+2480h+var_2488], eax
 * 00000001400434C7: mov     eax, dword ptr [rbp+2480h+var_1014]
 * 00000001400434CD: mov     r9d, esi
 * 00000001400434D0: mov     r8d, dword ptr [rbp+2480h+var_24B8]
 * 00000001400434D4: mov     edx, eax
 * 00000001400434D6: movsxd  r11, dword ptr [rbp+2480h+var_24C0]
 * 00000001400434DA: neg     edx
 * 00000001400434DC: test    eax, eax
 * 00000001400434DE: mov     r10d, esi
 * 00000001400434E1: cmovns  r9d, eax
 * 00000001400434E5: cmovns  edx, esi
 * 00000001400434E8: mov     eax, dword ptr [rbp+2480h+var_1014+4]
 * 00000001400434EE: mov     ecx, eax
 * 00000001400434F0: neg     ecx
 * 00000001400434F2: test    eax, eax
 * 00000001400434F4: cmovns  r10d, eax
 * 00000001400434F8: cmovns  ecx, esi
 * 00000001400434FB: mov     esi, dword ptr [rbp+2480h+var_EE8]
 * 0000000140043501: mov     eax, r11d
 * 0000000140043504: sub     eax, r9d
 * 0000000140043507: sub     esi, edx
 * 0000000140043509: cmp     esi, eax
 * 000000014004350B: cmovge  esi, eax
 * 000000014004350E: mov     eax, dword ptr [rbp+2480h+var_EE8+4]
 * 0000000140043514: sub     r8d, r10d
 * 0000000140043517: sub     eax, ecx
 * 0000000140043519: cmp     eax, r8d
 * 000000014004351C: cmovge  eax, r8d
 * 0000000140043520: xor     r8d, r8d
 * 0000000140043523: mov     dword ptr [rbp+2480h+var_24F8], eax
 * 0000000140043526: test    esi, esi
 * 0000000140043528: jle     loc_1400436E6
 * 000000014004352E: test    eax, eax
 * 0000000140043530: jle     loc_1400436E6
 * 0000000140043536: mov     eax, dword ptr [rbp+2480h+var_EE8]
 * 000000014004353C: imul    eax, ecx
 * 000000014004353F: mov     dword ptr [rbp+2480h+var_24C0], r8d
 * 0000000140043543: movsxd  rcx, eax
 * 0000000140043546: movsxd  rax, edx
 * 0000000140043549: add     rcx, rax
 * 000000014004354C: mov     rax, [rbp+2480h+var_24F0]
 * 0000000140043550: lea     rdx, [rax+rcx*4]
 * 0000000140043554: mov     eax, r11d
 * 0000000140043557: imul    eax, r10d
 * 000000014004355B: mov     [rbp+2480h+var_2500], rdx
 * 000000014004355F: movsxd  rcx, eax
 * 0000000140043562: movsxd  rax, r9d
 * 0000000140043565: add     rcx, rax
 * 0000000140043568: mov     rax, [rbp+2480h+var_24A8]
 * 000000014004356C: lea     rcx, [rax+rcx*4]
 * 0000000140043570: movsxd  rax, dword ptr [rbp+2480h+var_EE8]
 * 0000000140043577: shl     rax, 2
 * 000000014004357B: mov     [rbp+2480h+var_24F0], rax
 * 000000014004357F: mov     rax, r11
 * 0000000140043582: mov     r12, [rbp+2480h+var_24F0]
 * 0000000140043586: shl     rax, 2
 * 000000014004358A: mov     [rbp+2480h+var_24A0], rax
 * 000000014004358E: xor     r9d, r9d
 * 0000000140043591: mov     eax, dword ptr [rbp+2480h+var_24F8]
 * 0000000140043594: mov     r14, [rbp+2480h+var_24A0]
 * 0000000140043598: mov     [rbp+2480h+var_24A8], rcx
 * 000000014004359C: mov     dword ptr [rbp+2480h+var_24B8], r9d
 * 00000001400435A0: mov     edi, r9d
 * 00000001400435A3: test    esi, esi
 * 00000001400435A5: jle     loc_1400436B6
 * 00000001400435AB: mov     r14d, dword ptr [rbp+2480h+var_2488]
 * 00000001400435AF: lea     r9, [rdx+2]
 * 00000001400435B3: mov     r11, rcx
 * 00000001400435B6: sub     r11, rdx
 * 00000001400435B9: movzx   eax, byte ptr [r9-2]
 * 00000001400435BE: movzx   ecx, byte ptr [r9-1]
 * 00000001400435C3: lea     edx, [rax+rcx*2]
 * 00000001400435C6: movzx   eax, byte ptr [r9]
 * 00000001400435CA: add     edx, eax
 * 00000001400435CC: shr     edx, 2
 * 00000001400435CF: not     dl
 * 00000001400435D1: test    dl, dl
 * 00000001400435D3: jz      loc_14004368B
 * 00000001400435D9: movzx   edi, byte ptr [r11+r9]
 * 00000001400435DE: mov     r10d, 80808081h
 * 00000001400435E4: movzx   r8d, dl
 * 00000001400435E8: mov     eax, r10d
 * 00000001400435EB: movzx   ecx, r14b
 * 00000001400435EF: sub     ecx, edi
 * 00000001400435F1: imul    ecx, r8d
 * 00000001400435F5: imul    ecx
 * 00000001400435F7: add     edx, ecx
 * 00000001400435F9: movzx   ecx, byte ptr [rsp+2580h+var_2518+1]
 * 00000001400435FE: sar     edx, 7
 * 0000000140043601: mov     eax, edx
 * 0000000140043603: shr     eax, 1Fh
 * 0000000140043606: add     edx, eax
 * 0000000140043608: mov     eax, r10d
 * 000000014004360B: add     dl, dil
 * 000000014004360E: mov     [r11+r9], dl
 * 0000000140043612: movzx   edi, byte ptr [r11+r9-1]
 * 0000000140043618: sub     ecx, edi
 * 000000014004361A: imul    ecx, r8d
 * 000000014004361E: imul    ecx
 * 0000000140043620: add     edx, ecx
 * 0000000140043622: movzx   ecx, byte ptr [rsp+2580h+var_2518+2]
 * 0000000140043627: sar     edx, 7
 * 000000014004362A: mov     eax, edx
 * 000000014004362C: shr     eax, 1Fh
 * 000000014004362F: add     edx, eax
 * 0000000140043631: mov     eax, r10d
 * 0000000140043634: add     dl, dil
 * 0000000140043637: mov     [r11+r9-1], dl
 * 000000014004363C: movzx   edi, byte ptr [r11+r9-2]
 * 0000000140043642: sub     ecx, edi
 * 0000000140043644: imul    ecx, r8d
 * 0000000140043648: imul    ecx
 * 000000014004364A: add     edx, ecx
 * 000000014004364C: mov     ecx, 0FFh
 * 0000000140043651: sar     edx, 7
 * 0000000140043654: mov     eax, edx
 * 0000000140043656: shr     eax, 1Fh
 * 0000000140043659: add     edx, eax
 * 000000014004365B: mov     eax, r10d
 * 000000014004365E: add     dl, dil
 * 0000000140043661: mov     [r11+r9-2], dl
 * 0000000140043666: movzx   edi, byte ptr [r11+r9+1]
 * 000000014004366C: sub     ecx, edi
 * 000000014004366E: imul    ecx, r8d
 * 0000000140043672: imul    ecx
 * 0000000140043674: add     edx, ecx
 * 0000000140043676: sar     edx, 7
 * 0000000140043679: mov     eax, edx
 * 000000014004367B: shr     eax, 1Fh
 * 000000014004367E: add     edx, eax
 * 0000000140043680: add     dl, dil
 * 0000000140043683: mov     edi, dword ptr [rbp+2480h+var_24B8]
 * 0000000140043686: mov     [r11+r9+1], dl
 * 000000014004368B: add     edi, r13d
 * 000000014004368E: add     r9, rbx
 * 0000000140043691: mov     dword ptr [rbp+2480h+var_24B8], edi
 * 0000000140043694: cmp     edi, esi
 * 0000000140043696: jl      loc_1400435B9
 * 000000014004369C: mov     eax, dword ptr [rbp+2480h+var_24F8]
 * 000000014004369F: xor     r9d, r9d
 * 00000001400436A2: mov     rdx, [rbp+2480h+var_2500]
 * 00000001400436A6: mov     rcx, [rbp+2480h+var_24A8]
 * 00000001400436AA: mov     r8d, dword ptr [rbp+2480h+var_24C0]
 * 00000001400436AE: mov     r12, [rbp+2480h+var_24F0]
 * 00000001400436B2: mov     r14, [rbp+2480h+var_24A0]
 * 00000001400436B6: add     rdx, r12
 * 00000001400436B9: add     rcx, r14
 * 00000001400436BC: add     r8d, r13d
 * 00000001400436BF: mov     [rbp+2480h+var_2500], rdx
 * 00000001400436C3: mov     [rbp+2480h+var_24A8], rcx
 * 00000001400436C7: mov     dword ptr [rbp+2480h+var_24C0], r8d
 * 00000001400436CB: cmp     r8d, eax
 * 00000001400436CE: jl      loc_14004359C
 * 00000001400436D4: mov     r12d, [rbp+2480h+var_2468]
 * 00000001400436D8: mov     r14, 0C81ECB17B1B54A58h
 * 00000001400436E2: mov     rdi, [rbp+2480h+dwBytes]
 * 00000001400436E6: mov     rcx, [rsp+2580h+var_2508]
 * 00000001400436EB: mov     rax, cs:off_1400BC038
 * 00000001400436F2: call    cs:__guard_dispatch_icall_fptr
 * 00000001400436F8: mov     rax, [rbp+2480h+lpMem]
 * 00000001400436FC: test    rax, rax
 * 00000001400436FF: jz      short loc_140043714
 * 0000000140043701: mov     rdx, rax
 * 0000000140043704: mov     rcx, rdi
 * 0000000140043707: mov     rax, cs:off_1400BC078
 * 000000014004370E: call    cs:__guard_dispatch_icall_fptr
 * 0000000140043714: mov     rax, cs:off_1400BC030
 * 000000014004371B: mov     rcx, rdi
 * 000000014004371E: call    cs:__guard_dispatch_icall_fptr
 * 0000000140043724: xor     eax, eax
 * 0000000140043726: cmp     dword ptr [rbp+2480h+var_24B0], eax
 * 0000000140043729: jl      short loc_14004378E
 * 000000014004372B: jmp     loc_1400444A5
 * 0000000140043730: cmp     [rbp+2480h+var_105C], eax
 * 0000000140043736: jnz     short loc_14004373F
 * 0000000140043738: mov     al, 0C0h
 * 000000014004373A: cmp     edi, r13d
 * 000000014004373D: jnz     short loc_140043741
 * 000000014004373F: mov     al, 0FFh
 * 0000000140043741: xor     ecx, ecx
 * 0000000140043743: mov     byte ptr [rbp+2480h+var_24F8+2], al
 * 0000000140043746: xor     eax, eax
 * 0000000140043748: mov     byte ptr [rbp+2480h+var_24F8], cl
 * 000000014004374B: mov     qword ptr [rbp+2480h+var_1A18], rax
 * 0000000140043752: mov     qword ptr [rbp+2480h+var_1A18+8], rax
 * 0000000140043759: mov     qword ptr [rbp+2480h+var_1A08], rax
 * 0000000140043760: mov     qword ptr [rbp+2480h+var_1A08+8], rax
 * 0000000140043767: mov     rax, cs:off_1400BC010
 * 000000014004376E: mov     byte ptr [rbp+2480h+var_24F8+1], cl
 * 0000000140043771: mov     rcx, [rbp+2480h+var_2448]
 * 0000000140043775: mov     byte ptr [rbp+2480h+var_24F8+3], r13b
 * 0000000140043779: call    cs:__guard_dispatch_icall_fptr
 * 000000014004377F: mov     [rbp+2480h+var_2450], rax
 * 0000000140043783: test    rax, rax
 * 0000000140043786: jnz     short loc_140043795
 * 0000000140043788: call    cs:__imp_GetLastError
 * 000000014004378E: xor     edi, edi
 * 0000000140043790: jmp     loc_1400444EE
 * 0000000140043795: cmp     edi, r13d
 * 0000000140043798: jnz     loc_140043870
 * 000000014004379E: mov     edi, dword ptr [rbp+2480h+var_1024+8]
 * 00000001400437A4: mov     eax, edi
 * 00000001400437A6: sub     eax, dword ptr [rbp+2480h+var_1024]
 * 00000001400437AC: mov     edx, dword ptr [rbp+2480h+var_1014+8]
 * 00000001400437B2: mov     ecx, edx
 * 00000001400437B4: sub     ecx, dword ptr [rbp+2480h+var_1014]
 * 00000001400437BA: mov     r8d, dword ptr [rbp+2480h+var_1014+0Ch]
 * 00000001400437C1: cmp     ecx, eax
 * 00000001400437C3: mov     r9d, r8d
 * 00000001400437C6: cmovle  ecx, eax
 * 00000001400437C9: sub     r9d, dword ptr [rbp+2480h+var_1024+4]
 * 00000001400437D0: xor     eax, eax
 * 00000001400437D2: mov     dword ptr [rbp+2480h+var_24C0], ecx
 * 00000001400437D5: mov     r10d, eax
 * 00000001400437D8: mov     dword ptr [rbp+2480h+var_24B8], r9d
 * 00000001400437DC: mov     r11d, eax
 * 00000001400437DF: cmp     [rbp+2480h+var_1060], eax
 * 00000001400437E5: jz      short loc_140043811
 * 00000001400437E7: mov     r10d, dword ptr [rbp+2480h+var_1024]
 * 00000001400437EE: mov     eax, ecx
 * 00000001400437F0: mov     r11d, dword ptr [rbp+2480h+var_1014]
 * 00000001400437F7: sub     eax, edi
 * 00000001400437F9: add     r10d, eax
 * 00000001400437FC: mov     eax, ecx
 * 00000001400437FE: sub     eax, edx
 * 0000000140043800: mov     dword ptr [rbp+2480h+var_1A18], r10d
 * 0000000140043807: add     r11d, eax
 * 000000014004380A: mov     dword ptr [rbp+2480h+var_1A08], r11d
 * 0000000140043811: sub     edi, dword ptr [rbp+2480h+var_1024]
 * 0000000140043817: sub     edx, dword ptr [rbp+2480h+var_1014]
 * 000000014004381D: add     edi, r10d
 * 0000000140043820: mov     eax, dword ptr [rbp+2480h+var_1024+0Ch]
 * 0000000140043826: add     edx, r11d
 * 0000000140043829: sub     eax, dword ptr [rbp+2480h+var_1024+4]
 * 000000014004382F: sub     r8d, dword ptr [rbp+2480h+var_1014+4]
 * 0000000140043836: mov     dword ptr [rbp+2480h+var_24B0], eax
 * 0000000140043839: mov     dword ptr [rbp+2480h+var_1A18+0Ch], eax
 * 000000014004383F: mov     eax, dword ptr [rbp+2480h+var_1014+4]
 * 0000000140043845: sub     eax, dword ptr [rbp+2480h+var_1024+4]
 * 000000014004384B: add     r8d, eax
 * 000000014004384E: mov     dword ptr [rbp+2480h+var_1A18+8], edi
 * 0000000140043854: mov     dword ptr [rbp+2480h+var_2478], r8d
 * 0000000140043858: mov     dword ptr [rbp+2480h+var_1A08+0Ch], r8d
 * 000000014004385F: mov     dword ptr [rbp+2480h+var_2470], edx
 * 0000000140043862: mov     dword ptr [rbp+2480h+var_1A08+8], edx
 * 0000000140043868: mov     dword ptr [rbp+2480h+var_1A08+4], eax
 * 000000014004386E: jmp     short loc_1400438C9
 * 0000000140043870: movups  xmm0, [rbp+2480h+var_1024]
 * 0000000140043877: mov     ecx, dword ptr [rbp+2480h+var_1A60]
 * 000000014004387D: movups  xmm1, [rbp+2480h+var_1014]
 * 0000000140043884: mov     r9d, dword ptr [rbp+2480h+var_1A60+4]
 * 000000014004388B: movdqu  [rbp+2480h+var_1A18], xmm0
 * 0000000140043893: mov     eax, dword ptr [rbp+2480h+var_1A18+0Ch]
 * 0000000140043899: mov     edi, dword ptr [rbp+2480h+var_1A18+8]
 * 000000014004389F: mov     dword ptr [rbp+2480h+var_24B0], eax
 * 00000001400438A2: movdqu  [rbp+2480h+var_1A08], xmm1
 * 00000001400438AA: mov     eax, dword ptr [rbp+2480h+var_1A08+0Ch]
 * 00000001400438B0: mov     dword ptr [rbp+2480h+var_2478], eax
 * 00000001400438B3: mov     eax, dword ptr [rbp+2480h+var_1A08+8]
 * 00000001400438B9: mov     dword ptr [rbp+2480h+var_2470], eax
 * 00000001400438BC: mov     eax, dword ptr [rbp+2480h+var_1A08+4]
 * 00000001400438C2: mov     dword ptr [rbp+2480h+var_24C0], ecx
 * 00000001400438C5: mov     dword ptr [rbp+2480h+var_24B8], r9d
 * 00000001400438C9: mov     dword ptr [rbp+2480h+var_2480], eax
 * 00000001400438CC: lea     rdx, [rbp+2480h+var_CA0]
 * 00000001400438D3: xor     eax, eax
 * 00000001400438D5: mov     [rbp+2480h+var_C9C], ecx
 * 00000001400438DB: mov     rcx, [rbp+2480h+var_2450]
 * 00000001400438DF: xorps   xmm0, xmm0
 * 00000001400438E2: mov     [rbp+2480h+var_1BD8], rax
 * 00000001400438E9: xor     r8d, r8d
 * 00000001400438EC: mov     [rbp+2480h+var_C80], rax
 * 00000001400438F3: mov     [rbp+2480h+var_C78], eax
 * 00000001400438F9: mov     eax, r9d
 * 00000001400438FC: neg     eax
 * 00000001400438FE: mov     [rbp+2480h+var_CA0], 28h ; '('
 * 0000000140043908: mov     [rbp+2480h+var_C98], eax
 * 000000014004390E: lea     r9, [rbp+2480h+var_1BD8]
 * 0000000140043915: mov     eax, 20h ; ' '
 * 000000014004391A: mov     [rbp+2480h+var_C94], r13w
 * 0000000140043922: mov     [rbp+2480h+var_C92], ax
 * 0000000140043929: xor     eax, eax
 * 000000014004392B: mov     [rsp+2580h+var_2558], eax
 * 000000014004392F: mov     [rsp+2580h+var_2560], rax
 * 0000000140043934: mov     rax, cs:off_1400BC018
 * 000000014004393B: movdqu  [rbp+2480h+var_C90], xmm0
 * 0000000140043943: call    cs:__guard_dispatch_icall_fptr
 * 0000000140043949: mov     [rbp+2480h+var_2460], rax
 * 000000014004394D: test    rax, rax
 * 0000000140043950: jnz     short loc_14004395F
 * 0000000140043952: call    cs:__imp_GetLastError
 * 0000000140043958: xor     edi, edi
 * 000000014004395A: jmp     loc_1400444D5
 * 000000014004395F: mov     rcx, [rbp+2480h+var_2450]
 * 0000000140043963: mov     rdx, rax
 * 0000000140043966: mov     rax, cs:off_1400BC078
 * 000000014004396D: call    cs:__guard_dispatch_icall_fptr
 * 0000000140043973: cmp     dword ptr [rsp+2580h+var_2518], r13d
 * 0000000140043978: jnz     short loc_1400439BB
 * 000000014004397A: mov     r8, [rbp+2480h+var_2440]
 * 000000014004397E: xor     eax, eax
 * 0000000140043980: test    r8, r8
 * 0000000140043983: jz      short loc_1400439BB
 * 0000000140043985: mov     rcx, [rbp+2480h+var_2450]
 * 0000000140043989: lea     rdx, [rbp+2480h+var_EE0]
 * 0000000140043990: mov     [rbp+2480h+var_EE0], eax
 * 0000000140043996: mov     [rbp+2480h+var_EDC], eax
 * 000000014004399C: mov     eax, dword ptr [rbp+2480h+var_24C0]
 * 000000014004399F: mov     [rbp+2480h+var_ED8], eax
 * 00000001400439A5: mov     eax, dword ptr [rbp+2480h+var_24B8]
 * 00000001400439A8: mov     [rbp+2480h+var_ED4], eax
 * 00000001400439AE: mov     rax, cs:off_1400BC0E8
 * 00000001400439B5: call    cs:__guard_dispatch_icall_fptr
 * 00000001400439BB: mov     eax, [rbp+2480h+var_105C]
 * 00000001400439C1: lea     rcx, [rbp+2480h+var_1300]; void *
 * 00000001400439C8: mov     dword ptr [rbp+2480h+var_24E8], eax
 * 00000001400439CB: mov     r8, rsi; Size
 * 00000001400439CE: mov     rax, [rbp+2480h+var_1040]
 * 00000001400439D5: xor     edx, edx; Val
 * 00000001400439D7: mov     [rbp+2480h+lpMem], rax
 * 00000001400439DB: mov     rax, [rbp+2480h+var_1058]
 * 00000001400439E2: mov     [rbp+2480h+var_2500], rax
 * 00000001400439E6: call    memset_0
 * 00000001400439EB: mov     r8, rsi; Size
 * 00000001400439EE: lea     rcx, [rbp+2480h+var_1370]; void *
 * 00000001400439F5: xor     edx, edx; Val
 * 00000001400439F7: call    memset_0
 * 00000001400439FC: xor     eax, eax
 * 00000001400439FE: lea     rcx, [rbp+2480h+var_D30]; void *
 * 0000000140043A05: xor     edx, edx; Val
 * 0000000140043A07: mov     [rbp+2480h+var_24A8], rax
 * 0000000140043A0B: mov     [rbp+2480h+var_24D8], eax
 * 0000000140043A0E: mov     [rbp+2480h+var_24C8], eax
 * 0000000140043A11: lea     r8d, [rax+2Ch]; Size
 * 0000000140043A15: call    memset_0
 * 0000000140043A1A: xor     eax, eax
 * 0000000140043A1C: mov     [rbp+2480h+var_ED0], rax
 * 0000000140043A23: mov     [rbp+2480h+var_EC8], rax
 * 0000000140043A2A: cmp     [rbp+2480h+var_2500], rax
 * 0000000140043A2E: jz      loc_1400444BA
 * 0000000140043A34: mov     rcx, [rbp+2480h+var_2450]
 * 0000000140043A38: lea     edx, [rax+7]
 * 0000000140043A3B: mov     rax, cs:off_1400BC050
 * 0000000140043A42: call    cs:__guard_dispatch_icall_fptr
 * 0000000140043A48: test    rax, rax
 * 0000000140043A4B: jnz     short loc_140043A58
 * 0000000140043A4D: call    cs:__imp_GetLastError
 * 0000000140043A53: jmp     loc_1400444BA
 * 0000000140043A58: mov     rcx, rax
 * 0000000140043A5B: lea     r8, [rbp+2480h+var_1300]
 * 0000000140043A62: mov     rax, cs:off_1400BC068
 * 0000000140043A69: mov     edx, esi
 * 0000000140043A6B: call    cs:__guard_dispatch_icall_fptr
 * 0000000140043A71: test    eax, eax
 * 0000000140043A73: jz      short loc_140043A92
 * 0000000140043A75: mov     rax, [rbp+2480h+var_12E8]
 * 0000000140043A7C: mov     [rbp+2480h+var_24A8], rax
 * 0000000140043A80: mov     eax, [rbp+2480h+var_12FC]
 * 0000000140043A86: mov     [rbp+2480h+var_24D8], eax
 * 0000000140043A89: mov     eax, [rbp+2480h+var_12F8]
 * 0000000140043A8F: mov     [rbp+2480h+var_24C8], eax
 * 0000000140043A92: mov     rcx, [rbp+2480h+var_2450]
 * 0000000140043A96: mov     rax, cs:off_1400BC010
 * 0000000140043A9D: call    cs:__guard_dispatch_icall_fptr
 * 0000000140043AA3: mov     rcx, rax
 * 0000000140043AA6: mov     [rbp+2480h+dwBytes], rax
 * 0000000140043AAA: xor     eax, eax
 * 0000000140043AAC: test    rcx, rcx
 * 0000000140043AAF: jz      short loc_140043A4D
 * 0000000140043AB1: sub     edi, dword ptr [rbp+2480h+var_1A18]
 * 0000000140043AB7: lea     r9, [rbp+2480h+var_1BD0]
 * 0000000140043ABE: mov     [rbp+2480h+var_1BD0], rax
 * 0000000140043AC5: lea     rdx, [rbp+2480h+var_D30]
 * 0000000140043ACC: mov     [rbp+2480h+var_2498], eax
 * 0000000140043ACF: xorps   xmm0, xmm0
 * 0000000140043AD2: mov     [rbp+2480h+var_D10], rax
 * 0000000140043AD9: xor     r8d, r8d
 * 0000000140043ADC: mov     [rbp+2480h+var_D08], eax
 * 0000000140043AE2: mov     eax, dword ptr [rbp+2480h+var_1A18+4]
 * 0000000140043AE8: sub     eax, dword ptr [rbp+2480h+var_24B0]
 * 0000000140043AEB: mov     [rbp+2480h+var_D28], eax
 * 0000000140043AF1: mov     eax, 20h ; ' '
 * 0000000140043AF6: mov     [rbp+2480h+var_D22], ax
 * 0000000140043AFD: xor     eax, eax
 * 0000000140043AFF: mov     [rsp+2580h+var_2558], eax
 * 0000000140043B03: mov     [rsp+2580h+var_2560], rax
 * 0000000140043B08: mov     rax, cs:off_1400BC018
 * 0000000140043B0F: movdqu  [rbp+2480h+var_D20], xmm0
 * 0000000140043B17: mov     [rbp+2480h+var_D30], 28h ; '('
 * 0000000140043B21: mov     [rbp+2480h+var_D2C], edi
 * 0000000140043B27: mov     [rbp+2480h+var_D24], r13w
 * 0000000140043B2F: call    cs:__guard_dispatch_icall_fptr
 * 0000000140043B35: mov     [rsp+2580h+var_2508], rax
 * 0000000140043B3A: test    rax, rax
 * 0000000140043B3D: jnz     short loc_140043B6B
 * 0000000140043B3F: call    cs:__imp_GetLastError
 * 0000000140043B45: mov     [rbp+2480h+var_2498], eax
 * 0000000140043B48: test    eax, eax
 * 0000000140043B4A: jle     short loc_140043B59
 * 0000000140043B4C: movzx   eax, ax
 * 0000000140043B4F: or      eax, 80070000h
 * 0000000140043B54: mov     [rbp+2480h+var_2498], eax
 * 0000000140043B57: test    eax, eax
 * 0000000140043B59: js      loc_140043ED9
 * 0000000140043B5F: mov     [rbp+2480h+var_2498], 80004005h
 * 0000000140043B66: jmp     loc_140043ED9
 * 0000000140043B6B: mov     rcx, rax
 * 0000000140043B6E: lea     r8, [rbp+2480h+var_1370]
 * 0000000140043B75: mov     rax, cs:off_1400BC068
 * 0000000140043B7C: mov     edx, esi
 * 0000000140043B7E: call    cs:__guard_dispatch_icall_fptr
 * 0000000140043B84: xor     edx, edx
 * 0000000140043B86: mov     dword ptr [rbp+2480h+var_EC8], edi
 * 0000000140043B8C: mov     rdi, [rbp+2480h+dwBytes]
 * 0000000140043B90: test    eax, eax
 * 0000000140043B92: mov     eax, dword ptr [rbp+2480h+var_24B0]
 * 0000000140043B95: mov     ecx, edx
 * 0000000140043B97: cmovnz  rcx, [rbp+2480h+var_1358]
 * 0000000140043B9F: sub     eax, dword ptr [rbp+2480h+var_1A18+4]
 * 0000000140043BA5: mov     rdx, [rsp+2580h+var_2508]
 * 0000000140043BAA: mov     dword ptr [rbp+2480h+var_EC8+4], eax
 * 0000000140043BB0: mov     rax, cs:off_1400BC078
 * 0000000140043BB7: mov     [rbp+2480h+var_24F0], rcx
 * 0000000140043BBB: mov     rcx, rdi
 * 0000000140043BBE: call    cs:__guard_dispatch_icall_fptr
 * 0000000140043BC4: mov     rax, cs:off_1400BC080
 * 0000000140043BCB: mov     edx, r13d
 * 0000000140043BCE: mov     rcx, rdi
 * 0000000140043BD1: call    cs:__guard_dispatch_icall_fptr
 * 0000000140043BD7: mov     rdx, [rbp+2480h+lpMem]
 * 0000000140043BDB: mov     rcx, rdi
 * 0000000140043BDE: mov     rax, cs:off_1400BC078
 * 0000000140043BE5: call    cs:__guard_dispatch_icall_fptr
 * 0000000140043BEB: mov     [rbp+2480h+lpMem], rax
 * 0000000140043BEF: xor     ecx, ecx
 * 0000000140043BF1: mov     rax, cs:off_1400BC070
 * 0000000140043BF8: call    cs:__guard_dispatch_icall_fptr
 * 0000000140043BFE: lea     rdx, [rbp+2480h+var_ED0]
 * 0000000140043C05: mov     rcx, rdi
 * 0000000140043C08: mov     r8, rax
 * 0000000140043C0B: mov     rax, cs:off_1400BC0E8
 * 0000000140043C12: call    cs:__guard_dispatch_icall_fptr
 * 0000000140043C18: mov     rdx, [rbp+2480h+var_2500]
 * 0000000140043C1C: lea     r9, [rbp+2480h+var_ED0]
 * 0000000140043C23: xor     eax, eax
 * 0000000140043C25: or      r8d, 0FFFFFFFFh
 * 0000000140043C29: mov     qword ptr [rsp+2580h+var_2558], rax
 * 0000000140043C2E: mov     rcx, rdi
 * 0000000140043C31: mov     eax, dword ptr [rbp+2480h+var_2438]
 * 0000000140043C34: mov     dword ptr [rsp+2580h+var_2560], eax
 * 0000000140043C38: mov     rax, cs:off_1400BC0D8
 * 0000000140043C3F: call    cs:__guard_dispatch_icall_fptr
 * 0000000140043C45: cmp     dword ptr [rsp+2580h+var_2518], r13d
 * 0000000140043C4A: jnz     short loc_140043C6C
 * 0000000140043C4C: xor     eax, eax
 * 0000000140043C4E: cmp     dword ptr [rbp+2480h+var_24E8], eax
 * 0000000140043C51: jz      short loc_140043C65
 * 0000000140043C53: lea     ecx, [rax+8]
 * 0000000140043C56: mov     rax, cs:off_1400BC118
 * 0000000140043C5D: call    cs:__guard_dispatch_icall_fptr
 * 0000000140043C63: jmp     short loc_140043C71
 * 0000000140043C65: mov     eax, 0FFFFFFh
 * 0000000140043C6A: jmp     short loc_140043C71
 * 0000000140043C6C: mov     eax, 0FFA8A8A8h
 * 0000000140043C71: mov     r9d, [rbp+2480h+var_24C8]
 * 0000000140043C75: xor     ecx, ecx
 * 0000000140043C77: mov     dword ptr [rbp+2480h+var_24B0], eax
 * 0000000140043C7A: mov     r10d, ecx
 * 0000000140043C7D: mov     eax, dword ptr [rbp+2480h+var_1A18]
 * 0000000140043C83: mov     r11d, ecx
 * 0000000140043C86: mov     edx, eax
 * 0000000140043C88: neg     edx
 * 0000000140043C8A: test    eax, eax
 * 0000000140043C8C: cmovns  r10d, eax
 * 0000000140043C90: cmovns  edx, ecx
 * 0000000140043C93: mov     eax, dword ptr [rbp+2480h+var_1A18+4]
 * 0000000140043C99: mov     r8d, eax
 * 0000000140043C9C: neg     r8d
 * 0000000140043C9F: test    eax, eax
 * 0000000140043CA1: cmovns  r11d, eax
 * 0000000140043CA5: cmovns  r8d, ecx
 * 0000000140043CA9: mov     ecx, dword ptr [rbp+2480h+var_EC8]
 * 0000000140043CAF: mov     eax, [rbp+2480h+var_24D8]
 * 0000000140043CB2: sub     ecx, edx
 * 0000000140043CB4: sub     eax, r10d
 * 0000000140043CB7: cmp     ecx, eax
 * 0000000140043CB9: cmovge  ecx, eax
 * 0000000140043CBC: mov     eax, dword ptr [rbp+2480h+var_EC8+4]
 * 0000000140043CC2: sub     r9d, r11d
 * 0000000140043CC5: mov     dword ptr [rbp+2480h+var_24E8], ecx
 * 0000000140043CC8: sub     eax, r8d
 * 0000000140043CCB: cmp     eax, r9d
 * 0000000140043CCE: cmovge  eax, r9d
 * 0000000140043CD2: xor     r9d, r9d
 * 0000000140043CD5: mov     [rbp+2480h+var_24C8], eax
 * 0000000140043CD8: test    ecx, ecx
 * 0000000140043CDA: jle     loc_140043EAB
 * 0000000140043CE0: test    eax, eax
 * 0000000140043CE2: jle     loc_140043EAB
 * 0000000140043CE8: movsxd  rdi, [rbp+2480h+var_24D8]
 * 0000000140043CEC: mov     eax, dword ptr [rbp+2480h+var_EC8]
 * 0000000140043CF2: mov     r15d, dword ptr [rbp+2480h+var_24E8]
 * 0000000140043CF6: mov     r14d, dword ptr [rbp+2480h+var_24B0]
 * 0000000140043CFA: imul    eax, r8d
 * 0000000140043CFE: mov     r8d, r9d
 * 0000000140043D01: mov     [rbp+2480h+var_24D8], r9d
 * 0000000140043D05: movsxd  rcx, eax
 * 0000000140043D08: movsxd  rax, edx
 * 0000000140043D0B: add     rcx, rax
 * 0000000140043D0E: mov     rax, [rbp+2480h+var_24F0]
 * 0000000140043D12: lea     rdx, [rax+rcx*4]
 * 0000000140043D16: mov     eax, edi
 * 0000000140043D18: imul    eax, r11d
 * 0000000140043D1C: mov     [rbp+2480h+var_2500], rdx
 * 0000000140043D20: movsxd  rcx, eax
 * 0000000140043D23: movsxd  rax, r10d
 * 0000000140043D26: add     rcx, rax
 * 0000000140043D29: mov     rax, [rbp+2480h+var_24A8]
 * 0000000140043D2D: lea     rcx, [rax+rcx*4]
 * 0000000140043D31: movsxd  rax, dword ptr [rbp+2480h+var_EC8]
 * 0000000140043D38: shl     rax, 2
 * 0000000140043D3C: mov     [rbp+2480h+var_24F0], rax
 * 0000000140043D40: mov     rax, rdi
 * 0000000140043D43: mov     r12, [rbp+2480h+var_24F0]
 * 0000000140043D47: shl     rax, 2
 * 0000000140043D4B: mov     [rbp+2480h+var_24A0], rax
 * 0000000140043D4F: mov     eax, [rbp+2480h+var_24C8]
 * 0000000140043D52: mov     rsi, [rbp+2480h+var_24A0]
 * 0000000140043D56: mov     [rbp+2480h+var_24A8], rcx
 * 0000000140043D5A: mov     dword ptr [rbp+2480h+var_24E8], r9d
 * 0000000140043D5E: mov     edi, r9d
 * 0000000140043D61: test    r15d, r15d
 * 0000000140043D64: jle     loc_140043E6C
 * 0000000140043D6A: mov     r11, rcx
 * 0000000140043D6D: lea     r10, [rdx+2]
 * 0000000140043D71: sub     r11, rdx
 * 0000000140043D74: movzx   eax, byte ptr [r10-2]
 * 0000000140043D79: movzx   ecx, byte ptr [r10-1]
 * 0000000140043D7E: lea     edx, [rax+rcx*2]
 * 0000000140043D81: movzx   eax, byte ptr [r10]
 * 0000000140043D85: add     edx, eax
 * 0000000140043D87: shr     edx, 2
 * 0000000140043D8A: not     dl
 * 0000000140043D8C: test    dl, dl
 * 0000000140043D8E: jz      loc_140043E44
 * 0000000140043D94: movzx   edi, byte ptr [r11+r10]
 * 0000000140043D99: mov     r9d, 80808081h
 * 0000000140043D9F: movzx   r8d, dl
 * 0000000140043DA3: mov     eax, r9d
 * 0000000140043DA6: movzx   ecx, r14b
 * 0000000140043DAA: sub     ecx, edi
 * 0000000140043DAC: imul    ecx, r8d
 * 0000000140043DB0: imul    ecx
 * 0000000140043DB2: add     edx, ecx
 * 0000000140043DB4: movzx   ecx, byte ptr [rbp+2480h+var_24B0+1]
 * 0000000140043DB8: sar     edx, 7
 * 0000000140043DBB: mov     eax, edx
 * 0000000140043DBD: shr     eax, 1Fh
 * 0000000140043DC0: add     edx, eax
 * 0000000140043DC2: mov     eax, r9d
 * 0000000140043DC5: add     dl, dil
 * 0000000140043DC8: mov     [r11+r10], dl
 * 0000000140043DCC: movzx   edi, byte ptr [r11+r10-1]
 * 0000000140043DD2: sub     ecx, edi
 * 0000000140043DD4: imul    ecx, r8d
 * 0000000140043DD8: imul    ecx
 * 0000000140043DDA: add     edx, ecx
 * 0000000140043DDC: movzx   ecx, byte ptr [rbp+2480h+var_24B0+2]
 * 0000000140043DE0: sar     edx, 7
 * 0000000140043DE3: mov     eax, edx
 * 0000000140043DE5: shr     eax, 1Fh
 * 0000000140043DE8: add     edx, eax
 * 0000000140043DEA: mov     eax, r9d
 * 0000000140043DED: add     dl, dil
 * 0000000140043DF0: mov     [r11+r10-1], dl
 * 0000000140043DF5: movzx   edi, byte ptr [r11+r10-2]
 * 0000000140043DFB: sub     ecx, edi
 * 0000000140043DFD: imul    ecx, r8d
 * 0000000140043E01: imul    ecx
 * 0000000140043E03: add     edx, ecx
 * 0000000140043E05: mov     ecx, 0FFh
 * 0000000140043E0A: sar     edx, 7
 * 0000000140043E0D: mov     eax, edx
 * 0000000140043E0F: shr     eax, 1Fh
 * 0000000140043E12: add     edx, eax
 * 0000000140043E14: mov     eax, r9d
 * 0000000140043E17: add     dl, dil
 * 0000000140043E1A: mov     [r11+r10-2], dl
 * 0000000140043E1F: movzx   edi, byte ptr [r11+r10+1]
 * 0000000140043E25: sub     ecx, edi
 * 0000000140043E27: imul    ecx, r8d
 * 0000000140043E2B: imul    ecx
 * 0000000140043E2D: add     edx, ecx
 * 0000000140043E2F: sar     edx, 7
 * 0000000140043E32: mov     eax, edx
 * 0000000140043E34: shr     eax, 1Fh
 * 0000000140043E37: add     edx, eax
 * 0000000140043E39: add     dl, dil
 * 0000000140043E3C: mov     edi, dword ptr [rbp+2480h+var_24E8]
 * 0000000140043E3F: mov     [r11+r10+1], dl
 * 0000000140043E44: add     edi, r13d
 * 0000000140043E47: add     r10, rbx
 * 0000000140043E4A: mov     dword ptr [rbp+2480h+var_24E8], edi
 * 0000000140043E4D: cmp     edi, r15d
 * 0000000140043E50: jl      loc_140043D74
 * 0000000140043E56: mov     eax, [rbp+2480h+var_24C8]
 * 0000000140043E59: xor     r9d, r9d
 * 0000000140043E5C: mov     rdx, [rbp+2480h+var_2500]
 * 0000000140043E60: mov     rcx, [rbp+2480h+var_24A8]
 * 0000000140043E64: mov     r8d, [rbp+2480h+var_24D8]
 * 0000000140043E68: mov     rsi, [rbp+2480h+var_24A0]
 * 0000000140043E6C: add     rdx, r12
 * 0000000140043E6F: add     rcx, rsi
 * 0000000140043E72: add     r8d, r13d
 * 0000000140043E75: mov     [rbp+2480h+var_2500], rdx
 * 0000000140043E79: mov     [rbp+2480h+var_24A8], rcx
 * 0000000140043E7D: mov     [rbp+2480h+var_24D8], r8d
 * 0000000140043E81: cmp     r8d, eax
 * 0000000140043E84: jl      loc_140043D5A
 * 0000000140043E8A: mov     r12d, [rbp+2480h+var_2468]
 * 0000000140043E8E: mov     r14, 0C81ECB17B1B54A58h
 * 0000000140043E98: mov     rdi, [rbp+2480h+dwBytes]
 * 0000000140043E9C: mov     r15, 7F1137FAB69605Eh
 * 0000000140043EA6: mov     esi, 68h ; 'h'
 * 0000000140043EAB: mov     rcx, [rsp+2580h+var_2508]
 * 0000000140043EB0: mov     rax, cs:off_1400BC038
 * 0000000140043EB7: call    cs:__guard_dispatch_icall_fptr
 * 0000000140043EBD: mov     rax, [rbp+2480h+lpMem]
 * 0000000140043EC1: test    rax, rax
 * 0000000140043EC4: jz      short loc_140043ED9
 * 0000000140043EC6: mov     rdx, rax
 * 0000000140043EC9: mov     rcx, rdi
 * 0000000140043ECC: mov     rax, cs:off_1400BC078
 * 0000000140043ED3: call    cs:__guard_dispatch_icall_fptr
 * 0000000140043ED9: mov     rcx, [rbp+2480h+dwBytes]
 * 0000000140043EDD: mov     rax, cs:off_1400BC030
 * 0000000140043EE4: call    cs:__guard_dispatch_icall_fptr
 * 0000000140043EEA: xor     eax, eax
 * 0000000140043EEC: cmp     [rbp+2480h+var_2498], eax
 * 0000000140043EEF: jl      loc_1400444BA
 * 0000000140043EF5: mov     eax, [rbp+2480h+var_105C]
 * 0000000140043EFB: lea     rcx, [rbp+2480h+var_13E0]; void *
 * 0000000140043F02: mov     rdi, [rbp+2480h+var_1050]
 * 0000000140043F09: mov     r8, rsi; Size
 * 0000000140043F0C: mov     dword ptr [rbp+2480h+var_24B0], eax
 * 0000000140043F0F: xor     edx, edx; Val
 * 0000000140043F11: mov     rax, [rbp+2480h+var_1038]
 * 0000000140043F18: mov     [rbp+2480h+lpMem], rax
 * 0000000140043F1C: mov     [rbp+2480h+var_2500], rdi
 * 0000000140043F20: call    memset_0
 * 0000000140043F25: mov     r8, rsi; Size
 * 0000000140043F28: lea     rcx, [rbp+2480h+var_1840]; void *
 * 0000000140043F2F: xor     edx, edx; Val
 * 0000000140043F31: call    memset_0
 * 0000000140043F36: xor     eax, eax
 * 0000000140043F38: lea     rcx, [rbp+2480h+var_D60]; void *
 * 0000000140043F3F: xor     edx, edx; Val
 * 0000000140043F41: mov     [rbp+2480h+var_24A8], rax
 * 0000000140043F45: mov     dword ptr [rbp+2480h+var_24E8], eax
 * 0000000140043F48: mov     [rbp+2480h+var_24D8], eax
 * 0000000140043F4B: lea     r8d, [rax+2Ch]; Size
 * 0000000140043F4F: call    memset_0
 * 0000000140043F54: xor     eax, eax
 * 0000000140043F56: mov     [rbp+2480h+var_EC0], rax
 * 0000000140043F5D: mov     [rbp+2480h+var_EB8], rax
 * 0000000140043F64: test    rdi, rdi
 * 0000000140043F67: jz      loc_1400444BA
 * 0000000140043F6D: mov     rdi, [rbp+2480h+var_2450]
 * 0000000140043F71: lea     edx, [rax+7]
 * 0000000140043F74: mov     rax, cs:off_1400BC050
 * 0000000140043F7B: mov     rcx, rdi
 * 0000000140043F7E: call    cs:__guard_dispatch_icall_fptr
 * 0000000140043F84: test    rax, rax
 * 0000000140043F87: jz      loc_140043A4D
 * 0000000140043F8D: mov     rcx, rax
 * 0000000140043F90: lea     r8, [rbp+2480h+var_13E0]
 * 0000000140043F97: mov     rax, cs:off_1400BC068
 * 0000000140043F9E: mov     edx, esi
 * 0000000140043FA0: call    cs:__guard_dispatch_icall_fptr
 * 0000000140043FA6: test    eax, eax
 * 0000000140043FA8: jz      short loc_140043FC7
 * 0000000140043FAA: mov     rax, [rbp+2480h+var_13C8]
 * 0000000140043FB1: mov     [rbp+2480h+var_24A8], rax
 * 0000000140043FB5: mov     eax, [rbp+2480h+var_13DC]
 * 0000000140043FBB: mov     dword ptr [rbp+2480h+var_24E8], eax
 * 0000000140043FBE: mov     eax, [rbp+2480h+var_13D8]
 * 0000000140043FC4: mov     [rbp+2480h+var_24D8], eax
 * 0000000140043FC7: mov     rax, cs:off_1400BC010
 * 0000000140043FCE: mov     rcx, rdi
 * 0000000140043FD1: call    cs:__guard_dispatch_icall_fptr
 * 0000000140043FD7: mov     rcx, rax
 * 0000000140043FDA: mov     [rbp+2480h+dwBytes], rax
 * 0000000140043FDE: xor     eax, eax
 * 0000000140043FE0: test    rcx, rcx
 * 0000000140043FE3: jz      loc_140043A4D
 * 0000000140043FE9: mov     edi, dword ptr [rbp+2480h+var_2470]
 * 0000000140043FEC: lea     r9, [rbp+2480h+var_1BC8]
 * 0000000140043FF3: sub     edi, dword ptr [rbp+2480h+var_1A08]
 * 0000000140043FF9: lea     rdx, [rbp+2480h+var_D60]
 * 0000000140044000: mov     [rbp+2480h+var_1BC8], rax
 * 0000000140044007: xorps   xmm0, xmm0
 * 000000014004400A: mov     [rbp+2480h+var_24C8], eax
 * 000000014004400D: xor     r8d, r8d
 * 0000000140044010: mov     [rbp+2480h+var_D40], rax
 * 0000000140044017: mov     [rbp+2480h+var_D38], eax
 * 000000014004401D: mov     eax, dword ptr [rbp+2480h+var_2480]
 * 0000000140044020: sub     eax, dword ptr [rbp+2480h+var_2478]
 * 0000000140044023: mov     [rbp+2480h+var_D58], eax
 * 0000000140044029: mov     eax, 20h ; ' '
 * 000000014004402E: mov     [rbp+2480h+var_D52], ax
 * 0000000140044035: xor     eax, eax
 * 0000000140044037: mov     [rsp+2580h+var_2558], eax
 * 000000014004403B: mov     [rsp+2580h+var_2560], rax
 * 0000000140044040: mov     rax, cs:off_1400BC018
 * 0000000140044047: movdqu  [rbp+2480h+var_D50], xmm0
 * 000000014004404F: mov     [rbp+2480h+var_D60], 28h ; '('
 * 0000000140044059: mov     [rbp+2480h+var_D5C], edi
 * 000000014004405F: mov     [rbp+2480h+var_D54], r13w
 * 0000000140044067: call    cs:__guard_dispatch_icall_fptr
 * 000000014004406D: mov     [rsp+2580h+var_2508], rax
 * 0000000140044072: test    rax, rax
 * 0000000140044075: jnz     short loc_1400440A7
 * 0000000140044077: call    cs:__imp_GetLastError
 * 000000014004407D: mov     [rbp+2480h+var_24C8], eax
 * 0000000140044080: test    eax, eax
 * 0000000140044082: jle     short loc_140044091
 * 0000000140044084: movzx   eax, ax
 * 0000000140044087: or      eax, 80070000h
 * 000000014004408C: mov     [rbp+2480h+var_24C8], eax
 * 000000014004408F: test    eax, eax
 * 0000000140044091: mov     rdi, [rbp+2480h+dwBytes]
 * 0000000140044095: js      loc_1400443F2
 * 000000014004409B: mov     [rbp+2480h+var_24C8], 80004005h
 * 00000001400440A2: jmp     loc_1400443F2
 * 00000001400440A7: mov     rcx, rax
 * 00000001400440AA: lea     r8, [rbp+2480h+var_1840]
 * 00000001400440B1: mov     rax, cs:off_1400BC068
 * 00000001400440B8: mov     edx, esi
 * 00000001400440BA: call    cs:__guard_dispatch_icall_fptr
 * 00000001400440C0: mov     rsi, [rbp+2480h+dwBytes]
 * 00000001400440C4: xor     edx, edx
 * 00000001400440C6: test    eax, eax
 * 00000001400440C8: mov     dword ptr [rbp+2480h+var_EB8], edi
 * 00000001400440CE: mov     eax, dword ptr [rbp+2480h+var_2478]
 * 00000001400440D1: mov     ecx, edx
 * 00000001400440D3: cmovnz  rcx, [rbp+2480h+var_1828]
 * 00000001400440DB: mov     edi, dword ptr [rbp+2480h+var_2480]
 * 00000001400440DE: sub     eax, edi
 * 00000001400440E0: mov     rdx, [rsp+2580h+var_2508]
 * 00000001400440E5: mov     dword ptr [rbp+2480h+var_EB8+4], eax
 * 00000001400440EB: mov     rax, cs:off_1400BC078
 * 00000001400440F2: mov     [rbp+2480h+var_24F0], rcx
 * 00000001400440F6: mov     rcx, rsi
 * 00000001400440F9: call    cs:__guard_dispatch_icall_fptr
 * 00000001400440FF: mov     rax, cs:off_1400BC080
 * 0000000140044106: mov     edx, r13d
 * 0000000140044109: mov     rcx, rsi
 * 000000014004410C: call    cs:__guard_dispatch_icall_fptr
 * 0000000140044112: mov     rdx, [rbp+2480h+lpMem]
 * 0000000140044116: mov     rcx, rsi
 * 0000000140044119: mov     rax, cs:off_1400BC078
 * 0000000140044120: call    cs:__guard_dispatch_icall_fptr
 * 0000000140044126: mov     [rbp+2480h+lpMem], rax
 * 000000014004412A: xor     ecx, ecx
 * 000000014004412C: mov     rax, cs:off_1400BC070
 * 0000000140044133: call    cs:__guard_dispatch_icall_fptr
 * 0000000140044139: lea     rdx, [rbp+2480h+var_EC0]
 * 0000000140044140: mov     rcx, rsi
 * 0000000140044143: mov     r8, rax
 * 0000000140044146: mov     rax, cs:off_1400BC0E8
 * 000000014004414D: call    cs:__guard_dispatch_icall_fptr
 * 0000000140044153: mov     rdx, [rbp+2480h+var_2500]
 * 0000000140044157: lea     r9, [rbp+2480h+var_EC0]
 * 000000014004415E: xor     eax, eax
 * 0000000140044160: or      r8d, 0FFFFFFFFh
 * 0000000140044164: mov     qword ptr [rsp+2580h+var_2558], rax
 * 0000000140044169: mov     rcx, rsi
 * 000000014004416C: mov     eax, dword ptr [rbp+2480h+var_2438]
 * 000000014004416F: mov     dword ptr [rsp+2580h+var_2560], eax
 * 0000000140044173: mov     rax, cs:off_1400BC0D8
 * 000000014004417A: call    cs:__guard_dispatch_icall_fptr
 * 0000000140044180: cmp     dword ptr [rsp+2580h+var_2518], r13d
 * 0000000140044185: jnz     short loc_1400441A9
 * 0000000140044187: xor     eax, eax
 * 0000000140044189: cmp     dword ptr [rbp+2480h+var_24B0], eax
 * 000000014004418C: jz      short loc_1400441A0
 * 000000014004418E: lea     ecx, [rax+8]
 * 0000000140044191: mov     rax, cs:off_1400BC118
 * 0000000140044198: call    cs:__guard_dispatch_icall_fptr
 * 000000014004419E: jmp     short loc_1400441AE
 * 00000001400441A0: mov     dword ptr [rbp+2480h+var_24B0], 0FFFFFFh
 * 00000001400441A7: jmp     short loc_1400441B4
 * 00000001400441A9: mov     eax, 0FFA8A8A8h
 * 00000001400441AE: mov     dword ptr [rbp+2480h+var_24B0], eax
 * 00000001400441B1: mov     dword ptr [rbp+2480h+var_2488], eax
 * 00000001400441B4: mov     eax, dword ptr [rbp+2480h+var_1A08]
 * 00000001400441BA: xor     ecx, ecx
 * 00000001400441BC: movsxd  r11, dword ptr [rbp+2480h+var_EB8]
 * 00000001400441C3: mov     r8d, eax
 * 00000001400441C6: movsxd  r10, dword ptr [rbp+2480h+var_24E8]
 * 00000001400441CA: neg     r8d
 * 00000001400441CD: test    eax, eax
 * 00000001400441CF: mov     r9d, ecx
 * 00000001400441D2: mov     esi, r11d
 * 00000001400441D5: cmovns  r9d, eax
 * 00000001400441D9: cmovns  r8d, ecx
 * 00000001400441DD: xor     eax, eax
 * 00000001400441DF: mov     ecx, edi
 * 00000001400441E1: mov     edx, eax
 * 00000001400441E3: neg     ecx
 * 00000001400441E5: test    edi, edi
 * 00000001400441E7: cmovns  ecx, eax
 * 00000001400441EA: cmovns  edx, edi
 * 00000001400441ED: mov     edi, [rbp+2480h+var_24D8]
 * 00000001400441F0: sub     esi, r8d
 * 00000001400441F3: mov     eax, r10d
 * 00000001400441F6: sub     eax, r9d
 * 00000001400441F9: cmp     esi, eax
 * 00000001400441FB: cmovge  esi, eax
 * 00000001400441FE: mov     eax, dword ptr [rbp+2480h+var_EB8+4]
 * 0000000140044204: sub     eax, ecx
 * 0000000140044206: sub     edi, edx
 * 0000000140044208: cmp     eax, edi
 * 000000014004420A: cmovge  eax, edi
 * 000000014004420D: mov     dword ptr [rbp+2480h+var_2470], eax
 * 0000000140044210: test    esi, esi
 * 0000000140044212: jle     loc_1400443C0
 * 0000000140044218: test    eax, eax
 * 000000014004421A: jle     loc_1400443C0
 * 0000000140044220: imul    ecx, r11d
 * 0000000140044224: imul    edx, r10d
 * 0000000140044228: movsxd  rax, r8d
 * 000000014004422B: movsxd  rcx, ecx
 * 000000014004422E: add     rcx, rax
 * 0000000140044231: mov     rax, [rbp+2480h+var_24F0]
 * 0000000140044235: lea     rdi, [rax+rcx*4]
 * 0000000140044239: movsxd  rax, r9d
 * 000000014004423C: movsxd  rcx, edx
 * 000000014004423F: xor     r9d, r9d
 * 0000000140044242: add     rcx, rax
 * 0000000140044245: mov     [rbp+2480h+var_2500], rdi
 * 0000000140044249: mov     rax, [rbp+2480h+var_24A8]
 * 000000014004424D: mov     edx, r9d
 * 0000000140044250: mov     dword ptr [rbp+2480h+var_2480], edx
 * 0000000140044253: lea     rcx, [rax+rcx*4]
 * 0000000140044257: mov     rax, r11
 * 000000014004425A: shl     rax, 2
 * 000000014004425E: mov     [rbp+2480h+var_24F0], rax
 * 0000000140044262: mov     rax, r10
 * 0000000140044265: mov     r12, [rbp+2480h+var_24F0]
 * 0000000140044269: shl     rax, 2
 * 000000014004426D: mov     [rbp+2480h+var_24A0], rax
 * 0000000140044271: mov     eax, dword ptr [rbp+2480h+var_2470]
 * 0000000140044274: mov     r14, [rbp+2480h+var_24A0]
 * 0000000140044278: mov     [rbp+2480h+var_24A8], rcx
 * 000000014004427C: mov     dword ptr [rbp+2480h+var_2478], r9d
 * 0000000140044280: mov     r8d, r9d
 * 0000000140044283: test    esi, esi
 * 0000000140044285: jle     loc_140044396
 * 000000014004428B: mov     r14d, dword ptr [rbp+2480h+var_2488]
 * 000000014004428F: lea     r9, [rdi+2]
 * 0000000140044293: mov     r11, rcx
 * 0000000140044296: sub     r11, rdi
 * 0000000140044299: movzx   eax, byte ptr [r9-2]
 * 000000014004429E: movzx   ecx, byte ptr [r9-1]
 * 00000001400442A3: lea     edx, [rax+rcx*2]
 * 00000001400442A6: movzx   eax, byte ptr [r9]
 * 00000001400442AA: add     edx, eax
 * 00000001400442AC: shr     edx, 2
 * 00000001400442AF: not     dl
 * 00000001400442B1: test    dl, dl
 * 00000001400442B3: jz      loc_14004436A
 * 00000001400442B9: movzx   edi, byte ptr [r11+r9]
 * 00000001400442BE: mov     r10d, 80808081h
 * 00000001400442C4: movzx   r8d, dl
 * 00000001400442C8: mov     eax, r10d
 * 00000001400442CB: movzx   ecx, r14b
 * 00000001400442CF: sub     ecx, edi
 * 00000001400442D1: imul    ecx, r8d
 * 00000001400442D5: imul    ecx
 * 00000001400442D7: add     edx, ecx
 * 00000001400442D9: movzx   ecx, byte ptr [rbp+2480h+var_24B0+1]
 * 00000001400442DD: sar     edx, 7
 * 00000001400442E0: mov     eax, edx
 * 00000001400442E2: shr     eax, 1Fh
 * 00000001400442E5: add     edx, eax
 * 00000001400442E7: mov     eax, r10d
 * 00000001400442EA: add     dl, dil
 * 00000001400442ED: mov     [r11+r9], dl
 * 00000001400442F1: movzx   edi, byte ptr [r11+r9-1]
 * 00000001400442F7: sub     ecx, edi
 * 00000001400442F9: imul    ecx, r8d
 * 00000001400442FD: imul    ecx
 * 00000001400442FF: add     edx, ecx
 * 0000000140044301: movzx   ecx, byte ptr [rbp+2480h+var_24B0+2]
 * 0000000140044305: sar     edx, 7
 * 0000000140044308: mov     eax, edx
 * 000000014004430A: shr     eax, 1Fh
 * 000000014004430D: add     edx, eax
 * 000000014004430F: mov     eax, r10d
 * 0000000140044312: add     dl, dil
 * 0000000140044315: mov     [r11+r9-1], dl
 * 000000014004431A: movzx   edi, byte ptr [r11+r9-2]
 * 0000000140044320: sub     ecx, edi
 * 0000000140044322: imul    ecx, r8d
 * 0000000140044326: imul    ecx
 * 0000000140044328: add     edx, ecx
 * 000000014004432A: mov     ecx, 0FFh
 * 000000014004432F: sar     edx, 7
 * 0000000140044332: mov     eax, edx
 * 0000000140044334: shr     eax, 1Fh
 * 0000000140044337: add     edx, eax
 * 0000000140044339: mov     eax, r10d
 * 000000014004433C: add     dl, dil
 * 000000014004433F: mov     [r11+r9-2], dl
 * 0000000140044344: movzx   edi, byte ptr [r11+r9+1]
 * 000000014004434A: sub     ecx, edi
 * 000000014004434C: imul    ecx, r8d
 * 0000000140044350: mov     r8d, dword ptr [rbp+2480h+var_2478]
 * 0000000140044354: imul    ecx
 * 0000000140044356: add     edx, ecx
 * 0000000140044358: sar     edx, 7
 * 000000014004435B: mov     eax, edx
 * 000000014004435D: shr     eax, 1Fh
 * 0000000140044360: add     edx, eax
 * 0000000140044362: add     dl, dil
 * 0000000140044365: mov     [r11+r9+1], dl
 * 000000014004436A: add     r8d, r13d
 * 000000014004436D: add     r9, rbx
 * 0000000140044370: mov     dword ptr [rbp+2480h+var_2478], r8d
 * 0000000140044374: cmp     r8d, esi
 * 0000000140044377: jl      loc_140044299
 * 000000014004437D: mov     eax, dword ptr [rbp+2480h+var_2470]
 * 0000000140044380: xor     r9d, r9d
 * 0000000140044383: mov     rdi, [rbp+2480h+var_2500]
 * 0000000140044387: mov     rcx, [rbp+2480h+var_24A8]
 * 000000014004438B: mov     edx, dword ptr [rbp+2480h+var_2480]
 * 000000014004438E: mov     r12, [rbp+2480h+var_24F0]
 * 0000000140044392: mov     r14, [rbp+2480h+var_24A0]
 * 0000000140044396: add     rdi, r12
 * 0000000140044399: add     rcx, r14
 * 000000014004439C: add     edx, r13d
 * 000000014004439F: mov     [rbp+2480h+var_2500], rdi
 * 00000001400443A3: mov     [rbp+2480h+var_24A8], rcx
 * 00000001400443A7: mov     dword ptr [rbp+2480h+var_2480], edx
 * 00000001400443AA: cmp     edx, eax
 * 00000001400443AC: jl      loc_14004427C
 * 00000001400443B2: mov     r12d, [rbp+2480h+var_2468]
 * 00000001400443B6: mov     r14, 0C81ECB17B1B54A58h
 * 00000001400443C0: mov     rcx, [rsp+2580h+var_2508]
 * 00000001400443C5: mov     rax, cs:off_1400BC038
 * 00000001400443CC: call    cs:__guard_dispatch_icall_fptr
 * 00000001400443D2: mov     rax, [rbp+2480h+lpMem]
 * 00000001400443D6: mov     rdi, [rbp+2480h+dwBytes]
 * 00000001400443DA: test    rax, rax
 * 00000001400443DD: jz      short loc_1400443F2
 * 00000001400443DF: mov     rdx, rax
 * 00000001400443E2: mov     rcx, rdi
 * 00000001400443E5: mov     rax, cs:off_1400BC078
 * 00000001400443EC: call    cs:__guard_dispatch_icall_fptr
 * 00000001400443F2: mov     rax, cs:off_1400BC030
 * 00000001400443F9: mov     rcx, rdi
 * 00000001400443FC: call    cs:__guard_dispatch_icall_fptr
 * 0000000140044402: xor     eax, eax
 * 0000000140044404: cmp     [rbp+2480h+var_24C8], eax
 * 0000000140044407: jl      loc_1400444BA
 * 000000014004440D: cmp     dword ptr [rsp+2580h+var_2518], r13d
 * 0000000140044412: jnz     short loc_140044458
 * 0000000140044414: mov     r9d, dword ptr [rbp+2480h+var_24C0]
 * 0000000140044418: mov     r8d, dword ptr [rbp+2480h+var_1024+4]
 * 000000014004441F: mov     edx, dword ptr [rbp+2480h+var_1024]
 * 0000000140044425: mov     rcx, [rbp+2480h+var_2448]
 * 0000000140044429: mov     [rsp+2580h+var_2540], 0CC0020h
 * 0000000140044431: mov     [rsp+2580h+var_2548], eax
 * 0000000140044435: mov     [rsp+2580h+var_2550], eax
 * 0000000140044439: mov     rax, [rbp+2480h+var_2450]
 * 000000014004443D: mov     qword ptr [rsp+2580h+var_2558], rax
 * 0000000140044442: mov     eax, dword ptr [rbp+2480h+var_24B8]
 * 0000000140044445: mov     dword ptr [rsp+2580h+var_2560], eax
 * 0000000140044449: mov     rax, cs:?g_FuncAddress@WARBIRD@@3PAPEAXA; void * near * WARBIRD::g_FuncAddress
 * 0000000140044450: call    cs:__guard_dispatch_icall_fptr
 * 0000000140044456: jmp     short loc_1400444A5
 * 0000000140044458: mov     ecx, dword ptr [rbp+2480h+var_24F8]
 * 000000014004445B: xor     edx, edx
 * 000000014004445D: mov     eax, dword ptr [rbp+2480h+var_24C0]
 * 0000000140044460: mov     r9d, eax
 * 0000000140044463: mov     r10, [rbp+2480h+var_2450]
 * 0000000140044467: mov     r8d, dword ptr [rbp+2480h+var_1A68+4]
 * 000000014004446E: mov     [rsp+2580h+var_2530], ecx
 * 0000000140044472: mov     ecx, dword ptr [rbp+2480h+var_24B8]
 * 0000000140044475: mov     [rsp+2580h+var_2538], ecx
 * 0000000140044479: mov     [rsp+2580h+var_2540], eax
 * 000000014004447D: mov     rax, cs:off_1400BC040
 * 0000000140044484: mov     [rsp+2580h+var_2548], edx
 * 0000000140044488: mov     [rsp+2580h+var_2550], edx
 * 000000014004448C: mov     edx, dword ptr [rbp+2480h+var_1A68]
 * 0000000140044492: mov     qword ptr [rsp+2580h+var_2558], r10
 * 0000000140044497: mov     dword ptr [rsp+2580h+var_2560], ecx
 * 000000014004449B: mov     rcx, [rbp+2480h+var_2448]
 * 000000014004449F: call    cs:__guard_dispatch_icall_fptr
 * 00000001400444A5: mov     edx, dword ptr [rsp+2580h+var_2510]
 * 00000001400444A9: mov     rcx, [rbp+2480h+var_2448]
 * 00000001400444AD: mov     rax, cs:off_1400BC080
 * 00000001400444B4: call    cs:__guard_dispatch_icall_fptr
 * 00000001400444BA: mov     rax, [rbp+2480h+var_2460]
 * 00000001400444BE: xor     edi, edi
 * 00000001400444C0: test    rax, rax
 * 00000001400444C3: jz      short loc_1400444D5
 * 00000001400444C5: mov     rcx, rax
 * 00000001400444C8: mov     rax, cs:off_1400BC038
 * 00000001400444CF: call    cs:__guard_dispatch_icall_fptr
 * 00000001400444D5: mov     rax, [rbp+2480h+var_2450]
 * 00000001400444D9: test    rax, rax
 * 00000001400444DC: jz      short loc_1400444EE
 * 00000001400444DE: mov     rcx, rax
 * 00000001400444E1: mov     rax, cs:off_1400BC030
 * 00000001400444E8: call    cs:__guard_dispatch_icall_fptr
 * 00000001400444EE: mov     rax, [rbp+2480h+var_2440]
 * 00000001400444F2: test    rax, rax
 * 00000001400444F5: jz      short loc_14004450B
 * 00000001400444F7: mov     rcx, rax
 * 00000001400444FA: mov     rax, cs:off_1400BC038
 * 0000000140044501: call    cs:__guard_dispatch_icall_fptr
 * 0000000140044507: jmp     short loc_14004450B
 * 0000000140044509: xor     edi, edi
 * 000000014004450B: mov     rax, [rbp+2480h+var_1058]
 * 0000000140044512: or      rsi, 0FFFFFFFFFFFFFFFFh
 * 0000000140044516: test    rax, rax
 * 0000000140044519: jz      short loc_140044551
 * 000000014004451B: mov     rcx, rsi
 * 000000014004451E: inc     rcx
 * 0000000140044521: cmp     [rax+rcx*2], di
 * 0000000140044525: jnz     short loc_14004451E
 * 0000000140044527: mov     rdi, [rbp+2480h+var_1058]
 * 000000014004452E: lea     rcx, ds:2[rcx*2]
 * 0000000140044536: xor     eax, eax
 * 0000000140044538: rep stosb
 * 000000014004453A: mov     rcx, [rbp+2480h+var_1058]; void *
 * 0000000140044541: call    ?MemoryFree@@YAXPEAX@Z; MemoryFree(void *)
 * 0000000140044546: xor     eax, eax
 * 0000000140044548: mov     [rbp+2480h+var_1058], rax
 * 000000014004454F: xor     edi, edi
 * 0000000140044551: mov     rax, [rbp+2480h+var_1050]
 * 0000000140044558: test    rax, rax
 * 000000014004455B: jz      short loc_140044591
 * 000000014004455D: mov     rcx, rsi
 * 0000000140044560: inc     rcx
 * 0000000140044563: cmp     [rax+rcx*2], di
 * 0000000140044567: jnz     short loc_140044560
 * 0000000140044569: mov     rdi, [rbp+2480h+var_1050]
 * 0000000140044570: lea     rcx, ds:2[rcx*2]
 * 0000000140044578: xor     eax, eax
 * 000000014004457A: rep stosb
 * 000000014004457C: mov     rcx, [rbp+2480h+var_1050]; void *
 * 0000000140044583: call    ?MemoryFree@@YAXPEAX@Z; MemoryFree(void *)
 * 0000000140044588: xor     eax, eax
 * 000000014004458A: mov     [rbp+2480h+var_1050], rax
 * 0000000140044591: mov     rdi, [rbp+2480h+var_1048]
 * 0000000140044598: test    rdi, rdi
 * 000000014004459B: jz      short loc_1400445CA
 * 000000014004459D: mov     rcx, rsi
 * 00000001400445A0: inc     rcx
 * 00000001400445A3: cmp     [rdi+rcx*2], ax
 * 00000001400445A7: jnz     short loc_1400445A0
 * 00000001400445A9: lea     rcx, ds:2[rcx*2]
 * 00000001400445B1: xor     eax, eax
 * 00000001400445B3: rep stosb
 * 00000001400445B5: mov     rcx, [rbp+2480h+var_1048]; void *
 * 00000001400445BC: call    ?MemoryFree@@YAXPEAX@Z; MemoryFree(void *)
 * 00000001400445C1: xor     eax, eax
 * 00000001400445C3: mov     [rbp+2480h+var_1048], rax
 * 00000001400445CA: mov     rcx, [rbp+2480h+var_1040]
 * 00000001400445D1: test    rcx, rcx
 * 00000001400445D4: jz      short loc_1400445EC
 * 00000001400445D6: mov     rax, cs:off_1400BC038
 * 00000001400445DD: call    cs:__guard_dispatch_icall_fptr
 * 00000001400445E3: xor     eax, eax
 * 00000001400445E5: mov     [rbp+2480h+var_1040], rax
 * 00000001400445EC: mov     rcx, [rbp+2480h+var_1038]
 * 00000001400445F3: test    rcx, rcx
 * 00000001400445F6: jz      short loc_14004460E
 * 00000001400445F8: mov     rax, cs:off_1400BC038
 * 00000001400445FF: call    cs:__guard_dispatch_icall_fptr
 * 0000000140044605: xor     eax, eax
 * 0000000140044607: mov     [rbp+2480h+var_1038], rax
 * 000000014004460E: mov     rcx, [rbp+2480h+var_1030]
 * 0000000140044615: test    rcx, rcx
 * 0000000140044618: jz      short loc_140044630
 * 000000014004461A: mov     rax, cs:off_1400BC038
 * 0000000140044621: call    cs:__guard_dispatch_icall_fptr
 * 0000000140044627: xor     eax, eax
 * 0000000140044629: mov     [rbp+2480h+var_1030], rax
 * 0000000140044630: xor     eax, eax
 * 0000000140044632: lock cmpxchg cs:g_WarbirdSecureFunctionsLock, r13d
 * 000000014004463B: jnz     short loc_140044630
 * 000000014004463D: mov     eax, cs:g_WarbirdSecureFunctionsRefCount
 * 0000000140044643: xor     edi, edi
 * 0000000140044645: test    eax, eax
 * 0000000140044647: jle     short loc_1400446A6
 * 0000000140044649: sub     eax, r13d
 * 000000014004464C: mov     cs:g_WarbirdSecureFunctionsRefCount, eax
 * 0000000140044652: jnz     short loc_1400446A6
 * 0000000140044654: lea     rdi, ?g_arModuleInfo@WARBIRD@@3PAU_MODULE_INFO@1@A; WARBIRD::_MODULE_INFO near * WARBIRD::g_arModuleInfo
 * 000000014004465B: mov     rsi, rbx
 * 000000014004465E: xor     eax, eax
 * 0000000140044660: mov     rcx, [rdi]; hLibModule
 * 0000000140044663: test    rcx, rcx
 * 0000000140044666: jz      short loc_140044670
 * 0000000140044668: call    cs:__imp_FreeLibrary
 * 000000014004466E: xor     eax, eax
 * 0000000140044670: add     rdi, 18h
 * 0000000140044674: sub     rsi, r13
 * 0000000140044677: jnz     short loc_140044660
 * 0000000140044679: xor     edx, edx; Val
 * 000000014004467B: lea     r8d, [rsi+60h]; Size
 * 000000014004467F: lea     rcx, ?g_arModuleInfo@WARBIRD@@3PAU_MODULE_INFO@1@A; void *
 * 0000000140044686: call    memset_0
 * 000000014004468B: mov     r8d, 170h; Size
 * 0000000140044691: lea     rdx, off_1400958C0; Src
 * 0000000140044698: lea     rcx, ?g_FuncAddress@WARBIRD@@3PAPEAXA; void *
 * 000000014004469F: call    memcpy_0
 * 00000001400446A4: xor     edi, edi
 * 00000001400446A6: mov     eax, edi
 * 00000001400446A8: xchg    eax, cs:g_WarbirdSecureFunctionsLock
 * 00000001400446AE: mov     eax, cs:?g_WarbirdNotificationInformation@@3T_NOTIFICATION_INFORMATION@@A; _NOTIFICATION_INFORMATION g_WarbirdNotificationInformation
 * 00000001400446B4: mov     dword ptr [rsp+2580h+var_2518], eax
 * 00000001400446B8: mov     rax, cs:off_1400BC098
 * 00000001400446BF: call    cs:__guard_dispatch_icall_fptr
 * 00000001400446C5: xor     edx, edx; Val
 * 00000001400446C7: mov     [rbp+2480h+var_740], edi
 * 00000001400446CD: sub     eax, dword ptr cs:?g_WarbirdPaintInitTime@@3_KA; unsigned __int64 g_WarbirdPaintInitTime
 * 00000001400446D3: lea     rcx, [rbp+2480h+var_738]; void *
 * 00000001400446DA: mov     [rbp+2480h+var_2450], rax
 * 00000001400446DE: lea     r8d, [rdx+38h]; Size
 * 00000001400446E2: call    memset_0
 * 00000001400446E7: xor     eax, eax
 * 00000001400446E9: lock cmpxchg cs:g_WarbirdSecureFunctionsLock, r13d
 * 00000001400446F2: jnz     short loc_1400446E7
 * 00000001400446F4: mov     eax, cs:g_WarbirdSecureFunctionsRefCount
 * 00000001400446FA: test    eax, eax
 * 00000001400446FC: jnz     loc_140044CF0
 * 0000000140044702: xor     eax, eax
 * 0000000140044704: mov     ecx, 338h
 * 0000000140044709: mov     dword ptr [rsp+2580h+var_2510], eax
 * 000000014004470D: mov     dword ptr [rbp+2480h+var_24C0], eax
 * 0000000140044710: mov     [rbp+2480h+var_1BC0], rax
 * 0000000140044717: mov     [rbp+2480h+var_1BB8], rax
 * 000000014004471E: call    WlSecureDesktop_midl_user_allocate
 * 0000000140044723: xor     r9d, r9d
 * 0000000140044726: mov     [rbp+2480h+var_2460], rax
 * 000000014004472A: test    rax, rax
 * 000000014004472D: jz      loc_140044C6C
 * 0000000140044733: mov     r15d, r9d
 * 0000000140044736: mov     [rbp+2480h+var_2190], r9d
 * 000000014004473D: or      r14d, 0FFFFFFFFh
 * 0000000140044741: mov     [rbp+2480h+var_218C], r9d
 * 0000000140044748: mov     r8d, r9d
 * 000000014004474B: lea     r12, [rax+7]
 * 000000014004474F: mov     r11d, r9d
 * 0000000140044752: lea     rsi, unk_14009E9D2
 * 0000000140044759: lea     ecx, [r9+67h]
 * 000000014004475D: movzx   eax, byte ptr [rsi-1]
 * 0000000140044761: movzx   r10d, byte ptr [rsi-2]
 * 0000000140044766: movzx   r9d, byte ptr [rsi+2]
 * 000000014004476B: shl     r10d, 8
 * 000000014004476F: or      r10d, eax
 * 0000000140044772: shl     r9d, 8
 * 0000000140044776: movzx   eax, byte ptr [rsi]
 * 0000000140044779: lea     rsi, [rsi+8]
 * 000000014004477D: shl     r10d, 8
 * 0000000140044781: or      r10d, eax
 * 0000000140044784: movzx   eax, byte ptr [rsi-7]
 * 0000000140044788: shl     r10d, 8
 * 000000014004478C: or      r10d, eax
 * 000000014004478F: movzx   eax, byte ptr [rsi-5]
 * 0000000140044793: or      r9d, eax
 * 0000000140044796: xor     r11d, r10d
 * 0000000140044799: movzx   eax, byte ptr [rsi-4]
 * 000000014004479D: shl     r9d, 8
 * 00000001400447A1: or      r9d, eax
 * 00000001400447A4: movzx   eax, byte ptr [rsi-3]
 * 00000001400447A8: shl     r9d, 8
 * 00000001400447AC: or      r9d, eax
 * 00000001400447AF: xor     r8d, r9d
 * 00000001400447B2: xor     r8d, r11d
 * 00000001400447B5: xor     r8d, 0AC987321h
 * 00000001400447BC: lea     eax, [r8+54969FA2h]
 * 00000001400447C3: rol     eax, 5
 * 00000001400447C6: imul    edx, eax, 137Fh
 * 00000001400447CC: mov     eax, r8d
 * 00000001400447CF: rol     eax, 0Ah
 * 00000001400447D2: add     edx, eax
 * 00000001400447D4: xor     r11d, edx
 * 00000001400447D7: lea     eax, [r11+7F1137Fh]
 * 00000001400447DE: ror     eax, 9
 * 00000001400447E1: imul    edx, eax, 0AB69h
 * 00000001400447E7: mov     eax, r11d
 * 00000001400447EA: rol     eax, 2
 * 00000001400447ED: sub     edx, eax
 * 00000001400447EF: xor     r8d, edx
 * 00000001400447F2: imul    edx, r8d, 605Eh
 * 00000001400447F9: mov     eax, r8d
 * 00000001400447FC: shr     eax, 0Dh
 * 00000001400447FF: sub     edx, eax
 * 0000000140044801: sub     edx, 756C8A2h
 * 0000000140044807: xor     r11d, edx
 * 000000014004480A: mov     eax, r11d
 * 000000014004480D: xor     eax, 0AB69h
 * 0000000140044812: rol     eax, 6
 * 0000000140044815: imul    edx, eax, 7F1h
 * 000000014004481B: mov     eax, r11d
 * 000000014004481E: rol     eax, 2
 * 0000000140044821: sub     edx, eax
 * 0000000140044823: mov     eax, 7F1137Fh
 * 0000000140044828: xor     r8d, edx
 * 000000014004482B: mov     edx, r8d
 * 000000014004482E: xor     edx, 0AB69605Eh
 * 0000000140044834: sub     eax, edx
 * 0000000140044836: xor     r11d, eax
 * 0000000140044839: mov     eax, r11d
 * 000000014004483C: mov     edi, r11d
 * 000000014004483F: xor     eax, 137Fh
 * 0000000140044844: ror     edi, 6
 * 0000000140044847: imul    edx, eax, 0AB69h
 * 000000014004484D: xor     edi, edx
 * 000000014004484F: xor     r8d, edi
 * 0000000140044852: mov     edi, 0AB69605Eh
 * 0000000140044857: lea     eax, [r8+7F1137Fh]
 * 000000014004485E: ror     eax, 0Fh
 * 0000000140044861: imul    edx, eax, 605Eh
 * 0000000140044867: mov     eax, r8d
 * 000000014004486A: rol     eax, 2
 * 000000014004486D: add     edx, eax
 * 000000014004486F: xor     r11d, edx
 * 0000000140044872: lea     eax, [r11+54969FA2h]
 * 0000000140044879: ror     eax, 0Eh
 * 000000014004487C: imul    edx, eax, 7F1h
 * 0000000140044882: mov     eax, r11d
 * 0000000140044885: rol     eax, 8
 * 0000000140044888: sub     edx, eax
 * 000000014004488A: xor     r8d, edx
 * 000000014004488D: mov     eax, r8d
 * 0000000140044890: xor     eax, edi
 * 0000000140044892: ror     eax, 0Ch
 * 0000000140044895: imul    edx, eax, 137Fh
 * 000000014004489B: mov     eax, r8d
 * 000000014004489E: ror     eax, 0Ah
 * 00000001400448A1: xor     edx, eax
 * 00000001400448A3: xor     r11d, edx
 * 00000001400448A6: mov     eax, r11d
 * 00000001400448A9: xor     eax, 7F1h
 * 00000001400448AE: imul    edx, eax, 0AB69h
 * 00000001400448B4: mov     eax, r11d
 * 00000001400448B7: shr     eax, 0Ah
 * 00000001400448BA: xor     edx, eax
 * 00000001400448BC: xor     edx, r8d
 * 00000001400448BF: mov     eax, edx
 * 00000001400448C1: not     eax
 * 00000001400448C3: ror     eax, 5
 * 00000001400448C6: add     eax, 605Eh
 * 00000001400448CB: imul    eax, 7F1h
 * 00000001400448D1: xor     r11d, eax
 * 00000001400448D4: lea     r8d, [r11-7F1h]
 * 00000001400448DB: xor     r8d, edx
 * 00000001400448DE: xor     r8d, edi
 * 00000001400448E1: mov     eax, r8d
 * 00000001400448E4: xor     eax, 7F1h
 * 00000001400448E9: rol     eax, 2
 * 00000001400448EC: imul    edx, eax, 137Fh
 * 00000001400448F2: mov     eax, r8d
 * 00000001400448F5: shr     eax, 2
 * 00000001400448F8: add     edx, eax
 * 00000001400448FA: xor     r11d, edx
 * 00000001400448FD: lea     eax, [r11-7F1137Fh]
 * 0000000140044904: ror     eax, 6
 * 0000000140044907: imul    edx, eax, 0AB69h
 * 000000014004490D: mov     eax, r11d
 * 0000000140044910: rol     eax, 7
 * 0000000140044913: add     edx, eax
 * 0000000140044915: xor     r8d, edx
 * 0000000140044918: mov     eax, r8d
 * 000000014004491B: mov     edi, r8d
 * 000000014004491E: xor     eax, 137Fh
 * 0000000140044923: ror     edi, 9
 * 0000000140044926: imul    edx, eax, 605Eh
 * 000000014004492C: add     edi, edx
 * 000000014004492E: xor     r11d, edi
 * 0000000140044931: mov     eax, r11d
 * 0000000140044934: xor     eax, 0AB69h
 * 0000000140044939: rol     eax, 5
 * 000000014004493C: imul    edx, eax, 7F1h
 * 0000000140044942: mov     eax, r11d
 * 0000000140044945: rol     eax, 7
 * 0000000140044948: add     edx, eax
 * 000000014004494A: xor     r8d, edx
 * 000000014004494D: mov     edi, r8d
 * 0000000140044950: xor     edi, r11d
 * 0000000140044953: xor     edi, 0AC987321h
 * 0000000140044959: mov     eax, edi
 * 000000014004495B: ror     eax, 3
 * 000000014004495E: imul    edx, eax, 137Fh
 * 0000000140044964: sub     edx, 0D0DD417h
 * 000000014004496A: xor     r8d, edx
 * 000000014004496D: lea     eax, [r8-7F1137Fh]
 * 0000000140044974: ror     eax, 1
 * 0000000140044976: imul    edx, eax, 605Eh
 * 000000014004497C: mov     eax, r8d
 * 000000014004497F: ror     eax, 6
 * 0000000140044982: sub     edx, eax
 * 0000000140044984: xor     edi, edx
 * 0000000140044986: lea     eax, [rdi-54969FA2h]
 * 000000014004498C: rol     eax, 3
 * 000000014004498F: imul    edx, eax, 7F1h
 * 0000000140044995: mov     eax, edi
 * 0000000140044997: rol     eax, 0Eh
 * 000000014004499A: add     edx, eax
 * 000000014004499C: xor     r8d, edx
 * 000000014004499F: lea     eax, [r8-54969FA2h]
 * 00000001400449A6: rol     eax, 0Fh
 * 00000001400449A9: imul    edx, eax, 137Fh
 * 00000001400449AF: mov     eax, r8d
 * 00000001400449B2: ror     eax, 0Eh
 * 00000001400449B5: sub     edx, eax
 * 00000001400449B7: xor     edi, edx
 * 00000001400449B9: mov     eax, edi
 * 00000001400449BB: xor     eax, 605Eh
 * 00000001400449C0: imul    edx, eax, 0AB69h
 * 00000001400449C6: mov     eax, edi
 * 00000001400449C8: shr     eax, 3
 * 00000001400449CB: xor     edx, eax
 * 00000001400449CD: xor     r8d, edx
 * 00000001400449D0: mov     eax, r8d
 * 00000001400449D3: xor     eax, 7F1137Fh
 * 00000001400449D8: rol     eax, 4
 * 00000001400449DB: imul    edx, eax, 605Eh
 * 00000001400449E1: mov     eax, r8d
 * 00000001400449E4: rol     eax, 2
 * 00000001400449E7: xor     r8d, r14d
 * 00000001400449EA: mov     [rbp+2480h+var_2190], r8d
 * 00000001400449F1: mov     r14d, r9d
 * 00000001400449F4: xor     edx, eax
 * 00000001400449F6: xor     edx, r15d
 * 00000001400449F9: mov     r15d, r10d
 * 00000001400449FC: xor     edi, edx
 * 00000001400449FE: mov     [rbp+2480h+var_218C], edi
 * 0000000140044A04: mov     [r12-4], dil
 * 0000000140044A09: mov     al, byte ptr [rbp+2480h+var_2190]
 * 0000000140044A0F: ror     [rbp+2480h+var_218C], 8
 * 0000000140044A16: mov     [r12], al
 * 0000000140044A1A: lea     r12, [r12+8]
 * 0000000140044A1F: ror     [rbp+2480h+var_2190], 8
 * 0000000140044A26: mov     al, byte ptr [rbp+2480h+var_218C]
 * 0000000140044A2C: mov     [r12-0Dh], al
 * 0000000140044A31: mov     al, byte ptr [rbp+2480h+var_2190]
 * 0000000140044A37: ror     [rbp+2480h+var_218C], 8
 * 0000000140044A3E: mov     [r12-9], al
 * 0000000140044A43: ror     [rbp+2480h+var_2190], 8
 * 0000000140044A4A: mov     al, byte ptr [rbp+2480h+var_218C]
 * 0000000140044A50: mov     [r12-0Eh], al
 * 0000000140044A55: ror     [rbp+2480h+var_218C], 8
 * 0000000140044A5C: mov     al, byte ptr [rbp+2480h+var_2190]
 * 0000000140044A62: mov     [r12-0Ah], al
 * 0000000140044A67: ror     [rbp+2480h+var_2190], 8
 * 0000000140044A6E: mov     al, byte ptr [rbp+2480h+var_218C]
 * 0000000140044A74: mov     [r12-0Fh], al
 * 0000000140044A79: mov     al, byte ptr [rbp+2480h+var_2190]
 * 0000000140044A7F: mov     [r12-0Bh], al
 * 0000000140044A84: mov     r11d, [rbp+2480h+var_218C]
 * 0000000140044A8B: mov     r8d, [rbp+2480h+var_2190]
 * 0000000140044A92: ror     r11d, 8
 * 0000000140044A96: ror     r8d, 8
 * 0000000140044A9A: mov     [rbp+2480h+var_218C], r11d
 * 0000000140044AA1: mov     [rbp+2480h+var_2190], r8d
 * 0000000140044AA8: sub     rcx, r13
 * 0000000140044AAB: jnz     loc_14004475D
 * 0000000140044AB1: mov     r12d, [rbp+2480h+var_2468]
 * 0000000140044AB5: xor     r9d, r9d
 * 0000000140044AB8: mov     rdx, [rbp+2480h+var_2460]
 * 0000000140044ABC: mov     eax, r9d
 * 0000000140044ABF: mov     cl, al
 * 0000000140044AC1: mov     esi, eax
 * 0000000140044AC3: mov     r14, 0C81ECB17B1B54A58h
 * 0000000140044ACD: mov     r15, 7F1137FAB69605Eh
 * 0000000140044AD7: mov     edi, 338h
 * 0000000140044ADC: xor     cl, [rax+rdx]
 * 0000000140044ADF: add     rax, r13
 * 0000000140044AE2: cmp     rax, rdi
 * 0000000140044AE5: jb      short loc_140044ADC
 * 0000000140044AE7: movzx   eax, cl
 * 0000000140044AEA: cmp     rax, cs:qword_14009ED08
 * 0000000140044AF1: jz      short loc_140044AFA
 * 0000000140044AF3: mov     edi, 0C004D501h
 * 0000000140044AF8: jmp     short loc_140044B0D
 * 0000000140044AFA: mov     [rbp+2480h+var_1BC0], rdx
 * 0000000140044B01: mov     rdx, r9
 * 0000000140044B04: mov     [rbp+2480h+var_1BB8], rdi
 * 0000000140044B0B: mov     edi, edx
 * 0000000140044B0D: test    rdx, rdx
 * 0000000140044B10: jz      short loc_140044B1D
 * 0000000140044B12: mov     rcx, rdx; void *
 * 0000000140044B15: call    ?MemoryFree@@YAXPEAX@Z; MemoryFree(void *)
 * 0000000140044B1A: xor     r9d, r9d
 * 0000000140044B1D: test    edi, edi
 * 0000000140044B1F: js      loc_140044C6C
 * 0000000140044B25: mov     rax, [rbp+2480h+var_1BB8]
 * 0000000140044B2C: lea     rcx, ?g_arModuleInfo@WARBIRD@@3PAU_MODULE_INFO@1@A; void *
 * 0000000140044B33: mov     rdi, [rbp+2480h+var_1BC0]
 * 0000000140044B3A: xor     edx, edx; Val
 * 0000000140044B3C: lea     r8d, [rdx+60h]; Size
 * 0000000140044B40: mov     [rdi+rax-1], r9b
 * 0000000140044B45: call    memset_0
 * 0000000140044B4A: xor     r9d, r9d
 * 0000000140044B4D: jmp     loc_140044C61
 * 0000000140044B52: mov     rdx, rdi; lpModuleName
 * 0000000140044B55: or      rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140044B59: inc     rax
 * 0000000140044B5C: cmp     [rdi+rax*2], r9w
 * 0000000140044B61: jnz     short loc_140044B59
 * 0000000140044B63: lea     rdi, [rdi+rax*2]
 * 0000000140044B67: mov     eax, dword ptr [rbp+2480h+var_24C0]
 * 0000000140044B6A: add     rdi, 2
 * 0000000140044B6E: lea     rcx, [rax+rax*2]
 * 0000000140044B72: lea     rax, ?g_arModuleInfo@WARBIRD@@3PAU_MODULE_INFO@1@A; WARBIRD::_MODULE_INFO near * WARBIRD::g_arModuleInfo
 * 0000000140044B79: lea     r8, [rax+rcx*8]; phModule
 * 0000000140044B7D: xor     ecx, ecx; dwFlags
 * 0000000140044B7F: mov     [rbp+2480h+var_2460], r8
 * 0000000140044B83: call    cs:__imp_GetModuleHandleExW
 * 0000000140044B89: xor     r9d, r9d
 * 0000000140044B8C: test    eax, eax
 * 0000000140044B8E: jz      loc_140044C6C
 * 0000000140044B94: mov     r8, [rbp+2480h+var_2460]
 * 0000000140044B98: mov     ecx, 5A4Dh
 * 0000000140044B9D: mov     esi, r9d
 * 0000000140044BA0: mov     rax, [r8]
 * 0000000140044BA3: cmp     [rax], cx
 * 0000000140044BA6: jz      short loc_140044BAF
 * 0000000140044BA8: mov     esi, 0C000007Bh
 * 0000000140044BAD: jmp     short loc_140044BFA
 * 0000000140044BAF: movsxd  rcx, dword ptr [rax+3Ch]
 * 0000000140044BB3: cmp     ecx, 10000000h
 * 0000000140044BB9: jnb     short loc_140044BA8
 * 0000000140044BBB: add     rcx, [r8]
 * 0000000140044BBE: cmp     rcx, [r8]
 * 0000000140044BC1: jb      short loc_140044BA8
 * 0000000140044BC3: cmp     dword ptr [rcx], 4550h
 * 0000000140044BC9: jnz     short loc_140044BA8
 * 0000000140044BCB: movzx   eax, word ptr [rcx+18h]
 * 0000000140044BCF: mov     edx, 10Bh
 * 0000000140044BD4: sub     ax, dx
 * 0000000140044BD7: mov     edx, 0FEFFh
 * 0000000140044BDC: test    dx, ax
 * 0000000140044BDF: jz      short loc_140044BE8
 * 0000000140044BE1: mov     esi, 0C000000Dh
 * 0000000140044BE6: jmp     short loc_140044BFA
 * 0000000140044BE8: mov     rax, [rcx+88h]
 * 0000000140044BEF: mov     [r8+0Ch], rax
 * 0000000140044BF3: mov     eax, [rcx+50h]
 * 0000000140044BF6: mov     [r8+8], eax
 * 0000000140044BFA: mov     eax, [rdi]
 * 0000000140044BFC: mov     ecx, r9d
 * 0000000140044BFF: add     rdi, rbx
 * 0000000140044C02: mov     dword ptr [rbp+2480h+var_24F8], eax
 * 0000000140044C05: mov     dword ptr [rbp+2480h+var_24B8], ecx
 * 0000000140044C08: test    eax, eax
 * 0000000140044C0A: jz      short loc_140044C5D
 * 0000000140044C0C: mov     rdx, rdi; lpProcName
 * 0000000140044C0F: or      rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140044C13: inc     rax
 * 0000000140044C16: cmp     [rdi+rax], r9b
 * 0000000140044C1A: jnz     short loc_140044C13
 * 0000000140044C1C: inc     rdi
 * 0000000140044C1F: add     rdi, rax
 * 0000000140044C22: test    esi, esi
 * 0000000140044C24: js      short loc_140044C4D
 * 0000000140044C26: mov     rcx, [r8]; hModule
 * 0000000140044C29: call    cs:__imp_GetProcAddress
 * 0000000140044C2F: xor     r9d, r9d
 * 0000000140044C32: test    rax, rax
 * 0000000140044C35: jz      short loc_140044C71
 * 0000000140044C37: mov     ecx, dword ptr [rsp+2580h+var_2510]
 * 0000000140044C3B: lea     rdx, ?g_FuncAddress@WARBIRD@@3PAPEAXA; void * near * WARBIRD::g_FuncAddress
 * 0000000140044C42: mov     r8, [rbp+2480h+var_2460]
 * 0000000140044C46: mov     [rdx+rcx*8], rax
 * 0000000140044C4A: mov     ecx, dword ptr [rbp+2480h+var_24B8]
 * 0000000140044C4D: add     dword ptr [rsp+2580h+var_2510], r13d
 * 0000000140044C52: add     ecx, r13d
 * 0000000140044C55: mov     dword ptr [rbp+2480h+var_24B8], ecx
 * 0000000140044C58: cmp     ecx, dword ptr [rbp+2480h+var_24F8]
 * 0000000140044C5B: jb      short loc_140044C0C
 * 0000000140044C5D: add     dword ptr [rbp+2480h+var_24C0], r13d
 * 0000000140044C61: cmp     [rdi], r9b
 * 0000000140044C64: jnz     loc_140044B52
 * 0000000140044C6A: jmp     short loc_140044C71
 * 0000000140044C6C: mov     esi, 0C000007Ah
 * 0000000140044C71: cmp     [rbp+2480h+var_1BC0], r9
 * 0000000140044C78: jz      short loc_140044C95
 * 0000000140044C7A: call    cs:__imp_GetProcessHeap
 * 0000000140044C80: mov     r8, [rbp+2480h+var_1BC0]; lpMem
 * 0000000140044C87: xor     edx, edx; dwFlags
 * 0000000140044C89: mov     rcx, rax; hHeap
 * 0000000140044C8C: call    cs:__imp_HeapFree
 * 0000000140044C92: xor     r9d, r9d
 * 0000000140044C95: test    esi, esi
 * 0000000140044C97: jns     short loc_140044CEA
 * 0000000140044C99: lea     rdi, ?g_arModuleInfo@WARBIRD@@3PAU_MODULE_INFO@1@A; WARBIRD::_MODULE_INFO near * WARBIRD::g_arModuleInfo
 * 0000000140044CA0: mov     rsi, rbx
 * 0000000140044CA3: mov     rcx, [rdi]; hLibModule
 * 0000000140044CA6: test    rcx, rcx
 * 0000000140044CA9: jz      short loc_140044CB4
 * 0000000140044CAB: call    cs:__imp_FreeLibrary
 * 0000000140044CB1: xor     r9d, r9d
 * 0000000140044CB4: add     rdi, 18h
 * 0000000140044CB8: sub     rsi, r13
 * 0000000140044CBB: jnz     short loc_140044CA3
 * 0000000140044CBD: xor     edx, edx; Val
 * 0000000140044CBF: lea     r8d, [rsi+60h]; Size
 * 0000000140044CC3: lea     rcx, ?g_arModuleInfo@WARBIRD@@3PAU_MODULE_INFO@1@A; void *
 * 0000000140044CCA: call    memset_0
 * 0000000140044CCF: mov     r8d, 170h; Size
 * 0000000140044CD5: lea     rdx, off_1400958C0; Src
 * 0000000140044CDC: lea     rcx, ?g_FuncAddress@WARBIRD@@3PAPEAXA; void *
 * 0000000140044CE3: call    memcpy_0
 * 0000000140044CE8: jmp     short loc_140044CF9
 * 0000000140044CEA: mov     eax, cs:g_WarbirdSecureFunctionsRefCount
 * 0000000140044CF0: add     eax, r13d
 * 0000000140044CF3: mov     cs:g_WarbirdSecureFunctionsRefCount, eax
 * 0000000140044CF9: mov     rcx, [rbp+2480h+var_2450]
 * 0000000140044CFD: lea     r9, [rbp+2480h+var_740]
 * 0000000140044D04: xor     eax, eax
 * 0000000140044D06: mov     r8d, ebx
 * 0000000140044D09: xchg    eax, cs:g_WarbirdSecureFunctionsLock
 * 0000000140044D0F: mov     eax, dword ptr [rsp+2580h+var_2518]
 * 0000000140044D13: mov     edx, 2021h
 * 0000000140044D18: mov     [rbp+2480h+var_708], eax
 * 0000000140044D1E: mov     rax, cs:qword_1400BC0D0
 * 0000000140044D25: mov     [rbp+2480h+var_738], ecx
 * 0000000140044D2B: xor     ecx, ecx
 * 0000000140044D2D: mov     [rbp+2480h+var_740], r13d
 * 0000000140044D34: mov     [rbp+2480h+var_728], 9966F291h
 * 0000000140044D3E: mov     [rbp+2480h+var_730], r13d
 * 0000000140044D45: mov     [rbp+2480h+var_718], r13d
 * 0000000140044D4C: mov     [rbp+2480h+var_720], r13d
 * 0000000140044D53: mov     [rbp+2480h+var_710], r13d
 * 0000000140044D5A: call    cs:__guard_dispatch_icall_fptr
 * 0000000140044D60: xor     eax, eax
 * 0000000140044D62: lock cmpxchg cs:g_WarbirdSecureFunctionsLock, r13d
 * 0000000140044D6B: jnz     short loc_140044D60
 * 0000000140044D6D: mov     eax, cs:g_WarbirdSecureFunctionsRefCount
 * 0000000140044D73: xor     edx, edx
 * 0000000140044D75: test    eax, eax
 * 0000000140044D77: jle     short loc_140044DD4
 * 0000000140044D79: sub     eax, r13d
 * 0000000140044D7C: mov     cs:g_WarbirdSecureFunctionsRefCount, eax
 * 0000000140044D82: jnz     short loc_140044DD4
 * 0000000140044D84: lea     rdi, ?g_arModuleInfo@WARBIRD@@3PAU_MODULE_INFO@1@A; WARBIRD::_MODULE_INFO near * WARBIRD::g_arModuleInfo
 * 0000000140044D8B: mov     rsi, rbx
 * 0000000140044D8E: mov     rcx, [rdi]; hLibModule
 * 0000000140044D91: test    rcx, rcx
 * 0000000140044D94: jz      short loc_140044D9E
 * 0000000140044D96: call    cs:__imp_FreeLibrary
 * 0000000140044D9C: xor     edx, edx
 * 0000000140044D9E: add     rdi, 18h
 * 0000000140044DA2: sub     rsi, r13
 * 0000000140044DA5: jnz     short loc_140044D8E
 * 0000000140044DA7: xor     edx, edx; Val
 * 0000000140044DA9: lea     r8d, [rsi+60h]; Size
 * 0000000140044DAD: lea     rcx, ?g_arModuleInfo@WARBIRD@@3PAU_MODULE_INFO@1@A; void *
 * 0000000140044DB4: call    memset_0
 * 0000000140044DB9: mov     r8d, 170h; Size
 * 0000000140044DBF: lea     rdx, off_1400958C0; Src
 * 0000000140044DC6: lea     rcx, ?g_FuncAddress@WARBIRD@@3PAPEAXA; void *
 * 0000000140044DCD: call    memcpy_0
 * 0000000140044DD2: xor     edx, edx
 * 0000000140044DD4: mov     eax, edx
 * 0000000140044DD6: xchg    eax, cs:g_WarbirdSecureFunctionsLock
 * 0000000140044DDC: mov     rdx, [rbp+2480h+var_2448]
 * 0000000140044DE0: xor     ecx, ecx
 * 0000000140044DE2: mov     rax, cs:off_1400BC160
 * 0000000140044DE9: call    cs:__guard_dispatch_icall_fptr
 * 0000000140044DEF: lea     rcx, [rbp+2480h+var_1C50]
 * 0000000140044DF6: call    ?Reset@?$SH@PEAXVSH_HANDLE@@@@QEAAXXZ; SH<void *,SH_HANDLE>::Reset(void)
 * 0000000140044DFB: xor     r9d, r9d
 * 0000000140044DFE: cmp     [rbp+2480h+var_2290], r9d
 * 0000000140044E05: jz      loc_14004750E
 * 0000000140044E0B: xor     eax, eax
 * 0000000140044E0D: mov     [rbp+2480h+var_2448], r9
 * 0000000140044E11: mov     [rbp+2480h+var_1968], rax
 * 0000000140044E18: mov     edi, 0A0h
 * 0000000140044E1D: mov     [rbp+2480h+var_1960], rax
 * 0000000140044E24: lea     rax, ?DecryptionCipher@?1??WarbirdUmGetDecryptionCipher@@9@4PAEA; uchar near * `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher
 * 0000000140044E2B: mov     [rbp+2480h+var_1BB0], rax
 * 0000000140044E32: mov     [rbp+2480h+var_2450], r9
 * 0000000140044E36: mov     [rbp+2480h+var_1974+4], r9
 * 0000000140044E3D: mov     [rbp+2480h+var_2188], r9d
 * 0000000140044E44: mov     [rbp+2480h+var_1BA8], rdi
 * 0000000140044E4B: call    cs:__imp_GetProcessHeap
 * 0000000140044E51: mov     esi, 8
 * 0000000140044E56: mov     r8d, edi; dwBytes
 * 0000000140044E59: mov     rcx, rax; hHeap
 * 0000000140044E5C: mov     edx, esi; dwFlags
 * 0000000140044E5E: call    cs:__imp_HeapAlloc
 * 0000000140044E64: xor     r9d, r9d
 * 0000000140044E67: mov     [rbp+2480h+var_2460], rax
 * 0000000140044E6B: mov     rdi, rax
 * 0000000140044E6E: test    rax, rax
 * 0000000140044E71: jz      loc_14004745E
 * 0000000140044E77: mov     r8, [rbp+2480h+var_1BA8]; Size
 * 0000000140044E7E: mov     rcx, rax; void *
 * 0000000140044E81: mov     rdx, [rbp+2480h+var_1BB0]; Src
 * 0000000140044E88: call    memcpy_0
 * 0000000140044E8D: mov     [rbp+2480h+var_2448], rdi
 * 0000000140044E91: mov     edi, dword ptr [rbp+2480h+var_1BA8]
 * 0000000140044E97: mov     dword ptr [rsp+2580h+var_2518], edi
 * 0000000140044E9B: lea     rax, ?nDecryptionKey@?1??WarbirdUmGetDecryptionKey@@9@4_KA; unsigned __int64 `WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey
 * 0000000140044EA2: mov     [rbp+2480h+var_1B98], rsi
 * 0000000140044EA9: mov     [rbp+2480h+var_1BA0], rax
 * 0000000140044EB0: call    cs:__imp_GetProcessHeap
 * 0000000140044EB6: mov     r8d, esi; dwBytes
 * 0000000140044EB9: mov     edx, esi; dwFlags
 * 0000000140044EBB: mov     rcx, rax; hHeap
 * 0000000140044EBE: call    cs:__imp_HeapAlloc
 * 0000000140044EC4: xor     r9d, r9d
 * 0000000140044EC7: mov     [rbp+2480h+var_2440], rax
 * 0000000140044ECB: test    rax, rax
 * 0000000140044ECE: jz      loc_14004745E
 * 0000000140044ED4: mov     r8, [rbp+2480h+var_1B98]; Size
 * 0000000140044EDB: mov     rcx, rax; void *
 * 0000000140044EDE: mov     rdx, [rbp+2480h+var_1BA0]; Src
 * 0000000140044EE5: call    memcpy_0
 * 0000000140044EEA: mov     rax, [rbp+2480h+var_2440]
 * 0000000140044EEE: mov     r9, [rbp+2480h+var_1B98]
 * 0000000140044EF5: mov     [rbp+2480h+var_2450], rax
 * 0000000140044EF9: mov     [rbp+2480h+lpMem], r9
 * 0000000140044EFD: rdtsc
 * 0000000140044EFF: shl     rdx, 20h
 * 0000000140044F03: or      rax, rdx
 * 0000000140044F06: mov     [rbp+2480h+var_1B90], rax
 * 0000000140044F0D: xor     r11d, r11d
 * 0000000140044F10: lea     r8, [rbp+2480h+var_2184+4]
 * 0000000140044F17: mov     edx, ebx
 * 0000000140044F19: mov     dword ptr [rbp+2480h+var_2184], r11d
 * 0000000140044F20: mov     ecx, ebx
 * 0000000140044F22: call    RtlUIntAdd
 * 0000000140044F27: test    eax, eax
 * 0000000140044F29: js      loc_14004745B
 * 0000000140044F2F: mov     edx, dword ptr [rbp+2480h+var_2184+4]
 * 0000000140044F35: mov     [rbp+2480h+var_217C], edx
 * 0000000140044F3B: lea     r8, [rbp+2480h+var_2184]
 * 0000000140044F42: xor     ecx, ecx
 * 0000000140044F44: call    RtlUIntAdd
 * 0000000140044F49: mov     r10d, 10000000h
 * 0000000140044F4F: or      eax, r10d
 * 0000000140044F52: jl      loc_14004745B
 * 0000000140044F58: lea     r8, [rbp+2480h+var_2178]
 * 0000000140044F5F: mov     edx, edi
 * 0000000140044F61: mov     ecx, ebx
 * 0000000140044F63: call    RtlUIntAdd
 * 0000000140044F68: test    eax, eax
 * 0000000140044F6A: js      loc_14004745B
 * 0000000140044F70: mov     edx, [rbp+2480h+var_2178]
 * 0000000140044F76: mov     [rbp+2480h+var_217C], edx
 * 0000000140044F7C: mov     ecx, dword ptr [rbp+2480h+var_2184]
 * 0000000140044F82: lea     r8, [rbp+2480h+var_2184]
 * 0000000140044F89: call    RtlUIntAdd
 * 0000000140044F8E: or      eax, r10d
 * 0000000140044F91: jl      loc_14004745B
 * 0000000140044F97: lea     r8, [rbp+2480h+var_2174]
 * 0000000140044F9E: mov     edx, r9d
 * 0000000140044FA1: mov     ecx, ebx
 * 0000000140044FA3: call    RtlUIntAdd
 * 0000000140044FA8: xor     r9d, r9d
 * 0000000140044FAB: test    eax, eax
 * 0000000140044FAD: js      loc_14004745E
 * 0000000140044FB3: mov     edx, [rbp+2480h+var_2174]
 * 0000000140044FB9: mov     [rbp+2480h+var_217C], edx
 * 0000000140044FBF: mov     ecx, dword ptr [rbp+2480h+var_2184]
 * 0000000140044FC5: lea     r8, [rbp+2480h+var_2184]
 * 0000000140044FCC: call    RtlUIntAdd
 * 0000000140044FD1: or      eax, r10d
 * 0000000140044FD4: jl      loc_14004745E
 * 0000000140044FDA: lea     r8, [rbp+2480h+var_2170]
 * 0000000140044FE1: mov     edx, esi
 * 0000000140044FE3: mov     ecx, ebx
 * 0000000140044FE5: call    RtlUIntAdd
 * 0000000140044FEA: test    eax, eax
 * 0000000140044FEC: js      loc_14004745E
 * 0000000140044FF2: mov     edx, [rbp+2480h+var_2170]
 * 0000000140044FF8: mov     [rbp+2480h+var_217C], edx
 * 0000000140044FFE: mov     ecx, dword ptr [rbp+2480h+var_2184]
 * 0000000140045004: lea     r8, [rbp+2480h+var_2184]
 * 000000014004500B: call    RtlUIntAdd
 * 0000000140045010: or      eax, r10d
 * 0000000140045013: jl      loc_14004745E
 * 0000000140045019: mov     eax, dword ptr [rbp+2480h+var_2184]
 * 000000014004501F: mov     dword ptr [rbp+2480h+var_1974], eax
 * 0000000140045025: mov     edi, eax
 * 0000000140045027: call    cs:__imp_GetProcessHeap
 * 000000014004502D: mov     r8d, edi; dwBytes
 * 0000000140045030: mov     edx, esi; dwFlags
 * 0000000140045032: mov     rcx, rax; hHeap
 * 0000000140045035: call    cs:__imp_HeapAlloc
 * 000000014004503B: xor     r9d, r9d
 * 000000014004503E: mov     rdi, rax
 * 0000000140045041: test    rax, rax
 * 0000000140045044: jz      loc_14004745E
 * 000000014004504A: mov     [rbp+2480h+var_1974+4], rax
 * 0000000140045051: mov     [rbp+2480h+var_1978], r9d
 * 0000000140045058: mov     [rbp+2480h+var_2168], ebx
 * 000000014004505E: lea     r8, [rbp+2480h+var_1910]
 * 0000000140045065: mov     rdx, rbx
 * 0000000140045068: mov     rcx, rax
 * 000000014004506B: call    RtlULongLongAdd
 * 0000000140045070: test    eax, eax
 * 0000000140045072: js      loc_14004745E
 * 0000000140045078: mov     ecx, dword ptr [rbp+2480h+var_1974]
 * 000000014004507E: lea     rax, [rdi+8]
 * 0000000140045082: add     rcx, rdi
 * 0000000140045085: cmp     rax, rcx
 * 0000000140045088: ja      loc_14004745E
 * 000000014004508E: mov     rcx, [rbp+2480h+var_1910]
 * 0000000140045095: mov     [rdi], ebx
 * 0000000140045097: mov     eax, [rbp+2480h+var_2168]
 * 000000014004509D: mov     [rcx], eax
 * 000000014004509F: mov     edi, [rbp+2480h+var_1978]
 * 00000001400450A5: inc     edi
 * 00000001400450A7: mov     [rbp+2480h+var_1978], edi
 * 00000001400450AD: mov     r10d, dword ptr [rsp+2580h+var_2518]
 * 00000001400450B2: test    r10d, r10d
 * 00000001400450B5: jz      loc_1400451E7
 * 00000001400450BB: cmp     [rbp+2480h+var_1974+4], r9
 * 00000001400450C2: jnz     short loc_140045117
 * 00000001400450C4: lea     r8, [rbp+2480h+var_2160]
 * 00000001400450CB: mov     edx, r10d
 * 00000001400450CE: mov     ecx, ebx
 * 00000001400450D0: call    RtlUIntAdd
 * 00000001400450D5: test    eax, eax
 * 00000001400450D7: js      loc_14004745E
 * 00000001400450DD: mov     edx, [rbp+2480h+var_2160]
 * 00000001400450E3: mov     [rbp+2480h+var_215C], edx
 * 00000001400450E9: mov     ecx, dword ptr [rbp+2480h+var_1974]
 * 00000001400450EF: lea     r8, [rbp+2480h+var_1974]
 * 00000001400450F6: call    RtlUIntAdd
 * 00000001400450FB: test    eax, eax
 * 00000001400450FD: js      loc_14004745E
 * 0000000140045103: mov     edi, [rbp+2480h+var_1978]
 * 0000000140045109: add     edi, r13d
 * 000000014004510C: mov     [rbp+2480h+var_1978], edi
 * 0000000140045112: jmp     loc_1400451F4
 * 0000000140045117: mov     r9, [rbp+2480h+var_1974+4]
 * 000000014004511E: xor     eax, eax
 * 0000000140045120: mov     [rbp+2480h+var_1B88], r9
 * 0000000140045127: mov     r11d, eax
 * 000000014004512A: test    edi, edi
 * 000000014004512C: jz      short loc_14004517E
 * 000000014004512E: mov     edx, [r9]
 * 0000000140045131: lea     r8, [rbp+2480h+var_2158]
 * 0000000140045138: mov     ecx, ebx
 * 000000014004513A: call    RtlUIntAdd
 * 000000014004513F: test    eax, eax
 * 0000000140045141: js      loc_14004745B
 * 0000000140045147: mov     eax, [rbp+2480h+var_2158]
 * 000000014004514D: mov     [rbp+2480h+var_215C], eax
 * 0000000140045153: mov     edx, eax
 * 0000000140045155: lea     r8, [rbp+2480h+var_1B88]
 * 000000014004515C: mov     rcx, r9
 * 000000014004515F: call    RtlULongLongAdd
 * 0000000140045164: xor     r9d, r9d
 * 0000000140045167: test    eax, eax
 * 0000000140045169: js      loc_14004745E
 * 000000014004516F: mov     r9, [rbp+2480h+var_1B88]
 * 0000000140045176: add     r11d, r13d
 * 0000000140045179: cmp     r11d, edi
 * 000000014004517C: jb      short loc_14004512E
 * 000000014004517E: lea     r8, [rbp+2480h+var_1A30]
 * 0000000140045185: mov     rdx, rbx
 * 0000000140045188: mov     rcx, r9
 * 000000014004518B: call    RtlULongLongAdd
 * 0000000140045190: mov     dword ptr [rsp+2580h+var_2518], eax
 * 0000000140045194: test    eax, eax
 * 0000000140045196: js      loc_14004745B
 * 000000014004519C: mov     edx, dword ptr [rbp+2480h+var_1974]
 * 00000001400451A2: lea     rcx, [r10+4]
 * 00000001400451A6: add     rdx, [rbp+2480h+var_1974+4]
 * 00000001400451AD: add     rcx, r9
 * 00000001400451B0: mov     r8, r10; Size
 * 00000001400451B3: cmp     rcx, rdx
 * 00000001400451B6: ja      loc_14004745B
 * 00000001400451BC: mov     rdx, [rbp+2480h+var_2460]; Src
 * 00000001400451C0: mov     rcx, [rbp+2480h+var_1A30]; void *
 * 00000001400451C7: mov     [r9], r10d
 * 00000001400451CA: call    memcpy_0
 * 00000001400451CF: mov     edi, [rbp+2480h+var_1978]
 * 00000001400451D5: mov     eax, dword ptr [rsp+2580h+var_2518]
 * 00000001400451D9: add     edi, r13d
 * 00000001400451DC: mov     [rbp+2480h+var_1978], edi
 * 00000001400451E2: xor     r9d, r9d
 * 00000001400451E5: jmp     short loc_1400451EC
 * 00000001400451E7: mov     eax, 0C000000Dh
 * 00000001400451EC: test    eax, eax
 * 00000001400451EE: js      loc_14004745E
 * 00000001400451F4: mov     r10, [rbp+2480h+lpMem]
 * 00000001400451F8: test    r10d, r10d
 * 00000001400451FB: jz      loc_14004532D
 * 0000000140045201: cmp     [rbp+2480h+var_1974+4], r9
 * 0000000140045208: jnz     short loc_14004525D
 * 000000014004520A: lea     r8, [rbp+2480h+var_2154]
 * 0000000140045211: mov     edx, r10d
 * 0000000140045214: mov     ecx, ebx
 * 0000000140045216: call    RtlUIntAdd
 * 000000014004521B: test    eax, eax
 * 000000014004521D: js      loc_14004745E
 * 0000000140045223: mov     edx, [rbp+2480h+var_2154]
 * 0000000140045229: mov     [rbp+2480h+var_2150], edx
 * 000000014004522F: mov     ecx, dword ptr [rbp+2480h+var_1974]
 * 0000000140045235: lea     r8, [rbp+2480h+var_1974]
 * 000000014004523C: call    RtlUIntAdd
 * 0000000140045241: test    eax, eax
 * 0000000140045243: js      loc_14004745E
 * 0000000140045249: mov     edi, [rbp+2480h+var_1978]
 * 000000014004524F: add     edi, r13d
 * 0000000140045252: mov     [rbp+2480h+var_1978], edi
 * 0000000140045258: jmp     loc_14004533A
 * 000000014004525D: mov     r9, [rbp+2480h+var_1974+4]
 * 0000000140045264: xor     eax, eax
 * 0000000140045266: mov     [rbp+2480h+var_1B80], r9
 * 000000014004526D: mov     r11d, eax
 * 0000000140045270: test    edi, edi
 * 0000000140045272: jz      short loc_1400452C4
 * 0000000140045274: mov     edx, [r9]
 * 0000000140045277: lea     r8, [rbp+2480h+var_214C]
 * 000000014004527E: mov     ecx, ebx
 * 0000000140045280: call    RtlUIntAdd
 * 0000000140045285: test    eax, eax
 * 0000000140045287: js      loc_14004745B
 * 000000014004528D: mov     eax, [rbp+2480h+var_214C]
 * 0000000140045293: mov     [rbp+2480h+var_2150], eax
 * 0000000140045299: mov     edx, eax
 * 000000014004529B: lea     r8, [rbp+2480h+var_1B80]
 * 00000001400452A2: mov     rcx, r9
 * 00000001400452A5: call    RtlULongLongAdd
 * 00000001400452AA: xor     r9d, r9d
 * 00000001400452AD: test    eax, eax
 * 00000001400452AF: js      loc_14004745E
 * 00000001400452B5: mov     r9, [rbp+2480h+var_1B80]
 * 00000001400452BC: add     r11d, r13d
 * 00000001400452BF: cmp     r11d, edi
 * 00000001400452C2: jb      short loc_140045274
 * 00000001400452C4: lea     r8, [rbp+2480h+var_1A20]
 * 00000001400452CB: mov     rdx, rbx
 * 00000001400452CE: mov     rcx, r9
 * 00000001400452D1: call    RtlULongLongAdd
 * 00000001400452D6: mov     dword ptr [rsp+2580h+var_2518], eax
 * 00000001400452DA: test    eax, eax
 * 00000001400452DC: js      loc_14004745B
 * 00000001400452E2: mov     edx, dword ptr [rbp+2480h+var_1974]
 * 00000001400452E8: add     rdx, [rbp+2480h+var_1974+4]
 * 00000001400452EF: mov     r8d, r10d; Size
 * 00000001400452F2: lea     rcx, [r8+4]
 * 00000001400452F6: add     rcx, r9
 * 00000001400452F9: cmp     rcx, rdx
 * 00000001400452FC: ja      loc_14004745B
 * 0000000140045302: mov     rdx, [rbp+2480h+var_2440]; Src
 * 0000000140045306: mov     rcx, [rbp+2480h+var_1A20]; void *
 * 000000014004530D: mov     [r9], r10d
 * 0000000140045310: call    memcpy_0
 * 0000000140045315: mov     edi, [rbp+2480h+var_1978]
 * 000000014004531B: mov     eax, dword ptr [rsp+2580h+var_2518]
 * 000000014004531F: add     edi, r13d
 * 0000000140045322: mov     [rbp+2480h+var_1978], edi
 * 0000000140045328: xor     r9d, r9d
 * 000000014004532B: jmp     short loc_140045332
 * 000000014004532D: mov     eax, 0C000000Dh
 * 0000000140045332: test    eax, eax
 * 0000000140045334: js      loc_14004745E
 * 000000014004533A: mov     rax, [rbp+2480h+var_1B90]
 * 0000000140045341: mov     [rbp+2480h+var_1B78], rax
 * 0000000140045348: cmp     [rbp+2480h+var_1974+4], r9
 * 000000014004534F: jnz     short loc_14004539B
 * 0000000140045351: lea     r8, [rbp+2480h+var_2148]
 * 0000000140045358: mov     edx, esi
 * 000000014004535A: mov     ecx, ebx
 * 000000014004535C: call    RtlUIntAdd
 * 0000000140045361: test    eax, eax
 * 0000000140045363: js      loc_14004745E
 * 0000000140045369: mov     edx, [rbp+2480h+var_2148]
 * 000000014004536F: mov     [rbp+2480h+var_2144], edx
 * 0000000140045375: mov     ecx, dword ptr [rbp+2480h+var_1974]
 * 000000014004537B: lea     r8, [rbp+2480h+var_1974]
 * 0000000140045382: call    RtlUIntAdd
 * 0000000140045387: test    eax, eax
 * 0000000140045389: js      loc_14004745E
 * 000000014004538F: add     [rbp+2480h+var_1978], r13d
 * 0000000140045396: jmp     loc_140045457
 * 000000014004539B: mov     r9, [rbp+2480h+var_1974+4]
 * 00000001400453A2: xor     r11d, r11d
 * 00000001400453A5: mov     [rbp+2480h+var_1B70], r9
 * 00000001400453AC: mov     r10d, r11d
 * 00000001400453AF: test    edi, edi
 * 00000001400453B1: jz      short loc_140045403
 * 00000001400453B3: mov     edx, [r9]
 * 00000001400453B6: lea     r8, [rbp+2480h+var_2140]
 * 00000001400453BD: mov     ecx, ebx
 * 00000001400453BF: call    RtlUIntAdd
 * 00000001400453C4: test    eax, eax
 * 00000001400453C6: js      loc_14004745B
 * 00000001400453CC: mov     eax, [rbp+2480h+var_2140]
 * 00000001400453D2: mov     [rbp+2480h+var_2144], eax
 * 00000001400453D8: mov     edx, eax
 * 00000001400453DA: lea     r8, [rbp+2480h+var_1B70]
 * 00000001400453E1: mov     rcx, r9
 * 00000001400453E4: call    RtlULongLongAdd
 * 00000001400453E9: xor     r9d, r9d
 * 00000001400453EC: test    eax, eax
 * 00000001400453EE: js      loc_14004745E
 * 00000001400453F4: mov     r9, [rbp+2480h+var_1B70]
 * 00000001400453FB: add     r10d, r13d
 * 00000001400453FE: cmp     r10d, edi
 * 0000000140045401: jb      short loc_1400453B3
 * 0000000140045403: lea     r8, [rbp+2480h+var_19A0]
 * 000000014004540A: mov     rdx, rbx
 * 000000014004540D: mov     rcx, r9
 * 0000000140045410: call    RtlULongLongAdd
 * 0000000140045415: test    eax, eax
 * 0000000140045417: js      loc_14004745B
 * 000000014004541D: mov     ecx, dword ptr [rbp+2480h+var_1974]
 * 0000000140045423: lea     rax, [r9+0Ch]
 * 0000000140045427: add     rcx, [rbp+2480h+var_1974+4]
 * 000000014004542E: cmp     rax, rcx
 * 0000000140045431: ja      loc_14004745B
 * 0000000140045437: mov     rax, [rbp+2480h+var_19A0]
 * 000000014004543E: mov     [r9], esi
 * 0000000140045441: movsd   xmm0, [rbp+2480h+var_1B78]
 * 0000000140045449: movsd   qword ptr [rax], xmm0
 * 000000014004544D: add     [rbp+2480h+var_1978], r13d
 * 0000000140045454: xor     r9d, r9d
 * 0000000140045457: lea     r8, [rbp+2480h+var_213C]
 * 000000014004545E: mov     edx, ebx
 * 0000000140045460: mov     ecx, ebx
 * 0000000140045462: call    RtlUIntAdd
 * 0000000140045467: test    eax, eax
 * 0000000140045469: js      loc_14004745E
 * 000000014004546F: mov     edi, [rbp+2480h+var_213C]
 * 0000000140045475: mov     [rbp+2480h+var_2138], edi
 * 000000014004547B: lea     r8, [rbp+2480h+var_2130]
 * 0000000140045482: mov     [rbp+2480h+var_2134], edi
 * 0000000140045488: mov     edx, esi
 * 000000014004548A: call    RtlUIntAdd
 * 000000014004548F: test    eax, eax
 * 0000000140045491: js      loc_14004745E
 * 0000000140045497: mov     edx, [rbp+2480h+var_2130]
 * 000000014004549D: mov     [rbp+2480h+var_2138], edx
 * 00000001400454A3: lea     r8, [rbp+2480h+var_2134]
 * 00000001400454AA: mov     ecx, edi
 * 00000001400454AC: call    RtlUIntAdd
 * 00000001400454B1: test    eax, eax
 * 00000001400454B3: js      loc_14004745E
 * 00000001400454B9: mov     eax, [rbp+2480h+var_2134]
 * 00000001400454BF: mov     r11, r9
 * 00000001400454C2: mov     dword ptr [rsp+2580h+var_2518], eax
 * 00000001400454C6: mov     r10d, r9d
 * 00000001400454C9: mov     [rbp+2480h+var_2460], r9
 * 00000001400454CD: mov     dword ptr [rsp+2580h+var_2510], r9d
 * 00000001400454D2: mov     [rbp+2480h+var_1B68], r9
 * 00000001400454D9: mov     [rbp+2480h+var_2440], r9
 * 00000001400454DD: mov     dword ptr [rbp+2480h+var_24F8], r9d
 * 00000001400454E1: mov     [rbp+2480h+lpMem], r9
 * 00000001400454E5: mov     dword ptr [rbp+2480h+var_212C], r9d
 * 00000001400454EC: mov     [rbp+2480h+var_2500], r9
 * 00000001400454F0: mov     [rbp+2480h+var_24A8], r9
 * 00000001400454F4: mov     dword ptr [rbp+2480h+var_212C+4], r9d
 * 00000001400454FB: mov     [rbp+2480h+var_1B60], r9
 * 0000000140045502: rdtsc
 * 0000000140045504: shl     rdx, 20h
 * 0000000140045508: or      rax, rdx
 * 000000014004550B: mov     [rbp+2480h+var_1B60], rax
 * 0000000140045512: mov     [rbp+2480h+var_2124], esi
 * 0000000140045518: mov     edx, dword ptr [rbp+2480h+var_1974]
 * 000000014004551E: lea     r8, [rbp+2480h+var_2124]
 * 0000000140045525: mov     ecx, esi
 * 0000000140045527: call    RtlUIntAdd
 * 000000014004552C: mov     edi, eax
 * 000000014004552E: test    eax, eax
 * 0000000140045530: js      loc_140045651
 * 0000000140045536: mov     eax, [rbp+2480h+var_2124]
 * 000000014004553C: add     rax, 7
 * 0000000140045540: and     eax, 0FFFFFFF8h
 * 0000000140045543: cmp     eax, [rbp+2480h+var_2124]
 * 0000000140045549: jnb     short loc_140045555
 * 000000014004554B: mov     edi, 0C0000095h
 * 0000000140045550: jmp     loc_140045651
 * 0000000140045555: mov     [rbp+2480h+var_2124], eax
 * 000000014004555B: mov     edi, eax
 * 000000014004555D: call    cs:__imp_GetProcessHeap
 * 0000000140045563: mov     r8d, edi; dwBytes
 * 0000000140045566: mov     edx, esi; dwFlags
 * 0000000140045568: mov     rcx, rax; hHeap
 * 000000014004556B: call    cs:__imp_HeapAlloc
 * 0000000140045571: mov     [rbp+2480h+dwBytes], rax
 * 0000000140045575: mov     r9, rax
 * 0000000140045578: test    rax, rax
 * 000000014004557B: jnz     short loc_140045587
 * 000000014004557D: mov     edi, 0C0000017h
 * 0000000140045582: jmp     loc_140045645
 * 0000000140045587: mov     eax, [rbp+2480h+var_1978]
 * 000000014004558D: lea     r8, [rbp+2480h+var_1B58]
 * 0000000140045594: mov     rdx, rbx
 * 0000000140045597: mov     [r9], eax
 * 000000014004559A: mov     rcx, r9
 * 000000014004559D: mov     [rbp+2480h+var_1B58], r9
 * 00000001400455A4: call    RtlULongLongAdd
 * 00000001400455A9: mov     edi, eax
 * 00000001400455AB: test    eax, eax
 * 00000001400455AD: js      short loc_140045622
 * 00000001400455AF: mov     rcx, [rbp+2480h+var_1B58]
 * 00000001400455B6: lea     r8, [rbp+2480h+var_1B58]
 * 00000001400455BD: mov     eax, dword ptr [rbp+2480h+var_1974]
 * 00000001400455C3: mov     rdx, rbx
 * 00000001400455C6: mov     [rcx], eax
 * 00000001400455C8: call    RtlULongLongAdd
 * 00000001400455CD: mov     edi, eax
 * 00000001400455CF: test    eax, eax
 * 00000001400455D1: js      short loc_140045622
 * 00000001400455D3: mov     ecx, [rbp+2480h+var_2124]
 * 00000001400455D9: mov     rax, [rbp+2480h+var_1B60]
 * 00000001400455E0: mov     [rcx+r9-8], rax
 * 00000001400455E5: mov     r8d, dword ptr [rbp+2480h+var_1974]; Size
 * 00000001400455EC: mov     rdx, [rbp+2480h+var_1974+4]; Src
 * 00000001400455F3: mov     rcx, [rbp+2480h+var_1B58]; void *
 * 00000001400455FA: call    memcpy_0
 * 00000001400455FF: mov     r9, [rbp+2480h+dwBytes]
 * 0000000140045603: xor     r10d, r10d
 * 0000000140045606: mov     r11, r9
 * 0000000140045609: mov     [rbp+2480h+var_2460], r9
 * 000000014004560D: mov     r9d, r10d
 * 0000000140045610: mov     [rbp+2480h+dwBytes], r10
 * 0000000140045614: mov     r10d, [rbp+2480h+var_2124]
 * 000000014004561B: mov     dword ptr [rsp+2580h+var_2510], r10d
 * 0000000140045620: jmp     short loc_14004562B
 * 0000000140045622: mov     r11, [rbp+2480h+var_2460]
 * 0000000140045626: mov     r10d, dword ptr [rsp+2580h+var_2510]
 * 000000014004562B: test    r9, r9
 * 000000014004562E: jz      short loc_14004564E
 * 0000000140045630: call    cs:__imp_GetProcessHeap
 * 0000000140045636: mov     r8, [rbp+2480h+dwBytes]; lpMem
 * 000000014004563A: xor     edx, edx; dwFlags
 * 000000014004563C: mov     rcx, rax; hHeap
 * 000000014004563F: call    cs:__imp_HeapFree
 * 0000000140045645: mov     r11, [rbp+2480h+var_2460]
 * 0000000140045649: mov     r10d, dword ptr [rsp+2580h+var_2510]
 * 000000014004564E: xor     r9d, r9d
 * 0000000140045651: or      edi, 10000000h
 * 0000000140045657: jl      loc_14004717B
 * 000000014004565D: mov     [rbp+2480h+var_1B50], r9
 * 0000000140045664: mov     [rbp+2480h+var_1B48], r9
 * 000000014004566B: mov     [rbp+2480h+var_1B40], r9
 * 0000000140045672: mov     [rbp+2480h+var_1B38], r9
 * 0000000140045679: mov     [rbp+2480h+var_1B30], r9
 * 0000000140045680: mov     [rbp+2480h+var_1B28], r9
 * 0000000140045687: mov     [rbp+2480h+dwBytes], r9
 * 000000014004568B: test    r11, r11
 * 000000014004568E: jnz     short loc_14004569A
 * 0000000140045690: mov     edi, 0C000000Dh
 * 0000000140045695: jmp     loc_140045EFB
 * 000000014004569A: mov     edi, r10d
 * 000000014004569D: mov     [rsp+2580h+var_2508], rdi
 * 00000001400456A2: test    r10d, r10d
 * 00000001400456A5: jz      loc_140045E3D
 * 00000001400456AB: lea     rax, [rdi+8]
 * 00000001400456AF: mov     rcx, rax
 * 00000001400456B2: mov     [rbp+2480h+var_24F0], rax
 * 00000001400456B6: call    WlSecureDesktop_midl_user_allocate
 * 00000001400456BB: xor     r9d, r9d
 * 00000001400456BE: mov     [rbp+2480h+var_24A0], rax
 * 00000001400456C2: test    rax, rax
 * 00000001400456C5: jz      loc_140045E3D
 * 00000001400456CB: mov     r11, [rbp+2480h+var_2460]
 * 00000001400456CF: mov     dl, r9b
 * 00000001400456D2: mov     byte ptr [rsp+2580h+var_2520], dl
 * 00000001400456D6: mov     ecx, r9d
 * 00000001400456D9: test    rdi, rdi
 * 00000001400456DC: jz      short loc_1400456EE
 * 00000001400456DE: xor     dl, [rcx+r11]
 * 00000001400456E2: add     rcx, r13
 * 00000001400456E5: cmp     rcx, rdi
 * 00000001400456E8: jb      short loc_1400456DE
 * 00000001400456EA: mov     byte ptr [rsp+2580h+var_2520], dl
 * 00000001400456EE: mov     rcx, rax
 * 00000001400456F1: mov     [rbp+2480h+var_2490], rax
 * 00000001400456F5: xor     eax, eax
 * 00000001400456F7: mov     [rbp+2480h+var_F80], r14
 * 00000001400456FE: mov     dword ptr [rsp+2580h+var_2510], eax
 * 0000000140045702: or      r10d, 0FFFFFFFFh
 * 0000000140045706: mov     dword ptr [rbp+2480h+var_24C0], eax
 * 0000000140045709: mov     rax, rdi
 * 000000014004570C: mov     [rbp+2480h+var_2120], r9d
 * 0000000140045713: mov     [rbp+2480h+var_2090], r10d
 * 000000014004571A: and     eax, 7
 * 000000014004571D: jz      loc_140045834
 * 0000000140045723: xor     r10d, r10d
 * 0000000140045726: mov     dword ptr [rsp+2580h+var_2510], r10d
 * 000000014004572B: mov     r8d, r10d
 * 000000014004572E: mov     dword ptr [rbp+2480h+var_24C0], r10d
 * 0000000140045732: test    eax, eax
 * 0000000140045734: jz      short loc_14004578A
 * 0000000140045736: lea     r9d, [r10+38h]
 * 000000014004573A: mov     r12d, r10d
 * 000000014004573D: mov     edi, r10d
 * 0000000140045740: movzx   r8d, byte ptr [r11]
 * 0000000140045744: inc     r11
 * 0000000140045747: cmp     r10d, ebx
 * 000000014004574A: jge     short loc_140045758
 * 000000014004574C: lea     ecx, [r9-20h]
 * 0000000140045750: shl     r8d, cl
 * 0000000140045753: or      edi, r8d
 * 0000000140045756: jmp     short loc_140045761
 * 0000000140045758: mov     ecx, r9d
 * 000000014004575B: shl     r8d, cl
 * 000000014004575E: or      r12d, r8d
 * 0000000140045761: add     r10d, r13d
 * 0000000140045764: sub     r9d, esi
 * 0000000140045767: cmp     r10d, eax
 * 000000014004576A: jl      short loc_140045740
 * 000000014004576C: mov     rcx, [rbp+2480h+var_2490]
 * 0000000140045770: mov     dword ptr [rsp+2580h+var_2510], r12d
 * 0000000140045775: mov     r8d, dword ptr [rsp+2580h+var_2510]
 * 000000014004577A: mov     r12d, [rbp+2480h+var_2468]
 * 000000014004577E: mov     dword ptr [rbp+2480h+var_24C0], edi
 * 0000000140045781: mov     rdi, [rsp+2580h+var_2508]
 * 0000000140045786: mov     r9d, dword ptr [rbp+2480h+var_24C0]
 * 000000014004578A: mov     r10d, r8d
 * 000000014004578D: xor     r9d, 0B17A307Ah
 * 0000000140045794: xor     r10d, 42F6B18Dh
 * 000000014004579B: mov     [rbp+2480h+var_2120], r9d
 * 00000001400457A2: xor     r8d, r8d
 * 00000001400457A5: mov     [rbp+2480h+var_2090], r10d
 * 00000001400457AC: test    eax, eax
 * 00000001400457AE: jz      short loc_1400457F4
 * 00000001400457B0: lea     rdx, [rcx+1]
 * 00000001400457B4: mov     [rbp+2480h+var_2490], rdx
 * 00000001400457B8: cmp     r8d, ebx
 * 00000001400457BB: jge     short loc_1400457C6
 * 00000001400457BD: rol     r9d, 8
 * 00000001400457C1: mov     edx, r9d
 * 00000001400457C4: jmp     short loc_1400457CD
 * 00000001400457C6: rol     r10d, 8
 * 00000001400457CA: mov     edx, r10d
 * 00000001400457CD: mov     [rcx], dl
 * 00000001400457CF: add     r8d, r13d
 * 00000001400457D2: mov     rdx, [rbp+2480h+var_2490]
 * 00000001400457D6: mov     rcx, rdx
 * 00000001400457D9: cmp     r8d, eax
 * 00000001400457DC: jl      short loc_1400457B0
 * 00000001400457DE: mov     r9d, [rbp+2480h+var_2120]
 * 00000001400457E5: mov     r10d, [rbp+2480h+var_2090]
 * 00000001400457EC: mov     [rbp+2480h+var_2490], rdx
 * 00000001400457F0: mov     dl, byte ptr [rsp+2580h+var_2520]
 * 00000001400457F4: cmp     eax, ebx
 * 00000001400457F6: jbe     short loc_14004580E
 * 00000001400457F8: mov     ecx, esi
 * 00000001400457FA: sub     ecx, eax
 * 00000001400457FC: shl     ecx, 3
 * 00000001400457FF: shr     r10d, cl
 * 0000000140045802: shl     r10d, cl
 * 0000000140045805: mov     [rbp+2480h+var_2090], r10d
 * 000000014004580C: jmp     short loc_140045830
 * 000000014004580E: xor     r10d, r10d
 * 0000000140045811: mov     [rbp+2480h+var_2090], r10d
 * 0000000140045818: cmp     eax, ebx
 * 000000014004581A: jnb     short loc_140045834
 * 000000014004581C: mov     ecx, ebx
 * 000000014004581E: sub     ecx, eax
 * 0000000140045820: shl     ecx, 3
 * 0000000140045823: shr     r9d, cl
 * 0000000140045826: shl     r9d, cl
 * 0000000140045829: mov     [rbp+2480h+var_2120], r9d
 * 0000000140045830: mov     rcx, [rbp+2480h+var_2490]
 * 0000000140045834: mov     rax, rdi
 * 0000000140045837: shr     rax, 3
 * 000000014004583B: mov     [rbp+2480h+var_2490], rax
 * 000000014004583F: test    rax, rax
 * 0000000140045842: jz      loc_140045C1C
 * 0000000140045848: movzx   eax, word ptr [rbp+2480h+var_F80+6]
 * 000000014004584F: add     rcx, 7
 * 0000000140045853: mov     r12d, dword ptr [rsp+2580h+var_2510]
 * 0000000140045858: mov     r15d, dword ptr [rbp+2480h+var_24C0]
 * 000000014004585C: mov     dword ptr [rbp+2480h+var_24B8], eax
 * 000000014004585F: movzx   eax, r14w
 * 0000000140045863: mov     dword ptr [rbp+2480h+var_24B0], eax
 * 0000000140045866: movzx   eax, word ptr [rbp+2480h+var_F80+2]
 * 000000014004586D: mov     edx, dword ptr [rbp+2480h+var_24B0]
 * 0000000140045870: mov     [rbp+2480h+var_2480], rcx
 * 0000000140045874: lea     rcx, [r11+2]
 * 0000000140045878: mov     r11, [rbp+2480h+var_2490]
 * 000000014004587C: mov     dword ptr [rbp+2480h+var_2470], eax
 * 000000014004587F: movzx   eax, byte ptr [rcx-1]
 * 0000000140045883: movzx   r8d, byte ptr [rcx-2]
 * 0000000140045888: movzx   edi, byte ptr [rcx+2]
 * 000000014004588C: shl     r8d, 8
 * 0000000140045890: or      r8d, eax
 * 0000000140045893: shl     edi, 8
 * 0000000140045896: movzx   eax, byte ptr [rcx]
 * 0000000140045899: shl     r8d, 8
 * 000000014004589D: or      r8d, eax
 * 00000001400458A0: movzx   eax, byte ptr [rcx+1]
 * 00000001400458A4: shl     r8d, 8
 * 00000001400458A8: or      r8d, eax
 * 00000001400458AB: movzx   eax, byte ptr [rcx+3]
 * 00000001400458AF: or      edi, eax
 * 00000001400458B1: movzx   eax, byte ptr [rcx+4]
 * 00000001400458B5: shl     edi, 8
 * 00000001400458B8: or      edi, eax
 * 00000001400458BA: movzx   eax, byte ptr [rcx+5]
 * 00000001400458BE: add     rcx, rsi
 * 00000001400458C1: shl     edi, 8
 * 00000001400458C4: or      edi, eax
 * 00000001400458C6: mov     [rbp+2480h+var_2490], rcx
 * 00000001400458CA: mov     ecx, dword ptr [rbp+2480h+var_F80+4]
 * 00000001400458D0: xor     r10d, edi
 * 00000001400458D3: mov     eax, r10d
 * 00000001400458D6: sub     eax, edx
 * 00000001400458D8: xor     eax, dword ptr [rbp+2480h+var_F80+4]
 * 00000001400458DE: xor     eax, r8d
 * 00000001400458E1: xor     r9d, eax
 * 00000001400458E4: movzx   eax, word ptr [rbp+2480h+var_F80+2]
 * 00000001400458EB: xor     ecx, r9d
 * 00000001400458EE: ror     ecx, 0Fh
 * 00000001400458F1: imul    ecx, eax
 * 00000001400458F4: mov     eax, r9d
 * 00000001400458F7: ror     eax, 7
 * 00000001400458FA: add     ecx, eax
 * 00000001400458FC: movzx   eax, word ptr [rbp+2480h+var_F80+4]
 * 0000000140045903: xor     r10d, ecx
 * 0000000140045906: lea     ecx, [r14+r10]
 * 000000014004590A: ror     ecx, 9
 * 000000014004590D: imul    ecx, eax
 * 0000000140045910: mov     eax, r10d
 * 0000000140045913: ror     eax, 0Ah
 * 0000000140045916: sub     ecx, eax
 * 0000000140045918: movzx   eax, word ptr [rbp+2480h+var_F80+6]
 * 000000014004591F: xor     r9d, ecx
 * 0000000140045922: movzx   ecx, word ptr [rbp+2480h+var_F80+4]
 * 0000000140045929: xor     ecx, r9d
 * 000000014004592C: rol     ecx, 4
 * 000000014004592F: imul    ecx, eax
 * 0000000140045932: mov     eax, r9d
 * 0000000140045935: rol     eax, 5
 * 0000000140045938: add     ecx, eax
 * 000000014004593A: mov     eax, dword ptr [rbp+2480h+var_F80+4]
 * 0000000140045940: xor     r10d, ecx
 * 0000000140045943: mov     ecx, r14d
 * 0000000140045946: xor     ecx, r10d
 * 0000000140045949: sub     eax, ecx
 * 000000014004594B: xor     r9d, eax
 * 000000014004594E: movzx   eax, word ptr [rbp+2480h+var_F80+2]
 * 0000000140045955: mov     ecx, r9d
 * 0000000140045958: sub     ecx, edx
 * 000000014004595A: imul    ecx, eax
 * 000000014004595D: mov     eax, r9d
 * 0000000140045960: shr     eax, 6
 * 0000000140045963: sub     ecx, eax
 * 0000000140045965: xor     r10d, ecx
 * 0000000140045968: movzx   ecx, word ptr [rbp+2480h+var_F80+4]
 * 000000014004596F: mov     eax, r10d
 * 0000000140045972: ror     eax, 0Fh
 * 0000000140045975: xor     eax, ecx
 * 0000000140045977: imul    eax, edx
 * 000000014004597A: xor     r9d, eax
 * 000000014004597D: mov     eax, r9d
 * 0000000140045980: not     eax
 * 0000000140045982: ror     eax, 3
 * 0000000140045985: add     eax, dword ptr [rbp+2480h+var_24B8]
 * 0000000140045988: imul    eax, ecx
 * 000000014004598B: xor     r10d, eax
 * 000000014004598E: mov     eax, r10d
 * 0000000140045991: sub     eax, dword ptr [rbp+2480h+var_F80+4]
 * 0000000140045997: sub     eax, edx
 * 0000000140045999: xor     r9d, eax
 * 000000014004599C: movzx   eax, word ptr [rbp+2480h+var_F80+6]
 * 00000001400459A3: xor     eax, r9d
 * 00000001400459A6: mov     ecx, r9d
 * 00000001400459A9: imul    eax, dword ptr [rbp+2480h+var_2470]
 * 00000001400459AD: ror     ecx, 0Ah
 * 00000001400459B0: xor     ecx, eax
 * 00000001400459B2: movzx   eax, word ptr [rbp+2480h+var_F80+4]
 * 00000001400459B9: xor     r10d, ecx
 * 00000001400459BC: mov     ecx, edx
 * 00000001400459BE: xor     ecx, r10d
 * 00000001400459C1: rol     ecx, 6
 * 00000001400459C4: imul    ecx, eax
 * 00000001400459C7: mov     eax, r10d
 * 00000001400459CA: ror     eax, 3
 * 00000001400459CD: xor     ecx, eax
 * 00000001400459CF: xor     r9d, ecx
 * 00000001400459D2: movzx   ecx, word ptr [rbp+2480h+var_F80+6]
 * 00000001400459D9: mov     eax, r9d
 * 00000001400459DC: ror     eax, 0Fh
 * 00000001400459DF: sub     eax, ecx
 * 00000001400459E1: imul    eax, edx
 * 00000001400459E4: xor     r10d, eax
 * 00000001400459E7: xor     ecx, r10d
 * 00000001400459EA: mov     eax, r10d
 * 00000001400459ED: imul    ecx, edx
 * 00000001400459F0: shr     eax, 1
 * 00000001400459F2: xor     ecx, eax
 * 00000001400459F4: movzx   eax, word ptr [rbp+2480h+var_F80+4]
 * 00000001400459FB: xor     r9d, ecx
 * 00000001400459FE: mov     ecx, r10d
 * 0000000140045A01: sub     ecx, eax
 * 0000000140045A03: mov     eax, r10d
 * 0000000140045A06: rol     ecx, 3
 * 0000000140045A09: imul    ecx, edx
 * 0000000140045A0C: shr     eax, 0Fh
 * 0000000140045A0F: xor     ecx, eax
 * 0000000140045A11: movzx   eax, word ptr [rbp+2480h+var_F80+4]
 * 0000000140045A18: xor     r9d, ecx
 * 0000000140045A1B: mov     ecx, r9d
 * 0000000140045A1E: sub     ecx, eax
 * 0000000140045A20: movzx   eax, word ptr [rbp+2480h+var_F80+2]
 * 0000000140045A27: imul    ecx, eax
 * 0000000140045A2A: mov     eax, r9d
 * 0000000140045A2D: shr     eax, 0Dh
 * 0000000140045A30: sub     ecx, eax
 * 0000000140045A32: movzx   eax, word ptr [rbp+2480h+var_F80+4]
 * 0000000140045A39: xor     r10d, ecx
 * 0000000140045A3C: mov     ecx, r14d
 * 0000000140045A3F: sub     ecx, r10d
 * 0000000140045A42: ror     ecx, 9
 * 0000000140045A45: imul    ecx, eax
 * 0000000140045A48: mov     eax, r10d
 * 0000000140045A4B: ror     eax, 0Bh
 * 0000000140045A4E: xor     ecx, eax
 * 0000000140045A50: xor     r9d, ecx
 * 0000000140045A53: movzx   ecx, word ptr [rbp+2480h+var_F80+6]
 * 0000000140045A5A: mov     eax, r9d
 * 0000000140045A5D: sub     eax, r14d
 * 0000000140045A60: sub     eax, ecx
 * 0000000140045A62: xor     r10d, eax
 * 0000000140045A65: movzx   eax, word ptr [rbp+2480h+var_F80+2]
 * 0000000140045A6C: xor     eax, r10d
 * 0000000140045A6F: mov     ecx, r10d
 * 0000000140045A72: ror     ecx, 7
 * 0000000140045A75: imul    eax, edx
 * 0000000140045A78: sub     eax, ecx
 * 0000000140045A7A: movzx   ecx, word ptr [rbp+2480h+var_F80+6]
 * 0000000140045A81: xor     r9d, eax
 * 0000000140045A84: movzx   eax, word ptr [rbp+2480h+var_F80+2]
 * 0000000140045A8B: xor     ecx, r9d
 * 0000000140045A8E: rol     ecx, 4
 * 0000000140045A91: imul    ecx, eax
 * 0000000140045A94: mov     eax, r9d
 * 0000000140045A97: ror     eax, 10h
 * 0000000140045A9A: sub     ecx, eax
 * 0000000140045A9C: xor     r10d, ecx
 * 0000000140045A9F: mov     ecx, r14d
 * 0000000140045AA2: sub     ecx, r10d
 * 0000000140045AA5: ror     ecx, 0Ah
 * 0000000140045AA8: movzx   eax, word ptr [rbp+2480h+var_F80+4]
 * 0000000140045AAF: imul    ecx, eax
 * 0000000140045AB2: mov     eax, r10d
 * 0000000140045AB5: ror     eax, 4
 * 0000000140045AB8: add     ecx, eax
 * 0000000140045ABA: movzx   eax, word ptr [rbp+2480h+var_F80+6]
 * 0000000140045AC1: xor     r9d, ecx
 * 0000000140045AC4: mov     ecx, r9d
 * 0000000140045AC7: sub     ecx, r14d
 * 0000000140045ACA: ror     ecx, 4
 * 0000000140045ACD: imul    ecx, eax
 * 0000000140045AD0: mov     eax, r9d
 * 0000000140045AD3: ror     eax, 9
 * 0000000140045AD6: xor     ecx, eax
 * 0000000140045AD8: xor     r10d, ecx
 * 0000000140045ADB: mov     ecx, dword ptr [rbp+2480h+var_F80+4]
 * 0000000140045AE1: xor     ecx, r10d
 * 0000000140045AE4: mov     eax, r10d
 * 0000000140045AE7: rol     eax, 2
 * 0000000140045AEA: rol     ecx, 8
 * 0000000140045AED: imul    ecx, edx
 * 0000000140045AF0: sub     ecx, eax
 * 0000000140045AF2: movzx   eax, word ptr [rbp+2480h+var_F80+2]
 * 0000000140045AF9: xor     r9d, ecx
 * 0000000140045AFC: mov     ecx, dword ptr [rbp+2480h+var_F80+4]
 * 0000000140045B02: sub     ecx, r9d
 * 0000000140045B05: ror     ecx, 0Bh
 * 0000000140045B08: imul    ecx, eax
 * 0000000140045B0B: mov     eax, r9d
 * 0000000140045B0E: ror     eax, 0Ch
 * 0000000140045B11: sub     ecx, eax
 * 0000000140045B13: movzx   eax, word ptr [rbp+2480h+var_F80+4]
 * 0000000140045B1A: xor     r10d, ecx
 * 0000000140045B1D: movzx   ecx, word ptr [rbp+2480h+var_F80+2]
 * 0000000140045B24: xor     ecx, r10d
 * 0000000140045B27: imul    ecx, eax
 * 0000000140045B2A: mov     eax, r10d
 * 0000000140045B2D: shr     eax, 8
 * 0000000140045B30: xor     ecx, eax
 * 0000000140045B32: mov     eax, dword ptr [rbp+2480h+var_F80+4]
 * 0000000140045B38: xor     eax, r14d
 * 0000000140045B3B: xor     r9d, ecx
 * 0000000140045B3E: mov     rcx, [rbp+2480h+var_2480]
 * 0000000140045B42: xor     eax, r10d
 * 0000000140045B45: xor     eax, r9d
 * 0000000140045B48: xor     r9d, r15d
 * 0000000140045B4B: mov     [rbp+2480h+var_2120], r9d
 * 0000000140045B52: xor     eax, r12d
 * 0000000140045B55: mov     [rbp+2480h+var_2090], eax
 * 0000000140045B5B: mov     r15d, r8d
 * 0000000140045B5E: mov     [rcx-4], r9b
 * 0000000140045B62: mov     r12d, edi
 * 0000000140045B65: mov     al, byte ptr [rbp+2480h+var_2090]
 * 0000000140045B6B: ror     [rbp+2480h+var_2120], 8
 * 0000000140045B72: mov     [rcx], al
 * 0000000140045B74: ror     [rbp+2480h+var_2090], 8
 * 0000000140045B7B: mov     al, byte ptr [rbp+2480h+var_2120]
 * 0000000140045B81: mov     [rcx-5], al
 * 0000000140045B84: mov     al, byte ptr [rbp+2480h+var_2090]
 * 0000000140045B8A: ror     [rbp+2480h+var_2120], 8
 * 0000000140045B91: mov     [rcx-1], al
 * 0000000140045B94: ror     [rbp+2480h+var_2090], 8
 * 0000000140045B9B: mov     al, byte ptr [rbp+2480h+var_2120]
 * 0000000140045BA1: mov     [rcx-6], al
 * 0000000140045BA4: ror     [rbp+2480h+var_2120], 8
 * 0000000140045BAB: mov     al, byte ptr [rbp+2480h+var_2090]
 * 0000000140045BB1: mov     [rcx-2], al
 * 0000000140045BB4: ror     [rbp+2480h+var_2090], 8
 * 0000000140045BBB: mov     al, byte ptr [rbp+2480h+var_2120]
 * 0000000140045BC1: mov     [rcx-7], al
 * 0000000140045BC4: mov     al, byte ptr [rbp+2480h+var_2090]
 * 0000000140045BCA: mov     [rcx-3], al
 * 0000000140045BCD: add     rcx, rsi
 * 0000000140045BD0: mov     r9d, [rbp+2480h+var_2120]
 * 0000000140045BD7: mov     r10d, [rbp+2480h+var_2090]
 * 0000000140045BDE: ror     r9d, 8
 * 0000000140045BE2: ror     r10d, 8
 * 0000000140045BE6: mov     [rbp+2480h+var_2120], r9d
 * 0000000140045BED: sub     r11, r13
 * 0000000140045BF0: mov     [rbp+2480h+var_2090], r10d
 * 0000000140045BF7: mov     [rbp+2480h+var_2480], rcx
 * 0000000140045BFB: mov     rcx, [rbp+2480h+var_2490]
 * 0000000140045BFF: jnz     loc_14004587F
 * 0000000140045C05: mov     dl, byte ptr [rsp+2580h+var_2520]
 * 0000000140045C09: mov     r15, 7F1137FAB69605Eh
 * 0000000140045C13: mov     r12d, [rbp+2480h+var_2468]
 * 0000000140045C17: mov     rdi, [rsp+2580h+var_2508]
 * 0000000140045C1C: mov     r14, [rbp+2480h+var_24A0]
 * 0000000140045C20: movzx   eax, dl
 * 0000000140045C23: mov     [r14+rdi], rax
 * 0000000140045C27: mov     rdi, [rbp+2480h+var_24F0]
 * 0000000140045C2B: mov     [rbp+2480h+var_1B28], rdi
 * 0000000140045C32: mov     [rbp+2480h+var_1B30], r14
 * 0000000140045C39: lea     rax, ?nEncryptionKey@?1??WarbirdUmGetEncryptionKey@@9@4_KA; unsigned __int64 `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey
 * 0000000140045C40: mov     [rbp+2480h+var_1B48], rsi
 * 0000000140045C47: mov     [rbp+2480h+var_1B50], rax
 * 0000000140045C4E: lea     rax, ?EncryptionCipher@?1??WarbirdUmGetEncryptionCipher@@9@4PAEA; uchar near * `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher
 * 0000000140045C55: mov     [rbp+2480h+var_1B38], 0A0h
 * 0000000140045C60: mov     [rbp+2480h+var_1B40], rax
 * 0000000140045C67: call    cs:__imp_GetProcessHeap
 * 0000000140045C6D: mov     r8d, 30h ; '0'; dwBytes
 * 0000000140045C73: mov     edx, esi; dwFlags
 * 0000000140045C75: mov     rcx, rax; hHeap
 * 0000000140045C78: call    cs:__imp_HeapAlloc
 * 0000000140045C7E: xor     r9d, r9d
 * 0000000140045C81: mov     rsi, rax
 * 0000000140045C84: test    rax, rax
 * 0000000140045C87: jnz     short loc_140045C93
 * 0000000140045C89: mov     edi, 0C0000017h
 * 0000000140045C8E: jmp     loc_140045E29
 * 0000000140045C93: mov     [rax], edi
 * 0000000140045C95: mov     edi, edi
 * 0000000140045C97: mov     [rsp+2580h+var_2508], rdi
 * 0000000140045C9C: call    cs:__imp_GetProcessHeap
 * 0000000140045CA2: mov     r8d, edi; dwBytes
 * 0000000140045CA5: mov     edi, 8
 * 0000000140045CAA: mov     edx, edi; dwFlags
 * 0000000140045CAC: mov     rcx, rax; hHeap
 * 0000000140045CAF: call    cs:__imp_HeapAlloc
 * 0000000140045CB5: xor     r9d, r9d
 * 0000000140045CB8: test    rax, rax
 * 0000000140045CBB: jnz     short loc_140045CC7
 * 0000000140045CBD: mov     edi, 0C0000017h
 * 0000000140045CC2: jmp     loc_140045D9E
 * 0000000140045CC7: mov     [rsi+8], rax
 * 0000000140045CCB: mov     r8, [rsp+2580h+var_2508]; Size
 * 0000000140045CD0: mov     rdx, r14; Src
 * 0000000140045CD3: mov     rcx, rax; void *
 * 0000000140045CD6: call    memcpy_0
 * 0000000140045CDB: mov     r14d, 0A0h
 * 0000000140045CE1: mov     [rsi+10h], r14d
 * 0000000140045CE5: call    cs:__imp_GetProcessHeap
 * 0000000140045CEB: mov     r8d, r14d; dwBytes
 * 0000000140045CEE: mov     edx, edi; dwFlags
 * 0000000140045CF0: mov     rcx, rax; hHeap
 * 0000000140045CF3: call    cs:__imp_HeapAlloc
 * 0000000140045CF9: xor     r9d, r9d
 * 0000000140045CFC: test    rax, rax
 * 0000000140045CFF: jz      short loc_140045CBD
 * 0000000140045D01: mov     [rsi+18h], rax
 * 0000000140045D05: lea     rcx, ?EncryptionCipher@?1??WarbirdUmGetEncryptionCipher@@9@4PAEA; uchar near * `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher
 * 0000000140045D0C: movups  xmm0, xmmword ptr [rcx]
 * 0000000140045D0F: lea     edx, [r14-20h]
 * 0000000140045D13: movups  xmmword ptr [rax], xmm0
 * 0000000140045D16: movups  xmm1, xmmword ptr [rcx+10h]
 * 0000000140045D1A: movups  xmmword ptr [rax+10h], xmm1
 * 0000000140045D1E: movups  xmm0, xmmword ptr [rcx+20h]
 * 0000000140045D22: movups  xmmword ptr [rax+20h], xmm0
 * 0000000140045D26: movups  xmm1, xmmword ptr [rcx+30h]
 * 0000000140045D2A: movups  xmmword ptr [rax+30h], xmm1
 * 0000000140045D2E: movups  xmm0, xmmword ptr [rcx+40h]
 * 0000000140045D32: movups  xmmword ptr [rax+40h], xmm0
 * 0000000140045D36: movups  xmm1, xmmword ptr [rcx+50h]
 * 0000000140045D3A: movups  xmmword ptr [rax+50h], xmm1
 * 0000000140045D3E: movups  xmm0, xmmword ptr [rcx+60h]
 * 0000000140045D42: movups  xmmword ptr [rax+60h], xmm0
 * 0000000140045D46: movups  xmm1, xmmword ptr [rcx+70h]
 * 0000000140045D4A: movups  xmmword ptr [rax+rdx-10h], xmm1
 * 0000000140045D4F: movups  xmm0, xmmword ptr [rcx+rdx]
 * 0000000140045D53: movups  xmmword ptr [rax+rdx], xmm0
 * 0000000140045D57: movups  xmm1, xmmword ptr [rcx+rdx+10h]
 * 0000000140045D5C: movups  xmmword ptr [rax+rdx+10h], xmm1
 * 0000000140045D61: mov     [rsi+20h], edi
 * 0000000140045D64: call    cs:__imp_GetProcessHeap
 * 0000000140045D6A: mov     r8, rdi; dwBytes
 * 0000000140045D6D: mov     edx, edi; dwFlags
 * 0000000140045D6F: mov     rcx, rax; hHeap
 * 0000000140045D72: call    cs:__imp_HeapAlloc
 * 0000000140045D78: xor     r9d, r9d
 * 0000000140045D7B: test    rax, rax
 * 0000000140045D7E: jz      loc_140045CBD
 * 0000000140045D84: mov     [rsi+28h], rax
 * 0000000140045D88: movsd   xmm0, cs:?nEncryptionKey@?1??WarbirdUmGetEncryptionKey@@9@4_KA; unsigned __int64 `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey
 * 0000000140045D90: mov     edi, r9d
 * 0000000140045D93: mov     [rbp+2480h+dwBytes], rsi
 * 0000000140045D97: mov     esi, r9d
 * 0000000140045D9A: movsd   qword ptr [rax], xmm0
 * 0000000140045D9E: test    rsi, rsi
 * 0000000140045DA1: jz      loc_140045E29
 * 0000000140045DA7: mov     r14, [rsi+8]
 * 0000000140045DAB: test    r14, r14
 * 0000000140045DAE: jz      short loc_140045DCB
 * 0000000140045DB0: call    cs:__imp_GetProcessHeap
 * 0000000140045DB6: mov     r8, r14; lpMem
 * 0000000140045DB9: xor     edx, edx; dwFlags
 * 0000000140045DBB: mov     rcx, rax; hHeap
 * 0000000140045DBE: call    cs:__imp_HeapFree
 * 0000000140045DC4: xor     r9d, r9d
 * 0000000140045DC7: mov     [rsi+8], r9
 * 0000000140045DCB: mov     r14, [rsi+18h]
 * 0000000140045DCF: test    r14, r14
 * 0000000140045DD2: jz      short loc_140045DEF
 * 0000000140045DD4: call    cs:__imp_GetProcessHeap
 * 0000000140045DDA: mov     r8, r14; lpMem
 * 0000000140045DDD: xor     edx, edx; dwFlags
 * 0000000140045DDF: mov     rcx, rax; hHeap
 * 0000000140045DE2: call    cs:__imp_HeapFree
 * 0000000140045DE8: xor     r9d, r9d
 * 0000000140045DEB: mov     [rsi+18h], r9
 * 0000000140045DEF: mov     r14, [rsi+28h]
 * 0000000140045DF3: test    r14, r14
 * 0000000140045DF6: jz      short loc_140045E12
 * 0000000140045DF8: call    cs:__imp_GetProcessHeap
 * 0000000140045DFE: mov     r8, r14; lpMem
 * 0000000140045E01: xor     edx, edx; dwFlags
 * 0000000140045E03: mov     rcx, rax; hHeap
 * 0000000140045E06: call    cs:__imp_HeapFree
 * 0000000140045E0C: xor     eax, eax
 * 0000000140045E0E: mov     [rsi+28h], rax
 * 0000000140045E12: call    cs:__imp_GetProcessHeap
 * 0000000140045E18: mov     r8, rsi; lpMem
 * 0000000140045E1B: xor     edx, edx; dwFlags
 * 0000000140045E1D: mov     rcx, rax; hHeap
 * 0000000140045E20: call    cs:__imp_HeapFree
 * 0000000140045E26: xor     r9d, r9d
 * 0000000140045E29: test    edi, edi
 * 0000000140045E2B: js      short loc_140045E42
 * 0000000140045E2D: mov     rax, [rbp+2480h+dwBytes]
 * 0000000140045E31: mov     rsi, r9
 * 0000000140045E34: mov     [rbp+2480h+var_1B68], rax
 * 0000000140045E3B: jmp     short loc_140045E46
 * 0000000140045E3D: mov     edi, 0C0000001h
 * 0000000140045E42: mov     rsi, [rbp+2480h+dwBytes]
 * 0000000140045E46: mov     r14, [rbp+2480h+var_1B30]
 * 0000000140045E4D: test    r14, r14
 * 0000000140045E50: jz      short loc_140045E70
 * 0000000140045E52: call    cs:__imp_GetProcessHeap
 * 0000000140045E58: mov     r8, r14; lpMem
 * 0000000140045E5B: xor     edx, edx; dwFlags
 * 0000000140045E5D: mov     rcx, rax; hHeap
 * 0000000140045E60: call    cs:__imp_HeapFree
 * 0000000140045E66: xor     r9d, r9d
 * 0000000140045E69: mov     [rbp+2480h+var_1B30], r9
 * 0000000140045E70: test    rsi, rsi
 * 0000000140045E73: jz      loc_140045EFB
 * 0000000140045E79: mov     r14, [rsi+8]
 * 0000000140045E7D: test    r14, r14
 * 0000000140045E80: jz      short loc_140045E9D
 * 0000000140045E82: call    cs:__imp_GetProcessHeap
 * 0000000140045E88: mov     r8, r14; lpMem
 * 0000000140045E8B: xor     edx, edx; dwFlags
 * 0000000140045E8D: mov     rcx, rax; hHeap
 * 0000000140045E90: call    cs:__imp_HeapFree
 * 0000000140045E96: xor     r9d, r9d
 * 0000000140045E99: mov     [rsi+8], r9
 * 0000000140045E9D: mov     r14, [rsi+18h]
 * 0000000140045EA1: test    r14, r14
 * 0000000140045EA4: jz      short loc_140045EC1
 * 0000000140045EA6: call    cs:__imp_GetProcessHeap
 * 0000000140045EAC: mov     r8, r14; lpMem
 * 0000000140045EAF: xor     edx, edx; dwFlags
 * 0000000140045EB1: mov     rcx, rax; hHeap
 * 0000000140045EB4: call    cs:__imp_HeapFree
 * 0000000140045EBA: xor     r9d, r9d
 * 0000000140045EBD: mov     [rsi+18h], r9
 * 0000000140045EC1: mov     r14, [rsi+28h]
 * 0000000140045EC5: test    r14, r14
 * 0000000140045EC8: jz      short loc_140045EE4
 * 0000000140045ECA: call    cs:__imp_GetProcessHeap
 * 0000000140045ED0: mov     r8, r14; lpMem
 * 0000000140045ED3: xor     edx, edx; dwFlags
 * 0000000140045ED5: mov     rcx, rax; hHeap
 * 0000000140045ED8: call    cs:__imp_HeapFree
 * 0000000140045EDE: xor     eax, eax
 * 0000000140045EE0: mov     [rsi+28h], rax
 * 0000000140045EE4: call    cs:__imp_GetProcessHeap
 * 0000000140045EEA: mov     r8, rsi; lpMem
 * 0000000140045EED: xor     edx, edx; dwFlags
 * 0000000140045EEF: mov     rcx, rax; hHeap
 * 0000000140045EF2: call    cs:__imp_HeapFree
 * 0000000140045EF8: xor     r9d, r9d
 * 0000000140045EFB: or      edi, 10000000h
 * 0000000140045F01: jl      loc_14004717B
 * 0000000140045F07: mov     rsi, [rbp+2480h+var_1B68]
 * 0000000140045F0E: lea     r8, [rbp+2480h+var_2118]
 * 0000000140045F15: mov     ecx, ebx
 * 0000000140045F17: mov     dword ptr [rbp+2480h+var_2118], ebx
 * 0000000140045F1D: mov     edx, [rsi]
 * 0000000140045F1F: call    RtlUIntAdd
 * 0000000140045F24: mov     edi, eax
 * 0000000140045F26: test    eax, eax
 * 0000000140045F28: js      short loc_140045FA7
 * 0000000140045F2A: mov     ecx, dword ptr [rbp+2480h+var_2118]
 * 0000000140045F30: lea     r8, [rbp+2480h+var_2118]
 * 0000000140045F37: mov     edx, ebx
 * 0000000140045F39: call    RtlUIntAdd
 * 0000000140045F3E: mov     edi, eax
 * 0000000140045F40: test    eax, eax
 * 0000000140045F42: js      short loc_140045FA7
 * 0000000140045F44: mov     edx, [rsi+10h]
 * 0000000140045F47: lea     r8, [rbp+2480h+var_2118]
 * 0000000140045F4E: mov     ecx, dword ptr [rbp+2480h+var_2118]
 * 0000000140045F54: call    RtlUIntAdd
 * 0000000140045F59: mov     edi, eax
 * 0000000140045F5B: test    eax, eax
 * 0000000140045F5D: js      short loc_140045FA7
 * 0000000140045F5F: mov     ecx, dword ptr [rbp+2480h+var_2118]
 * 0000000140045F65: lea     r8, [rbp+2480h+var_2118]
 * 0000000140045F6C: mov     edx, ebx
 * 0000000140045F6E: call    RtlUIntAdd
 * 0000000140045F73: mov     edi, eax
 * 0000000140045F75: test    eax, eax
 * 0000000140045F77: js      short loc_140045FA7
 * 0000000140045F79: mov     edx, [rsi+20h]
 * 0000000140045F7C: lea     r8, [rbp+2480h+var_2118]
 * 0000000140045F83: mov     ecx, dword ptr [rbp+2480h+var_2118]
 * 0000000140045F89: call    RtlUIntAdd
 * 0000000140045F8E: mov     edi, eax
 * 0000000140045F90: mov     eax, dword ptr [rbp+2480h+var_2118+4]
 * 0000000140045F96: test    edi, edi
 * 0000000140045F98: cmovns  eax, dword ptr [rbp+2480h+var_2118]
 * 0000000140045F9F: mov     dword ptr [rbp+2480h+var_2118+4], eax
 * 0000000140045FA5: jmp     short loc_140045FAD
 * 0000000140045FA7: mov     eax, dword ptr [rbp+2480h+var_2118+4]
 * 0000000140045FAD: test    edi, edi
 * 0000000140045FAF: js      loc_140046130
 * 0000000140045FB5: mov     edi, eax
 * 0000000140045FB7: call    cs:__imp_GetProcessHeap
 * 0000000140045FBD: mov     r14d, 8
 * 0000000140045FC3: mov     r8d, edi; dwBytes
 * 0000000140045FC6: mov     rcx, rax; hHeap
 * 0000000140045FC9: mov     edx, r14d; dwFlags
 * 0000000140045FCC: call    cs:__imp_HeapAlloc
 * 0000000140045FD2: xor     r9d, r9d
 * 0000000140045FD5: mov     [rbp+2480h+dwBytes], rax
 * 0000000140045FD9: mov     rdi, rax
 * 0000000140045FDC: test    rax, rax
 * 0000000140045FDF: jnz     short loc_140045FEB
 * 0000000140045FE1: mov     edi, 0C0000017h
 * 0000000140045FE6: jmp     loc_140046136
 * 0000000140045FEB: mov     eax, [rsi]
 * 0000000140045FED: lea     r8, [rbp+2480h+var_1B20]
 * 0000000140045FF4: mov     rdx, rbx
 * 0000000140045FF7: mov     [rdi], eax
 * 0000000140045FF9: mov     rcx, rdi
 * 0000000140045FFC: mov     [rbp+2480h+var_1B20], rdi
 * 0000000140046003: call    RtlULongLongAdd
 * 0000000140046008: mov     edi, eax
 * 000000014004600A: test    eax, eax
 * 000000014004600C: js      loc_14004610F
 * 0000000140046012: mov     r8d, [rsi]; Size
 * 0000000140046015: mov     rdx, [rsi+8]; Src
 * 0000000140046019: mov     rcx, [rbp+2480h+var_1B20]; void *
 * 0000000140046020: call    memcpy_0
 * 0000000140046025: mov     edx, [rsi]
 * 0000000140046027: lea     r8, [rbp+2480h+var_1B20]
 * 000000014004602E: mov     rcx, [rbp+2480h+var_1B20]
 * 0000000140046035: call    RtlULongLongAdd
 * 000000014004603A: xor     r9d, r9d
 * 000000014004603D: mov     edi, eax
 * 000000014004603F: test    eax, eax
 * 0000000140046041: js      loc_140046109
 * 0000000140046047: mov     rcx, [rbp+2480h+var_1B20]
 * 000000014004604E: lea     r8, [rbp+2480h+var_1B20]
 * 0000000140046055: mov     eax, [rsi+10h]
 * 0000000140046058: mov     rdx, rbx
 * 000000014004605B: mov     [rcx], eax
 * 000000014004605D: call    RtlULongLongAdd
 * 0000000140046062: mov     edi, eax
 * 0000000140046064: test    eax, eax
 * 0000000140046066: js      loc_140046109
 * 000000014004606C: mov     r8d, [rsi+10h]; Size
 * 0000000140046070: mov     rdx, [rsi+18h]; Src
 * 0000000140046074: mov     rcx, [rbp+2480h+var_1B20]; void *
 * 000000014004607B: call    memcpy_0
 * 0000000140046080: mov     edx, [rsi+10h]
 * 0000000140046083: lea     r8, [rbp+2480h+var_1B20]
 * 000000014004608A: mov     rcx, [rbp+2480h+var_1B20]
 * 0000000140046091: call    RtlULongLongAdd
 * 0000000140046096: xor     r9d, r9d
 * 0000000140046099: mov     edi, eax
 * 000000014004609B: test    eax, eax
 * 000000014004609D: js      short loc_140046109
 * 000000014004609F: mov     rcx, [rbp+2480h+var_1B20]
 * 00000001400460A6: lea     r8, [rbp+2480h+var_1B20]
 * 00000001400460AD: mov     eax, [rsi+20h]
 * 00000001400460B0: mov     rdx, rbx
 * 00000001400460B3: mov     [rcx], eax
 * 00000001400460B5: call    RtlULongLongAdd
 * 00000001400460BA: mov     edi, eax
 * 00000001400460BC: test    eax, eax
 * 00000001400460BE: js      short loc_140046109
 * 00000001400460C0: mov     r8d, [rsi+20h]; Size
 * 00000001400460C4: mov     rdx, [rsi+28h]; Src
 * 00000001400460C8: mov     rcx, [rbp+2480h+var_1B20]; void *
 * 00000001400460CF: call    memcpy_0
 * 00000001400460D4: mov     edx, [rsi+20h]
 * 00000001400460D7: lea     r8, [rbp+2480h+var_1B20]
 * 00000001400460DE: mov     rcx, [rbp+2480h+var_1B20]
 * 00000001400460E5: call    RtlULongLongAdd
 * 00000001400460EA: mov     rsi, [rbp+2480h+dwBytes]
 * 00000001400460EE: xor     r9d, r9d
 * 00000001400460F1: mov     edi, eax
 * 00000001400460F3: test    eax, eax
 * 00000001400460F5: js      short loc_140046112
 * 00000001400460F7: mov     eax, dword ptr [rbp+2480h+var_2118+4]
 * 00000001400460FD: mov     [rbp+2480h+var_2440], rsi
 * 0000000140046101: mov     esi, r9d
 * 0000000140046104: mov     dword ptr [rbp+2480h+var_24F8], eax
 * 0000000140046107: jmp     short loc_140046112
 * 0000000140046109: mov     rsi, [rbp+2480h+dwBytes]
 * 000000014004610D: jmp     short loc_140046112
 * 000000014004610F: mov     rsi, rcx
 * 0000000140046112: test    rsi, rsi
 * 0000000140046115: jz      short loc_140046136
 * 0000000140046117: call    cs:__imp_GetProcessHeap
 * 000000014004611D: mov     r8, rsi; lpMem
 * 0000000140046120: xor     edx, edx; dwFlags
 * 0000000140046122: mov     rcx, rax; hHeap
 * 0000000140046125: call    cs:__imp_HeapFree
 * 000000014004612B: xor     r9d, r9d
 * 000000014004612E: jmp     short loc_140046136
 * 0000000140046130: mov     r14d, 8
 * 0000000140046136: mov     esi, 10000000h
 * 000000014004613B: or      edi, esi
 * 000000014004613D: jl      loc_14004717B
 * 0000000140046143: mov     [rbp+2480h+var_1B18], r9
 * 000000014004614A: mov     r10d, r9d
 * 000000014004614D: mov     [rbp+2480h+var_2110], r9d
 * 0000000140046154: mov     r11d, r9d
 * 0000000140046157: mov     [rbp+2480h+var_1B10], r9
 * 000000014004615E: mov     [rbp+2480h+var_210C], r9d
 * 0000000140046165: mov     [rbp+2480h+var_2108], r14d
 * 000000014004616C: mov     edx, dword ptr [rsp+2580h+var_2518]
 * 0000000140046170: lea     r8, [rbp+2480h+var_2108]
 * 0000000140046177: mov     ecx, r14d
 * 000000014004617A: call    RtlUIntAdd
 * 000000014004617F: mov     edi, eax
 * 0000000140046181: or      edi, esi
 * 0000000140046183: jl      short loc_1400461F2
 * 0000000140046185: mov     eax, [rbp+2480h+var_2108]
 * 000000014004618B: add     rax, 7
 * 000000014004618F: and     eax, 0FFFFFFF8h
 * 0000000140046192: cmp     eax, [rbp+2480h+var_2108]
 * 0000000140046198: jnb     short loc_1400461AA
 * 000000014004619A: mov     r9d, [rbp+2480h+var_2104]
 * 00000001400461A1: mov     edi, 0C0000095h
 * 00000001400461A6: xor     eax, eax
 * 00000001400461A8: jmp     short loc_1400461DD
 * 00000001400461AA: mov     [rbp+2480h+var_2100], eax
 * 00000001400461B0: lea     r8, [rbp+2480h+var_2100]
 * 00000001400461B7: mov     edx, r14d
 * 00000001400461BA: mov     ecx, eax
 * 00000001400461BC: call    RtlUIntAdd
 * 00000001400461C1: mov     r9d, [rbp+2480h+var_2104]
 * 00000001400461C8: mov     edi, eax
 * 00000001400461CA: xor     eax, eax
 * 00000001400461CC: test    edi, edi
 * 00000001400461CE: cmovns  r9d, [rbp+2480h+var_2100]
 * 00000001400461D6: mov     [rbp+2480h+var_2104], r9d
 * 00000001400461DD: test    edi, edi
 * 00000001400461DF: js      short loc_1400461EF
 * 00000001400461E1: cmp     [rbp+2480h+var_1974+4], rax
 * 00000001400461E8: jnz     short loc_14004622F
 * 00000001400461EA: mov     edi, 0C000000Dh
 * 00000001400461EF: xor     r9d, r9d
 * 00000001400461F2: test    edi, edi
 * 00000001400461F4: js      loc_14004717B
 * 00000001400461FA: mov     edi, dword ptr [rbp+2480h+var_212C]
 * 0000000140046200: call    cs:__imp_GetProcessHeap
 * 0000000140046206: mov     r8d, edi; dwBytes
 * 0000000140046209: mov     edx, r14d; dwFlags
 * 000000014004620C: mov     rcx, rax; hHeap
 * 000000014004620F: call    cs:__imp_HeapAlloc
 * 0000000140046215: xor     r9d, r9d
 * 0000000140046218: test    rax, rax
 * 000000014004621B: jnz     loc_140046448
 * 0000000140046221: mov     rsi, [rbp+2480h+lpMem]
 * 0000000140046225: mov     edi, 0D0000017h
 * 000000014004622A: jmp     loc_140046454
 * 000000014004622F: cmp     [rbp+2480h+var_1978], r13d
 * 0000000140046236: jbe     short loc_1400461EA
 * 0000000140046238: mov     rcx, [rbp+2480h+var_1974+4]
 * 000000014004623F: mov     esi, eax
 * 0000000140046241: mov     [rbp+2480h+var_1B08], rcx
 * 0000000140046248: mov     eax, [rcx]
 * 000000014004624A: lea     r8, [rbp+2480h+var_1B08]
 * 0000000140046251: mov     rdx, rbx
 * 0000000140046254: mov     dword ptr [rsp+2580h+var_2518], eax
 * 0000000140046258: call    RtlULongLongAdd
 * 000000014004625D: xor     edx, edx
 * 000000014004625F: mov     edi, eax
 * 0000000140046261: test    eax, eax
 * 0000000140046263: js      short loc_1400462D0
 * 0000000140046265: mov     edx, dword ptr [rsp+2580h+var_2518]
 * 0000000140046269: lea     r8, [rbp+2480h+var_1B08]
 * 0000000140046270: mov     rcx, [rbp+2480h+var_1B08]
 * 0000000140046277: call    RtlULongLongAdd
 * 000000014004627C: xor     edx, edx
 * 000000014004627E: mov     edi, eax
 * 0000000140046280: test    eax, eax
 * 0000000140046282: js      short loc_1400462D0
 * 0000000140046284: mov     rcx, [rbp+2480h+var_1B08]
 * 000000014004628B: add     esi, r13d
 * 000000014004628E: cmp     esi, r13d
 * 0000000140046291: jb      short loc_140046248
 * 0000000140046293: mov     esi, [rcx]
 * 0000000140046295: lea     r8, [rbp+2480h+var_1B08]
 * 000000014004629C: mov     rdx, rbx
 * 000000014004629F: call    RtlULongLongAdd
 * 00000001400462A4: xor     edx, edx
 * 00000001400462A6: mov     edi, eax
 * 00000001400462A8: test    eax, eax
 * 00000001400462AA: js      short loc_1400462D0
 * 00000001400462AC: mov     rax, [rbp+2480h+var_1B08]
 * 00000001400462B3: test    esi, esi
 * 00000001400462B5: mov     r10d, esi
 * 00000001400462B8: mov     [rbp+2480h+var_2110], esi
 * 00000001400462BE: cmovz   rax, rdx
 * 00000001400462C2: mov     [rbp+2480h+var_1B08], rax
 * 00000001400462C9: mov     [rbp+2480h+var_1B18], rax
 * 00000001400462D0: test    edi, edi
 * 00000001400462D2: js      loc_1400461EF
 * 00000001400462D8: cmp     [rbp+2480h+var_1978], 2
 * 00000001400462DF: jbe     loc_1400461EA
 * 00000001400462E5: mov     rcx, [rbp+2480h+var_1974+4]
 * 00000001400462EC: mov     esi, edx
 * 00000001400462EE: mov     [rbp+2480h+var_1B00], rcx
 * 00000001400462F5: mov     eax, [rcx]
 * 00000001400462F7: lea     r8, [rbp+2480h+var_1B00]
 * 00000001400462FE: mov     rdx, rbx
 * 0000000140046301: mov     dword ptr [rsp+2580h+var_2518], eax
 * 0000000140046305: call    RtlULongLongAdd
 * 000000014004630A: mov     edi, eax
 * 000000014004630C: test    eax, eax
 * 000000014004630E: js      short loc_140046379
 * 0000000140046310: mov     edx, dword ptr [rsp+2580h+var_2518]
 * 0000000140046314: lea     r8, [rbp+2480h+var_1B00]
 * 000000014004631B: mov     rcx, [rbp+2480h+var_1B00]
 * 0000000140046322: call    RtlULongLongAdd
 * 0000000140046327: mov     edi, eax
 * 0000000140046329: test    eax, eax
 * 000000014004632B: js      short loc_140046379
 * 000000014004632D: mov     rcx, [rbp+2480h+var_1B00]
 * 0000000140046334: add     esi, r13d
 * 0000000140046337: cmp     esi, 2
 * 000000014004633A: jb      short loc_1400462F5
 * 000000014004633C: mov     esi, [rcx]
 * 000000014004633E: lea     r8, [rbp+2480h+var_1B00]
 * 0000000140046345: mov     rdx, rbx
 * 0000000140046348: call    RtlULongLongAdd
 * 000000014004634D: xor     ecx, ecx
 * 000000014004634F: mov     edi, eax
 * 0000000140046351: test    eax, eax
 * 0000000140046353: js      short loc_140046379
 * 0000000140046355: mov     rax, [rbp+2480h+var_1B00]
 * 000000014004635C: test    esi, esi
 * 000000014004635E: mov     r11d, esi
 * 0000000140046361: mov     [rbp+2480h+var_210C], esi
 * 0000000140046367: cmovz   rax, rcx
 * 000000014004636B: mov     [rbp+2480h+var_1B00], rax
 * 0000000140046372: mov     [rbp+2480h+var_1B10], rax
 * 0000000140046379: test    edi, edi
 * 000000014004637B: js      loc_1400461EF
 * 0000000140046381: lea     r8, [rbp+2480h+var_20FC]
 * 0000000140046388: mov     [rbp+2480h+var_20FC], ebx
 * 000000014004638E: mov     edx, r9d
 * 0000000140046391: mov     ecx, ebx
 * 0000000140046393: call    RtlUIntAdd
 * 0000000140046398: xor     r9d, r9d
 * 000000014004639B: mov     edi, eax
 * 000000014004639D: test    eax, eax
 * 000000014004639F: js      short loc_14004641E
 * 00000001400463A1: mov     ecx, [rbp+2480h+var_20FC]
 * 00000001400463A7: lea     r8, [rbp+2480h+var_20FC]
 * 00000001400463AE: mov     edx, ebx
 * 00000001400463B0: call    RtlUIntAdd
 * 00000001400463B5: mov     edi, eax
 * 00000001400463B7: test    eax, eax
 * 00000001400463B9: js      short loc_14004641E
 * 00000001400463BB: mov     ecx, [rbp+2480h+var_20FC]
 * 00000001400463C1: lea     r8, [rbp+2480h+var_20FC]
 * 00000001400463C8: mov     edx, r10d
 * 00000001400463CB: call    RtlUIntAdd
 * 00000001400463D0: mov     edi, eax
 * 00000001400463D2: test    eax, eax
 * 00000001400463D4: js      short loc_14004641E
 * 00000001400463D6: mov     ecx, [rbp+2480h+var_20FC]
 * 00000001400463DC: lea     r8, [rbp+2480h+var_20FC]
 * 00000001400463E3: mov     edx, ebx
 * 00000001400463E5: call    RtlUIntAdd
 * 00000001400463EA: mov     edi, eax
 * 00000001400463EC: test    eax, eax
 * 00000001400463EE: js      short loc_14004641E
 * 00000001400463F0: mov     ecx, [rbp+2480h+var_20FC]
 * 00000001400463F6: lea     r8, [rbp+2480h+var_20FC]
 * 00000001400463FD: mov     edx, r11d
 * 0000000140046400: call    RtlUIntAdd
 * 0000000140046405: mov     edi, eax
 * 0000000140046407: mov     eax, [rbp+2480h+var_20F8]
 * 000000014004640D: test    edi, edi
 * 000000014004640F: cmovns  eax, [rbp+2480h+var_20FC]
 * 0000000140046416: mov     [rbp+2480h+var_20F8], eax
 * 000000014004641C: jmp     short loc_140046424
 * 000000014004641E: mov     eax, [rbp+2480h+var_20F8]
 * 0000000140046424: test    edi, edi
 * 0000000140046426: js      loc_14004717B
 * 000000014004642C: cmp     eax, 400000h
 * 0000000140046431: jbe     short loc_14004643D
 * 0000000140046433: mov     edi, 8000FFFFh
 * 0000000140046438: jmp     loc_14004717B
 * 000000014004643D: mov     dword ptr [rbp+2480h+var_212C], eax
 * 0000000140046443: jmp     loc_1400461F2
 * 0000000140046448: mov     rsi, rax
 * 000000014004644B: mov     [rbp+2480h+lpMem], rax
 * 000000014004644F: mov     edi, 10000000h
 * 0000000140046454: test    edi, edi
 * 0000000140046456: js      loc_14004717B
 * 000000014004645C: mov     rax, [rbp+2480h+var_2440]
 * 0000000140046460: test    rax, rax
 * 0000000140046463: jnz     short loc_14004646F
 * 0000000140046465: mov     edi, 80070057h
 * 000000014004646A: jmp     loc_14004717B
 * 000000014004646F: test    rsi, rsi
 * 0000000140046472: jz      short loc_140046465
 * 0000000140046474: mov     [rbp+2480h+var_18A8], rax
 * 000000014004647B: lea     r8, [rbp+2480h+var_1AF8]; phModule
 * 0000000140046482: mov     eax, dword ptr [rbp+2480h+var_24F8]
 * 0000000140046485: lea     rdx, ModuleName; "ntdll.dll"
 * 000000014004648C: mov     [rbp+2480h+var_1898], eax
 * 0000000140046492: mov     ecx, r13d; dwFlags
 * 0000000140046495: mov     eax, dword ptr [rbp+2480h+var_212C]
 * 000000014004649B: mov     [rbp+2480h+var_1894], eax
 * 00000001400464A1: mov     [rbp+2480h+var_18A0], rsi
 * 00000001400464A8: mov     [rbp+2480h+var_1890], r9d
 * 00000001400464AF: call    cs:__imp_GetModuleHandleExW
 * 00000001400464B5: test    eax, eax
 * 00000001400464B7: jnz     short loc_1400464DF
 * 00000001400464B9: call    cs:__imp_GetLastError
 * 00000001400464BF: mov     edi, eax
 * 00000001400464C1: test    eax, eax
 * 00000001400464C3: jle     short loc_1400464D0
 * 00000001400464C5: movzx   edi, di
 * 00000001400464C8: or      edi, 80070000h
 * 00000001400464CE: test    edi, edi
 * 00000001400464D0: js      short loc_1400464D7
 * 00000001400464D2: mov     edi, 80004005h
 * 00000001400464D7: mov     edx, dword ptr [rbp+2480h+var_212C]
 * 00000001400464DD: jmp     short loc_14004652B
 * 00000001400464DF: mov     rcx, [rbp+2480h+var_1AF8]; hModule
 * 00000001400464E6: lea     rdx, aNtquerysystemi; "NtQuerySystemInformation"
 * 00000001400464ED: call    cs:__imp_GetProcAddress
 * 00000001400464F3: test    rax, rax
 * 00000001400464F6: jz      short loc_1400464B9
 * 00000001400464F8: xor     r9d, r9d
 * 00000001400464FB: lea     rdx, [rbp+2480h+var_18A8]
 * 0000000140046502: lea     r8d, [r9+20h]
 * 0000000140046506: lea     ecx, [r8+66h]
 * 000000014004650A: call    cs:__guard_dispatch_icall_fptr
 * 0000000140046510: mov     edx, dword ptr [rbp+2480h+var_212C]
 * 0000000140046516: mov     edi, eax
 * 0000000140046518: or      edi, 10000000h
 * 000000014004651E: cmovge  edx, [rbp+2480h+var_1894]
 * 0000000140046525: mov     dword ptr [rbp+2480h+var_212C], edx
 * 000000014004652B: xor     r9d, r9d
 * 000000014004652E: cmp     edi, 0D0000023h
 * 0000000140046534: jnz     short loc_140046540
 * 0000000140046536: mov     edi, 8007007Ah
 * 000000014004653B: jmp     loc_14004717B
 * 0000000140046540: test    edi, edi
 * 0000000140046542: js      loc_14004717B
 * 0000000140046548: mov     [rbp+2480h+dwBytes], r9
 * 000000014004654C: cmp     edx, ebx
 * 000000014004654E: jnb     short loc_14004655A
 * 0000000140046550: mov     edi, 0C000003Eh
 * 0000000140046555: jmp     loc_1400468E5
 * 000000014004655A: mov     r8d, [rsi]
 * 000000014004655D: lea     rcx, [rsi+4]
 * 0000000140046561: mov     dword ptr [rsp+2580h+var_2518], r8d
 * 0000000140046566: cmp     rcx, rsi
 * 0000000140046569: jb      loc_1400468E0
 * 000000014004656F: lea     eax, [rdx-4]
 * 0000000140046572: cmp     eax, r8d
 * 0000000140046575: jb      short loc_140046550
 * 0000000140046577: lea     r10, [rcx+r8]
 * 000000014004657B: mov     [rsp+2580h+var_2508], r8
 * 0000000140046580: mov     [rbp+2480h+var_24F0], r10
 * 0000000140046584: cmp     r10, rcx
 * 0000000140046587: jb      loc_1400468E0
 * 000000014004658D: lea     r9d, [r8+4]
 * 0000000140046591: cmp     r9d, ebx
 * 0000000140046594: jb      loc_1400468DD
 * 000000014004659A: mov     eax, edx
 * 000000014004659C: sub     eax, r9d
 * 000000014004659F: cmp     eax, ebx
 * 00000001400465A1: jnb     short loc_1400465B0
 * 00000001400465A3: mov     edi, 0C000003Eh
 * 00000001400465A8: xor     r9d, r9d
 * 00000001400465AB: jmp     loc_1400468E5
 * 00000001400465B0: mov     edi, [r10]
 * 00000001400465B3: lea     rcx, [r10+4]
 * 00000001400465B7: cmp     rcx, r10
 * 00000001400465BA: jb      loc_1400468DD
 * 00000001400465C0: lea     r10d, [r9+4]
 * 00000001400465C4: cmp     r10d, r9d
 * 00000001400465C7: jb      loc_1400468DD
 * 00000001400465CD: mov     eax, edx
 * 00000001400465CF: sub     eax, r10d
 * 00000001400465D2: cmp     eax, edi
 * 00000001400465D4: jb      short loc_1400465A3
 * 00000001400465D6: lea     r9, [rcx+rdi]
 * 00000001400465DA: cmp     r9, rcx
 * 00000001400465DD: jb      loc_1400468DD
 * 00000001400465E3: lea     r11d, [rdi+r10]
 * 00000001400465E7: cmp     r11d, r10d
 * 00000001400465EA: jb      loc_1400468DD
 * 00000001400465F0: mov     eax, edx
 * 00000001400465F2: sub     eax, r11d
 * 00000001400465F5: cmp     eax, ebx
 * 00000001400465F7: jb      short loc_1400465A3
 * 00000001400465F9: mov     ecx, [r9]
 * 00000001400465FC: lea     rax, [r9+4]
 * 0000000140046600: mov     dword ptr [rsp+2580h+var_2510], ecx
 * 0000000140046604: mov     [rbp+2480h+var_24A0], rax
 * 0000000140046608: cmp     rax, r9
 * 000000014004660B: jb      loc_1400468DD
 * 0000000140046611: lea     r9d, [r11+4]
 * 0000000140046615: cmp     r9d, r11d
 * 0000000140046618: jb      loc_1400468DD
 * 000000014004661E: mov     eax, edx
 * 0000000140046620: sub     eax, r9d
 * 0000000140046623: cmp     eax, ecx
 * 0000000140046625: jb      loc_1400465A3
 * 000000014004662B: lea     r10d, [rcx+r9]
 * 000000014004662F: cmp     r10d, r9d
 * 0000000140046632: jb      loc_1400468DD
 * 0000000140046638: cmp     edx, r10d
 * 000000014004663B: jnz     loc_1400465A3
 * 0000000140046641: add     ecx, edi
 * 0000000140046643: mov     eax, edx
 * 0000000140046645: add     ecx, r8d
 * 0000000140046648: add     rcx, 0Ch
 * 000000014004664C: cmp     rcx, rax
 * 000000014004664F: jnz     loc_1400465A3
 * 0000000140046655: call    cs:__imp_GetProcessHeap
 * 000000014004665B: mov     r8d, 30h ; '0'; dwBytes
 * 0000000140046661: mov     edx, r14d; dwFlags
 * 0000000140046664: mov     rcx, rax; hHeap
 * 0000000140046667: call    cs:__imp_HeapAlloc
 * 000000014004666D: xor     r9d, r9d
 * 0000000140046670: mov     rsi, rax
 * 0000000140046673: test    rax, rax
 * 0000000140046676: jnz     short loc_140046682
 * 0000000140046678: mov     edi, 0C0000017h
 * 000000014004667D: jmp     loc_140046824
 * 0000000140046682: mov     rax, [rbp+2480h+lpMem]
 * 0000000140046686: add     rax, rbx
 * 0000000140046689: jz      short loc_1400466D7
 * 000000014004668B: mov     eax, dword ptr [rsp+2580h+var_2518]
 * 000000014004668F: mov     [rsi], eax
 * 0000000140046691: call    cs:__imp_GetProcessHeap
 * 0000000140046697: mov     r8, [rsp+2580h+var_2508]; dwBytes
 * 000000014004669C: mov     edx, r14d; dwFlags
 * 000000014004669F: mov     rcx, rax; hHeap
 * 00000001400466A2: call    cs:__imp_HeapAlloc
 * 00000001400466A8: xor     r9d, r9d
 * 00000001400466AB: mov     rcx, rax; void *
 * 00000001400466AE: test    rax, rax
 * 00000001400466B1: jnz     short loc_1400466BD
 * 00000001400466B3: mov     edi, 0C0000017h
 * 00000001400466B8: jmp     loc_14004678A
 * 00000001400466BD: mov     [rsi+8], rcx
 * 00000001400466C1: mov     rdx, [rbp+2480h+lpMem]
 * 00000001400466C5: mov     r8, [rsp+2580h+var_2508]; Size
 * 00000001400466CA: add     rdx, rbx; Src
 * 00000001400466CD: call    memcpy_0
 * 00000001400466D2: xor     r9d, r9d
 * 00000001400466D5: jmp     short loc_1400466DE
 * 00000001400466D7: mov     [rsi], r9d
 * 00000001400466DA: mov     [rsi+8], r9
 * 00000001400466DE: mov     rax, [rbp+2480h+var_24F0]
 * 00000001400466E2: add     rax, rbx
 * 00000001400466E5: jz      short loc_140046722
 * 00000001400466E7: mov     [rsi+10h], edi
 * 00000001400466EA: call    cs:__imp_GetProcessHeap
 * 00000001400466F0: mov     r8, rdi; dwBytes
 * 00000001400466F3: mov     edx, r14d; dwFlags
 * 00000001400466F6: mov     rcx, rax; hHeap
 * 00000001400466F9: call    cs:__imp_HeapAlloc
 * 00000001400466FF: xor     r9d, r9d
 * 0000000140046702: test    rax, rax
 * 0000000140046705: jz      short loc_1400466B3
 * 0000000140046707: mov     [rsi+18h], rax
 * 000000014004670B: mov     rdx, [rbp+2480h+var_24F0]
 * 000000014004670F: mov     r8, rdi; Size
 * 0000000140046712: add     rdx, rbx; Src
 * 0000000140046715: mov     rcx, rax; void *
 * 0000000140046718: call    memcpy_0
 * 000000014004671D: xor     r9d, r9d
 * 0000000140046720: jmp     short loc_14004672A
 * 0000000140046722: mov     [rsi+10h], r9d
 * 0000000140046726: mov     [rsi+18h], r9
 * 000000014004672A: mov     rdi, [rbp+2480h+var_24A0]
 * 000000014004672E: test    rdi, rdi
 * 0000000140046731: jz      short loc_140046778
 * 0000000140046733: mov     eax, dword ptr [rsp+2580h+var_2510]
 * 0000000140046737: mov     [rsi+20h], eax
 * 000000014004673A: mov     [rbp+2480h+var_2500], rax
 * 000000014004673E: call    cs:__imp_GetProcessHeap
 * 0000000140046744: mov     r8, [rbp+2480h+var_2500]; dwBytes
 * 0000000140046748: mov     edx, r14d; dwFlags
 * 000000014004674B: mov     rcx, rax; hHeap
 * 000000014004674E: call    cs:__imp_HeapAlloc
 * 0000000140046754: xor     r9d, r9d
 * 0000000140046757: test    rax, rax
 * 000000014004675A: jz      loc_1400466B3
 * 0000000140046760: mov     [rsi+28h], rax
 * 0000000140046764: mov     r8, [rbp+2480h+var_2500]; Size
 * 0000000140046768: mov     rdx, rdi; Src
 * 000000014004676B: mov     rcx, rax; void *
 * 000000014004676E: call    memcpy_0
 * 0000000140046773: xor     r9d, r9d
 * 0000000140046776: jmp     short loc_140046780
 * 0000000140046778: mov     [rsi+20h], r9d
 * 000000014004677C: mov     [rsi+28h], r9
 * 0000000140046780: mov     [rbp+2480h+dwBytes], rsi
 * 0000000140046784: mov     edi, r9d
 * 0000000140046787: mov     rsi, r9
 * 000000014004678A: test    rsi, rsi
 * 000000014004678D: jz      loc_140046824
 * 0000000140046793: mov     rax, [rsi+8]
 * 0000000140046797: mov     [rbp+2480h+var_2500], rax
 * 000000014004679B: test    rax, rax
 * 000000014004679E: jz      short loc_1400467BC
 * 00000001400467A0: call    cs:__imp_GetProcessHeap
 * 00000001400467A6: mov     r8, [rbp+2480h+var_2500]; lpMem
 * 00000001400467AA: xor     edx, edx; dwFlags
 * 00000001400467AC: mov     rcx, rax; hHeap
 * 00000001400467AF: call    cs:__imp_HeapFree
 * 00000001400467B5: xor     r9d, r9d
 * 00000001400467B8: mov     [rsi+8], r9
 * 00000001400467BC: mov     rax, [rsi+18h]
 * 00000001400467C0: mov     [rbp+2480h+var_2500], rax
 * 00000001400467C4: test    rax, rax
 * 00000001400467C7: jz      short loc_1400467E5
 * 00000001400467C9: call    cs:__imp_GetProcessHeap
 * 00000001400467CF: mov     r8, [rbp+2480h+var_2500]; lpMem
 * 00000001400467D3: xor     edx, edx; dwFlags
 * 00000001400467D5: mov     rcx, rax; hHeap
 * 00000001400467D8: call    cs:__imp_HeapFree
 * 00000001400467DE: xor     r9d, r9d
 * 00000001400467E1: mov     [rsi+18h], r9
 * 00000001400467E5: mov     rax, [rsi+28h]
 * 00000001400467E9: mov     [rbp+2480h+var_2500], rax
 * 00000001400467ED: test    rax, rax
 * 00000001400467F0: jz      short loc_14004680D
 * 00000001400467F2: call    cs:__imp_GetProcessHeap
 * 00000001400467F8: mov     r8, [rbp+2480h+var_2500]; lpMem
 * 00000001400467FC: xor     edx, edx; dwFlags
 * 00000001400467FE: mov     rcx, rax; hHeap
 * 0000000140046801: call    cs:__imp_HeapFree
 * 0000000140046807: xor     eax, eax
 * 0000000140046809: mov     [rsi+28h], rax
 * 000000014004680D: call    cs:__imp_GetProcessHeap
 * 0000000140046813: mov     r8, rsi; lpMem
 * 0000000140046816: xor     edx, edx; dwFlags
 * 0000000140046818: mov     rcx, rax; hHeap
 * 000000014004681B: call    cs:__imp_HeapFree
 * 0000000140046821: xor     r9d, r9d
 * 0000000140046824: mov     rax, [rbp+2480h+dwBytes]
 * 0000000140046828: test    edi, edi
 * 000000014004682A: mov     rsi, r9
 * 000000014004682D: cmovs   rsi, rax
 * 0000000140046831: cmovs   rax, r9
 * 0000000140046835: mov     [rbp+2480h+var_2500], rax
 * 0000000140046839: test    rsi, rsi
 * 000000014004683C: jz      loc_1400468E9
 * 0000000140046842: mov     rax, [rsi+8]
 * 0000000140046846: mov     [rbp+2480h+dwBytes], rax
 * 000000014004684A: test    rax, rax
 * 000000014004684D: jz      short loc_14004686B
 * 000000014004684F: call    cs:__imp_GetProcessHeap
 * 0000000140046855: mov     r8, [rbp+2480h+dwBytes]; lpMem
 * 0000000140046859: xor     edx, edx; dwFlags
 * 000000014004685B: mov     rcx, rax; hHeap
 * 000000014004685E: call    cs:__imp_HeapFree
 * 0000000140046864: xor     r9d, r9d
 * 0000000140046867: mov     [rsi+8], r9
 * 000000014004686B: mov     rax, [rsi+18h]
 * 000000014004686F: mov     [rbp+2480h+dwBytes], rax
 * 0000000140046873: test    rax, rax
 * 0000000140046876: jz      short loc_140046894
 * 0000000140046878: call    cs:__imp_GetProcessHeap
 * 000000014004687E: mov     r8, [rbp+2480h+dwBytes]; lpMem
 * 0000000140046882: xor     edx, edx; dwFlags
 * 0000000140046884: mov     rcx, rax; hHeap
 * 0000000140046887: call    cs:__imp_HeapFree
 * 000000014004688D: xor     r9d, r9d
 * 0000000140046890: mov     [rsi+18h], r9
 * 0000000140046894: mov     rax, [rsi+28h]
 * 0000000140046898: mov     [rbp+2480h+dwBytes], rax
 * 000000014004689C: test    rax, rax
 * 000000014004689F: jz      short loc_1400468BC
 * 00000001400468A1: call    cs:__imp_GetProcessHeap
 * 00000001400468A7: mov     r8, [rbp+2480h+dwBytes]; lpMem
 * 00000001400468AB: xor     edx, edx; dwFlags
 * 00000001400468AD: mov     rcx, rax; hHeap
 * 00000001400468B0: call    cs:__imp_HeapFree
 * 00000001400468B6: xor     eax, eax
 * 00000001400468B8: mov     [rsi+28h], rax
 * 00000001400468BC: call    cs:__imp_GetProcessHeap
 * 00000001400468C2: mov     r8, rsi; lpMem
 * 00000001400468C5: xor     edx, edx; dwFlags
 * 00000001400468C7: mov     rcx, rax; hHeap
 * 00000001400468CA: call    cs:__imp_HeapFree
 * 00000001400468D0: mov     rax, [rbp+2480h+var_2500]
 * 00000001400468D4: xor     r9d, r9d
 * 00000001400468D7: mov     [rbp+2480h+var_2500], rax
 * 00000001400468DB: jmp     short loc_1400468E9
 * 00000001400468DD: xor     r9d, r9d
 * 00000001400468E0: mov     edi, 0C0000095h
 * 00000001400468E5: mov     rax, [rbp+2480h+var_2500]
 * 00000001400468E9: or      edi, 10000000h
 * 00000001400468EF: jl      loc_14004717B
 * 00000001400468F5: mov     [rbp+2480h+var_1AF0], r9
 * 00000001400468FC: mov     rsi, r9
 * 00000001400468FF: mov     [rbp+2480h+var_1AE8], r9
 * 0000000140046906: test    rax, rax
 * 0000000140046909: jnz     short loc_140046915
 * 000000014004690B: mov     edi, 0D000000Dh
 * 0000000140046910: jmp     loc_14004717B
 * 0000000140046915: mov     rdi, [rax+8]
 * 0000000140046919: mov     [rbp+2480h+dwBytes], rdi
 * 000000014004691D: test    rdi, rdi
 * 0000000140046920: jz      short loc_14004690B
 * 0000000140046922: cmp     [rax], r9d
 * 0000000140046925: jz      short loc_14004690B
 * 0000000140046927: mov     eax, [rax]
 * 0000000140046929: mov     [rsp+2580h+var_2508], rax
 * 000000014004692E: mov     dword ptr [rsp+2580h+var_2518], r9d
 * 0000000140046933: test    rax, rax
 * 0000000140046936: jz      loc_140046EBD
 * 000000014004693C: lea     rsi, [rax-8]
 * 0000000140046940: mov     rcx, rsi
 * 0000000140046943: mov     [rbp+2480h+var_24F0], rsi
 * 0000000140046947: call    WlSecureDesktop_midl_user_allocate
 * 000000014004694C: xor     r11d, r11d
 * 000000014004694F: mov     [rbp+2480h+var_24A0], rax
 * 0000000140046953: mov     r9, rax
 * 0000000140046956: test    rax, rax
 * 0000000140046959: jz      loc_140046EB4
 * 000000014004695F: mov     r8, rsi
 * 0000000140046962: mov     [rbp+2480h+var_F48], r15
 * 0000000140046969: mov     [rbp+2480h+var_20F4], r11d
 * 0000000140046970: mov     dl, r11b
 * 0000000140046973: mov     byte ptr [rsp+2580h+var_2520], dl
 * 0000000140046977: mov     r10, rdi
 * 000000014004697A: mov     dword ptr [rsp+2580h+var_2510], r11d
 * 000000014004697F: mov     edi, r11d
 * 0000000140046982: and     r8d, 7
 * 0000000140046986: jz      loc_140046A85
 * 000000014004698C: or      ecx, 0FFFFFFFFh
 * 000000014004698F: mov     [rbp+2480h+var_20F0], ecx
 * 0000000140046995: mov     ecx, r11d
 * 0000000140046998: mov     [rbp+2480h+var_2418], ecx
 * 000000014004699B: test    r8d, r8d
 * 000000014004699E: jz      short loc_1400469E1
 * 00000001400469A0: lea     r12d, [r11+38h]
 * 00000001400469A4: movzx   eax, byte ptr [r10]
 * 00000001400469A8: inc     r10
 * 00000001400469AB: cmp     r11d, ebx
 * 00000001400469AE: jge     short loc_1400469BE
 * 00000001400469B0: lea     ecx, [r12-20h]
 * 00000001400469B5: shl     eax, cl
 * 00000001400469B7: mov     ecx, [rbp+2480h+var_2418]
 * 00000001400469BA: or      edi, eax
 * 00000001400469BC: jmp     short loc_1400469CB
 * 00000001400469BE: mov     ecx, r12d
 * 00000001400469C1: shl     eax, cl
 * 00000001400469C3: mov     ecx, [rbp+2480h+var_2418]
 * 00000001400469C6: or      ecx, eax
 * 00000001400469C8: mov     [rbp+2480h+var_2418], ecx
 * 00000001400469CB: add     r11d, r13d
 * 00000001400469CE: sub     r12d, r14d
 * 00000001400469D1: cmp     r11d, r8d
 * 00000001400469D4: jl      short loc_1400469A4
 * 00000001400469D6: mov     r12d, [rbp+2480h+var_2468]
 * 00000001400469DA: mov     rax, r9
 * 00000001400469DD: mov     dword ptr [rsp+2580h+var_2510], edi
 * 00000001400469E1: mov     r11d, edi
 * 00000001400469E4: mov     edi, ecx
 * 00000001400469E6: xor     edi, 699A899Ch
 * 00000001400469EC: xor     r11d, 92F65A5h
 * 00000001400469F3: xor     ecx, ecx
 * 00000001400469F5: mov     [rbp+2480h+var_20F4], r11d
 * 00000001400469FC: mov     [rbp+2480h+var_20F0], edi
 * 0000000140046A02: test    r8d, r8d
 * 0000000140046A05: jz      short loc_140046A45
 * 0000000140046A07: lea     r12, [rax+1]
 * 0000000140046A0B: mov     [rbp+2480h+var_2490], r12
 * 0000000140046A0F: cmp     ecx, ebx
 * 0000000140046A11: jge     short loc_140046A1C
 * 0000000140046A13: rol     r11d, 8
 * 0000000140046A17: mov     r12d, r11d
 * 0000000140046A1A: jmp     short loc_140046A22
 * 0000000140046A1C: rol     edi, 8
 * 0000000140046A1F: mov     r12d, edi
 * 0000000140046A22: mov     [rax], r12b
 * 0000000140046A25: add     ecx, r13d
 * 0000000140046A28: mov     r12, [rbp+2480h+var_2490]
 * 0000000140046A2C: mov     rax, r12
 * 0000000140046A2F: cmp     ecx, r8d
 * 0000000140046A32: jl      short loc_140046A07
 * 0000000140046A34: mov     r11d, [rbp+2480h+var_20F4]
 * 0000000140046A3B: mov     edi, [rbp+2480h+var_20F0]
 * 0000000140046A41: mov     r12d, [rbp+2480h+var_2468]
 * 0000000140046A45: cmp     r8d, ebx
 * 0000000140046A48: jbe     short loc_140046A5F
 * 0000000140046A4A: mov     ecx, r14d
 * 0000000140046A4D: sub     ecx, r8d
 * 0000000140046A50: shl     ecx, 3
 * 0000000140046A53: shr     edi, cl
 * 0000000140046A55: shl     edi, cl
 * 0000000140046A57: mov     [rbp+2480h+var_20F0], edi
 * 0000000140046A5D: jmp     short loc_140046A8C
 * 0000000140046A5F: xor     ecx, ecx
 * 0000000140046A61: mov     [rbp+2480h+var_20F0], ecx
 * 0000000140046A67: mov     edi, ecx
 * 0000000140046A69: cmp     r8d, ebx
 * 0000000140046A6C: jnb     short loc_140046A8C
 * 0000000140046A6E: mov     ecx, ebx
 * 0000000140046A70: sub     ecx, r8d
 * 0000000140046A73: shl     ecx, 3
 * 0000000140046A76: shr     r11d, cl
 * 0000000140046A79: shl     r11d, cl
 * 0000000140046A7C: mov     [rbp+2480h+var_20F4], r11d
 * 0000000140046A83: jmp     short loc_140046A8C
 * 0000000140046A85: mov     [rbp+2480h+var_20F0], r11d
 * 0000000140046A8C: mov     rcx, rsi
 * 0000000140046A8F: shr     rcx, 3
 * 0000000140046A93: mov     [rbp+2480h+var_2490], rcx
 * 0000000140046A97: test    rcx, rcx
 * 0000000140046A9A: jz      loc_140046E23
 * 0000000140046AA0: movzx   ecx, word ptr [rbp+2480h+var_F48+2]
 * 0000000140046AA7: add     rax, 7
 * 0000000140046AAB: mov     r12d, dword ptr [rbp+2480h+var_F48+4]
 * 0000000140046AB2: mov     edx, dword ptr [rsp+2580h+var_2510]
 * 0000000140046AB6: mov     rsi, [rbp+2480h+var_2490]
 * 0000000140046ABA: mov     dword ptr [rbp+2480h+var_24C0], ecx
 * 0000000140046ABD: movzx   ecx, r15w
 * 0000000140046AC1: movzx   r8d, r12w
 * 0000000140046AC5: mov     dword ptr [rbp+2480h+var_24B8], ecx
 * 0000000140046AC8: lea     rcx, [r10+2]
 * 0000000140046ACC: mov     dword ptr [rbp+2480h+var_24F8], r8d
 * 0000000140046AD0: mov     [rbp+2480h+var_24B0], rax
 * 0000000140046AD4: movzx   eax, byte ptr [rcx-1]
 * 0000000140046AD8: movzx   r10d, byte ptr [rcx-2]
 * 0000000140046ADD: movzx   r9d, byte ptr [rcx+2]
 * 0000000140046AE2: shl     r10d, 8
 * 0000000140046AE6: or      r10d, eax
 * 0000000140046AE9: shl     r9d, 8
 * 0000000140046AED: movzx   eax, byte ptr [rcx]
 * 0000000140046AF0: shl     r10d, 8
 * 0000000140046AF4: or      r10d, eax
 * 0000000140046AF7: movzx   eax, byte ptr [rcx+1]
 * 0000000140046AFB: shl     r10d, 8
 * 0000000140046AFF: or      r10d, eax
 * 0000000140046B02: movzx   eax, byte ptr [rcx+3]
 * 0000000140046B06: or      r9d, eax
 * 0000000140046B09: xor     r11d, r10d
 * 0000000140046B0C: movzx   eax, byte ptr [rcx+4]
 * 0000000140046B10: shl     r9d, 8
 * 0000000140046B14: or      r9d, eax
 * 0000000140046B17: movzx   eax, byte ptr [rcx+5]
 * 0000000140046B1B: add     rcx, r14
 * 0000000140046B1E: shl     r9d, 8
 * 0000000140046B22: mov     [rbp+2480h+var_2490], rcx
 * 0000000140046B26: or      r9d, eax
 * 0000000140046B29: xor     edi, r9d
 * 0000000140046B2C: xor     edi, r11d
 * 0000000140046B2F: xor     edi, r12d
 * 0000000140046B32: xor     edi, r15d
 * 0000000140046B35: mov     ecx, edi
 * 0000000140046B37: mov     eax, edi
 * 0000000140046B39: sub     ecx, r15d
 * 0000000140046B3C: rol     eax, 0Ah
 * 0000000140046B3F: rol     ecx, 5
 * 0000000140046B42: imul    ecx, r8d
 * 0000000140046B46: add     ecx, eax
 * 0000000140046B48: movzx   eax, word ptr [rbp+2480h+var_F48+2]
 * 0000000140046B4F: xor     r11d, ecx
 * 0000000140046B52: lea     ecx, [r11+r12]
 * 0000000140046B56: ror     ecx, 9
 * 0000000140046B59: imul    ecx, eax
 * 0000000140046B5C: mov     eax, r11d
 * 0000000140046B5F: rol     eax, 2
 * 0000000140046B62: sub     ecx, eax
 * 0000000140046B64: xor     edi, ecx
 * 0000000140046B66: mov     ecx, edi
 * 0000000140046B68: mov     eax, edi
 * 0000000140046B6A: sub     ecx, r8d
 * 0000000140046B6D: shr     eax, 0Dh
 * 0000000140046B70: imul    ecx, dword ptr [rbp+2480h+var_24B8]
 * 0000000140046B74: sub     ecx, eax
 * 0000000140046B76: movzx   eax, word ptr [rbp+2480h+var_F48+2]
 * 0000000140046B7D: xor     r11d, ecx
 * 0000000140046B80: mov     ecx, r11d
 * 0000000140046B83: xor     ecx, eax
 * 0000000140046B85: movzx   eax, word ptr [rbp+2480h+var_F48+6]
 * 0000000140046B8C: rol     ecx, 6
 * 0000000140046B8F: imul    ecx, eax
 * 0000000140046B92: mov     eax, r11d
 * 0000000140046B95: rol     eax, 2
 * 0000000140046B98: sub     ecx, eax
 * 0000000140046B9A: mov     eax, r12d
 * 0000000140046B9D: xor     edi, ecx
 * 0000000140046B9F: mov     ecx, edi
 * 0000000140046BA1: xor     ecx, r15d
 * 0000000140046BA4: sub     eax, ecx
 * 0000000140046BA6: xor     r11d, eax
 * 0000000140046BA9: mov     eax, r11d
 * 0000000140046BAC: mov     ecx, r11d
 * 0000000140046BAF: ror     ecx, 6
 * 0000000140046BB2: xor     eax, r8d
 * 0000000140046BB5: imul    eax, dword ptr [rbp+2480h+var_24C0]
 * 0000000140046BB9: xor     ecx, eax
 * 0000000140046BBB: xor     edi, ecx
 * 0000000140046BBD: mov     eax, edi
 * 0000000140046BBF: rol     eax, 2
 * 0000000140046BC2: lea     ecx, [rdi+r12]
 * 0000000140046BC6: ror     ecx, 0Fh
 * 0000000140046BC9: imul    ecx, dword ptr [rbp+2480h+var_24B8]
 * 0000000140046BCD: add     ecx, eax
 * 0000000140046BCF: xor     r11d, ecx
 * 0000000140046BD2: mov     ecx, r11d
 * 0000000140046BD5: sub     ecx, r15d
 * 0000000140046BD8: movzx   eax, word ptr [rbp+2480h+var_F48+6]
 * 0000000140046BDF: ror     ecx, 0Eh
 * 0000000140046BE2: imul    ecx, eax
 * 0000000140046BE5: mov     eax, r11d
 * 0000000140046BE8: rol     eax, 8
 * 0000000140046BEB: sub     ecx, eax
 * 0000000140046BED: xor     edi, ecx
 * 0000000140046BEF: mov     ecx, edi
 * 0000000140046BF1: mov     eax, edi
 * 0000000140046BF3: xor     ecx, r15d
 * 0000000140046BF6: ror     eax, 0Ah
 * 0000000140046BF9: ror     ecx, 0Ch
 * 0000000140046BFC: imul    ecx, r8d
 * 0000000140046C00: movzx   r8d, word ptr [rbp+2480h+var_F48+6]
 * 0000000140046C08: xor     ecx, eax
 * 0000000140046C0A: movzx   eax, word ptr [rbp+2480h+var_F48+2]
 * 0000000140046C11: xor     r11d, ecx
 * 0000000140046C14: mov     ecx, r11d
 * 0000000140046C17: xor     ecx, r8d
 * 0000000140046C1A: imul    ecx, eax
 * 0000000140046C1D: mov     eax, r11d
 * 0000000140046C20: shr     eax, 0Ah
 * 0000000140046C23: xor     ecx, eax
 * 0000000140046C25: xor     edi, ecx
 * 0000000140046C27: mov     eax, edi
 * 0000000140046C29: not     eax
 * 0000000140046C2B: ror     eax, 5
 * 0000000140046C2E: add     eax, dword ptr [rbp+2480h+var_24B8]
 * 0000000140046C31: imul    eax, r8d
 * 0000000140046C35: xor     r11d, eax
 * 0000000140046C38: movzx   eax, word ptr [rbp+2480h+var_F48+6]
 * 0000000140046C3F: mov     r8d, r11d
 * 0000000140046C42: sub     r8d, eax
 * 0000000140046C45: xor     r8d, edi
 * 0000000140046C48: xor     r8d, r15d
 * 0000000140046C4B: mov     ecx, r8d
 * 0000000140046C4E: xor     ecx, eax
 * 0000000140046C50: mov     eax, r8d
 * 0000000140046C53: rol     ecx, 2
 * 0000000140046C56: imul    ecx, dword ptr [rbp+2480h+var_24F8]
 * 0000000140046C5A: shr     eax, 2
 * 0000000140046C5D: add     ecx, eax
 * 0000000140046C5F: movzx   eax, word ptr [rbp+2480h+var_F48+2]
 * 0000000140046C66: xor     r11d, ecx
 * 0000000140046C69: mov     ecx, r11d
 * 0000000140046C6C: sub     ecx, r12d
 * 0000000140046C6F: ror     ecx, 6
 * 0000000140046C72: imul    ecx, eax
 * 0000000140046C75: mov     eax, r11d
 * 0000000140046C78: rol     eax, 7
 * 0000000140046C7B: add     ecx, eax
 * 0000000140046C7D: xor     r8d, ecx
 * 0000000140046C80: mov     eax, r8d
 * 0000000140046C83: mov     ecx, r8d
 * 0000000140046C86: xor     eax, dword ptr [rbp+2480h+var_24F8]
 * 0000000140046C89: imul    eax, dword ptr [rbp+2480h+var_24B8]
 * 0000000140046C8D: ror     ecx, 9
 * 0000000140046C90: add     ecx, eax
 * 0000000140046C92: movzx   eax, word ptr [rbp+2480h+var_F48+2]
 * 0000000140046C99: xor     r11d, ecx
 * 0000000140046C9C: mov     ecx, r11d
 * 0000000140046C9F: xor     ecx, eax
 * 0000000140046CA1: movzx   eax, word ptr [rbp+2480h+var_F48+6]
 * 0000000140046CA8: rol     ecx, 5
 * 0000000140046CAB: imul    ecx, eax
 * 0000000140046CAE: mov     eax, r11d
 * 0000000140046CB1: rol     eax, 7
 * 0000000140046CB4: add     ecx, eax
 * 0000000140046CB6: xor     r8d, ecx
 * 0000000140046CB9: movzx   ecx, word ptr [rbp+2480h+var_F48+2]
 * 0000000140046CC0: mov     edi, r8d
 * 0000000140046CC3: xor     edi, r11d
 * 0000000140046CC6: xor     edi, r12d
 * 0000000140046CC9: xor     edi, r15d
 * 0000000140046CCC: mov     eax, edi
 * 0000000140046CCE: ror     eax, 3
 * 0000000140046CD1: sub     eax, ecx
 * 0000000140046CD3: imul    eax, dword ptr [rbp+2480h+var_24F8]
 * 0000000140046CD7: xor     r8d, eax
 * 0000000140046CDA: mov     ecx, r8d
 * 0000000140046CDD: sub     ecx, r12d
 * 0000000140046CE0: ror     ecx, 1
 * 0000000140046CE2: mov     eax, r8d
 * 0000000140046CE5: imul    ecx, dword ptr [rbp+2480h+var_24B8]
 * 0000000140046CE9: ror     eax, 6
 * 0000000140046CEC: sub     ecx, eax
 * 0000000140046CEE: movzx   eax, word ptr [rbp+2480h+var_F48+6]
 * 0000000140046CF5: xor     edi, ecx
 * 0000000140046CF7: lea     ecx, [rdi+r15]
 * 0000000140046CFB: rol     ecx, 3
 * 0000000140046CFE: imul    ecx, eax
 * 0000000140046D01: mov     eax, edi
 * 0000000140046D03: rol     eax, 0Eh
 * 0000000140046D06: add     ecx, eax
 * 0000000140046D08: xor     r8d, ecx
 * 0000000140046D0B: mov     eax, r8d
 * 0000000140046D0E: ror     eax, 0Eh
 * 0000000140046D11: lea     ecx, [r8+r15]
 * 0000000140046D15: rol     ecx, 0Fh
 * 0000000140046D18: imul    ecx, dword ptr [rbp+2480h+var_24F8]
 * 0000000140046D1C: sub     ecx, eax
 * 0000000140046D1E: movzx   eax, word ptr [rbp+2480h+var_F48+2]
 * 0000000140046D25: xor     edi, ecx
 * 0000000140046D27: mov     ecx, edi
 * 0000000140046D29: xor     ecx, dword ptr [rbp+2480h+var_24B8]
 * 0000000140046D2C: imul    ecx, eax
 * 0000000140046D2F: mov     eax, edi
 * 0000000140046D31: shr     eax, 3
 * 0000000140046D34: xor     ecx, eax
 * 0000000140046D36: xor     r8d, ecx
 * 0000000140046D39: mov     ecx, r8d
 * 0000000140046D3C: mov     eax, r8d
 * 0000000140046D3F: xor     r8d, [rbp+2480h+var_2418]
 * 0000000140046D43: xor     ecx, r12d
 * 0000000140046D46: mov     [rbp+2480h+var_20F0], r8d
 * 0000000140046D4D: mov     r8d, dword ptr [rbp+2480h+var_24F8]
 * 0000000140046D51: rol     eax, 2
 * 0000000140046D54: rol     ecx, 4
 * 0000000140046D57: imul    ecx, dword ptr [rbp+2480h+var_24B8]
 * 0000000140046D5B: mov     [rbp+2480h+var_2418], r9d
 * 0000000140046D5F: xor     ecx, eax
 * 0000000140046D61: xor     ecx, edx
 * 0000000140046D63: mov     edx, r10d
 * 0000000140046D66: xor     edi, ecx
 * 0000000140046D68: mov     rcx, [rbp+2480h+var_24B0]
 * 0000000140046D6C: mov     [rbp+2480h+var_20F4], edi
 * 0000000140046D72: mov     [rcx-4], dil
 * 0000000140046D76: mov     al, byte ptr [rbp+2480h+var_20F0]
 * 0000000140046D7C: ror     [rbp+2480h+var_20F4], 8
 * 0000000140046D83: mov     [rcx], al
 * 0000000140046D85: ror     [rbp+2480h+var_20F0], 8
 * 0000000140046D8C: mov     al, byte ptr [rbp+2480h+var_20F4]
 * 0000000140046D92: mov     [rcx-5], al
 * 0000000140046D95: mov     al, byte ptr [rbp+2480h+var_20F0]
 * 0000000140046D9B: ror     [rbp+2480h+var_20F4], 8
 * 0000000140046DA2: mov     [rcx-1], al
 * 0000000140046DA5: ror     [rbp+2480h+var_20F0], 8
 * 0000000140046DAC: mov     al, byte ptr [rbp+2480h+var_20F4]
 * 0000000140046DB2: mov     [rcx-6], al
 * 0000000140046DB5: ror     [rbp+2480h+var_20F4], 8
 * 0000000140046DBC: mov     al, byte ptr [rbp+2480h+var_20F0]
 * 0000000140046DC2: mov     [rcx-2], al
 * 0000000140046DC5: ror     [rbp+2480h+var_20F0], 8
 * 0000000140046DCC: mov     al, byte ptr [rbp+2480h+var_20F4]
 * 0000000140046DD2: mov     [rcx-7], al
 * 0000000140046DD5: mov     al, byte ptr [rbp+2480h+var_20F0]
 * 0000000140046DDB: mov     [rcx-3], al
 * 0000000140046DDE: add     rcx, r14
 * 0000000140046DE1: mov     r11d, [rbp+2480h+var_20F4]
 * 0000000140046DE8: mov     edi, [rbp+2480h+var_20F0]
 * 0000000140046DEE: ror     r11d, 8
 * 0000000140046DF2: ror     edi, 8
 * 0000000140046DF5: mov     [rbp+2480h+var_24B0], rcx
 * 0000000140046DF9: mov     rcx, [rbp+2480h+var_2490]
 * 0000000140046DFD: mov     [rbp+2480h+var_20F4], r11d
 * 0000000140046E04: mov     [rbp+2480h+var_20F0], edi
 * 0000000140046E0A: sub     rsi, r13
 * 0000000140046E0D: jnz     loc_140046AD4
 * 0000000140046E13: mov     dl, byte ptr [rsp+2580h+var_2520]
 * 0000000140046E17: mov     r12d, [rbp+2480h+var_2468]
 * 0000000140046E1B: mov     rsi, [rbp+2480h+var_24F0]
 * 0000000140046E1F: mov     r9, [rbp+2480h+var_24A0]
 * 0000000140046E23: xor     r11d, r11d
 * 0000000140046E26: mov     eax, r11d
 * 0000000140046E29: test    rsi, rsi
 * 0000000140046E2C: jz      short loc_140046E3A
 * 0000000140046E2E: xor     dl, [rax+r9]
 * 0000000140046E32: add     rax, r13
 * 0000000140046E35: cmp     rax, rsi
 * 0000000140046E38: jb      short loc_140046E2E
 * 0000000140046E3A: mov     rcx, [rbp+2480h+dwBytes]
 * 0000000140046E3E: movzx   eax, dl
 * 0000000140046E41: cmp     rax, [rsi+rcx]
 * 0000000140046E45: jz      short loc_140046E55
 * 0000000140046E47: mov     rsi, [rbp+2480h+var_1AF0]
 * 0000000140046E4E: mov     edi, 0C004D501h
 * 0000000140046E53: jmp     short loc_140046E76
 * 0000000140046E55: mov     rax, [rsp+2580h+var_2508]
 * 0000000140046E5A: mov     rsi, r9
 * 0000000140046E5D: mov     edi, dword ptr [rsp+2580h+var_2518]
 * 0000000140046E61: add     rax, 0FFFFFFFFFFFFFFF8h
 * 0000000140046E65: mov     [rbp+2480h+var_1AF0], r9
 * 0000000140046E6C: mov     r9, r11
 * 0000000140046E6F: mov     [rbp+2480h+var_1AE8], rax
 * 0000000140046E76: test    r9, r9
 * 0000000140046E79: jz      short loc_140046E8D
 * 0000000140046E7B: mov     rcx, r9; void *
 * 0000000140046E7E: call    ?MemoryFree@@YAXPEAX@Z; MemoryFree(void *)
 * 0000000140046E83: mov     rsi, [rbp+2480h+var_1AF0]
 * 0000000140046E8A: xor     r11d, r11d
 * 0000000140046E8D: test    edi, edi
 * 0000000140046E8F: js      short loc_140046EC0
 * 0000000140046E91: mov     r9d, dword ptr [rbp+2480h+var_1AE8]
 * 0000000140046E98: mov     edi, 10000000h
 * 0000000140046E9D: mov     [rbp+2480h+var_24A8], rsi
 * 0000000140046EA1: mov     rsi, r11
 * 0000000140046EA4: mov     dword ptr [rbp+2480h+var_212C+4], r9d
 * 0000000140046EAB: mov     [rbp+2480h+var_1AF0], r11
 * 0000000140046EB2: jmp     short loc_140046ECC
 * 0000000140046EB4: mov     rsi, [rbp+2480h+var_1AF0]
 * 0000000140046EBB: jmp     short loc_140046EC0
 * 0000000140046EBD: xor     r11d, r11d
 * 0000000140046EC0: mov     r9d, dword ptr [rbp+2480h+var_212C+4]
 * 0000000140046EC7: mov     edi, 0D0000001h
 * 0000000140046ECC: test    rsi, rsi
 * 0000000140046ECF: jz      short loc_140046EF6
 * 0000000140046ED1: call    cs:__imp_GetProcessHeap
 * 0000000140046ED7: mov     r8, rsi; lpMem
 * 0000000140046EDA: xor     edx, edx; dwFlags
 * 0000000140046EDC: mov     rcx, rax; hHeap
 * 0000000140046EDF: call    cs:__imp_HeapFree
 * 0000000140046EE5: mov     r9d, dword ptr [rbp+2480h+var_212C+4]
 * 0000000140046EEC: xor     r11d, r11d
 * 0000000140046EEF: mov     [rbp+2480h+var_1AF0], r11
 * 0000000140046EF6: test    edi, edi
 * 0000000140046EF8: js      loc_140047178
 * 0000000140046EFE: mov     [rbp+2480h+var_20EC], r11d
 * 0000000140046F05: mov     r11, [rbp+2480h+var_24A8]
 * 0000000140046F09: mov     [rbp+2480h+var_1AE0], r11
 * 0000000140046F10: cmp     r9d, ebx
 * 0000000140046F13: jb      loc_14004716A
 * 0000000140046F19: mov     eax, [r11]
 * 0000000140046F1C: lea     r8, [rbp+2480h+var_1AE0]
 * 0000000140046F23: mov     rdx, rbx
 * 0000000140046F26: mov     dword ptr [rsp+2580h+var_2518], eax
 * 0000000140046F2A: mov     rcx, r11
 * 0000000140046F2D: call    RtlULongLongAdd
 * 0000000140046F32: mov     edi, eax
 * 0000000140046F34: test    eax, eax
 * 0000000140046F36: js      loc_14004716F
 * 0000000140046F3C: lea     r8, [rbp+2480h+var_20EC]
 * 0000000140046F43: mov     edx, ebx
 * 0000000140046F45: xor     ecx, ecx
 * 0000000140046F47: call    RtlUIntAdd
 * 0000000140046F4C: mov     edi, eax
 * 0000000140046F4E: test    eax, eax
 * 0000000140046F50: js      loc_14004716F
 * 0000000140046F56: mov     eax, r9d
 * 0000000140046F59: sub     eax, [rbp+2480h+var_20EC]
 * 0000000140046F5F: cmp     eax, ebx
 * 0000000140046F61: jb      loc_14004716A
 * 0000000140046F67: mov     rcx, [rbp+2480h+var_1AE0]
 * 0000000140046F6E: lea     r8, [rbp+2480h+var_1AE0]
 * 0000000140046F75: mov     rdx, rbx
 * 0000000140046F78: mov     r10d, [rcx]
 * 0000000140046F7B: call    RtlULongLongAdd
 * 0000000140046F80: mov     edi, eax
 * 0000000140046F82: test    eax, eax
 * 0000000140046F84: js      loc_14004716F
 * 0000000140046F8A: mov     ecx, [rbp+2480h+var_20EC]
 * 0000000140046F90: lea     r8, [rbp+2480h+var_20EC]
 * 0000000140046F97: mov     edx, ebx
 * 0000000140046F99: call    RtlUIntAdd
 * 0000000140046F9E: mov     edi, eax
 * 0000000140046FA0: test    eax, eax
 * 0000000140046FA2: js      loc_14004716F
 * 0000000140046FA8: mov     ecx, [rbp+2480h+var_20EC]
 * 0000000140046FAE: mov     eax, r9d
 * 0000000140046FB1: sub     eax, ecx
 * 0000000140046FB3: cmp     eax, r10d
 * 0000000140046FB6: jb      loc_14004716A
 * 0000000140046FBC: lea     r8, [rbp+2480h+var_20EC]
 * 0000000140046FC3: mov     edx, r10d
 * 0000000140046FC6: call    RtlUIntAdd
 * 0000000140046FCB: xor     r8d, r8d
 * 0000000140046FCE: mov     edi, eax
 * 0000000140046FD0: test    eax, eax
 * 0000000140046FD2: js      loc_14004716F
 * 0000000140046FD8: mov     rsi, [rbp+2480h+var_1AE0]
 * 0000000140046FDF: mov     r15d, r10d
 * 0000000140046FE2: mov     edx, r9d
 * 0000000140046FE5: lea     rcx, [rsi+r10]
 * 0000000140046FE9: lea     rax, [rdx+r11]
 * 0000000140046FED: cmp     rax, rcx
 * 0000000140046FF0: jb      loc_14004716A
 * 0000000140046FF6: sub     rdx, rsi
 * 0000000140046FF9: sub     rdx, r10
 * 0000000140046FFC: add     rdx, r11
 * 0000000140046FFF: cmp     rdx, r14
 * 0000000140047002: jnb     loc_14004716A
 * 0000000140047008: mov     dword ptr [rbp+2480h+var_24F8], r8d
 * 000000014004700C: mov     eax, r8d
 * 000000014004700F: mov     [rbp+2480h+dwBytes], rax
 * 0000000140047013: mov     edi, r8d
 * 0000000140047016: test    rsi, rsi
 * 0000000140047019: jz      loc_1400470E9
 * 000000014004701F: lea     r8, [rbp+2480h+var_1AD8]
 * 0000000140047026: mov     edx, r10d
 * 0000000140047029: mov     rcx, rsi
 * 000000014004702C: mov     r9, rsi
 * 000000014004702F: call    RtlULongLongAdd
 * 0000000140047034: mov     edi, eax
 * 0000000140047036: test    eax, eax
 * 0000000140047038: js      loc_140047150
 * 000000014004703E: mov     r11, [rbp+2480h+var_1AD8]
 * 0000000140047045: cmp     rsi, r11
 * 0000000140047048: jnb     loc_1400470E0
 * 000000014004704E: mov     r10d, [rbp+2480h+var_20E8]
 * 0000000140047055: lea     r8, [rbp+2480h+var_1AD0]
 * 000000014004705C: mov     rdx, rbx
 * 000000014004705F: mov     rcx, r9
 * 0000000140047062: call    RtlULongLongAdd
 * 0000000140047067: mov     edi, eax
 * 0000000140047069: test    eax, eax
 * 000000014004706B: js      loc_140047150
 * 0000000140047071: cmp     [rbp+2480h+var_1AD0], r11
 * 0000000140047078: ja      loc_140047116
 * 000000014004707E: mov     edx, [r9]
 * 0000000140047081: lea     r8, [rbp+2480h+var_20E4]
 * 0000000140047088: mov     ecx, ebx
 * 000000014004708A: call    RtlUIntAdd
 * 000000014004708F: test    eax, eax
 * 0000000140047091: mov     edi, eax
 * 0000000140047093: cmovns  r10d, [rbp+2480h+var_20E4]
 * 000000014004709B: mov     [rbp+2480h+var_20E8], r10d
 * 00000001400470A2: js      loc_140047150
 * 00000001400470A8: mov     edx, r10d
 * 00000001400470AB: lea     r8, [rbp+2480h+var_1AC8]
 * 00000001400470B2: mov     rcx, r9
 * 00000001400470B5: call    RtlULongLongAdd
 * 00000001400470BA: mov     edi, eax
 * 00000001400470BC: test    eax, eax
 * 00000001400470BE: js      loc_140047150
 * 00000001400470C4: mov     r9, [rbp+2480h+var_1AC8]
 * 00000001400470CB: cmp     r9, r11
 * 00000001400470CE: ja      short loc_140047116
 * 00000001400470D0: add     dword ptr [rbp+2480h+var_24F8], r13d
 * 00000001400470D4: cmp     r9, r11
 * 00000001400470D7: jb      loc_140047055
 * 00000001400470DD: mov     r10d, r15d
 * 00000001400470E0: cmp     r9, r11
 * 00000001400470E3: jnz     short loc_140047116
 * 00000001400470E5: mov     rax, [rbp+2480h+dwBytes]
 * 00000001400470E9: test    r10d, r10d
 * 00000001400470EC: jz      short loc_140047120
 * 00000001400470EE: call    cs:__imp_GetProcessHeap
 * 00000001400470F4: mov     r8, r15; dwBytes
 * 00000001400470F7: mov     edx, r14d; dwFlags
 * 00000001400470FA: mov     rcx, rax; hHeap
 * 00000001400470FD: call    cs:__imp_HeapAlloc
 * 0000000140047103: xor     r8d, r8d
 * 0000000140047106: mov     [rbp+2480h+dwBytes], rax
 * 000000014004710A: test    rax, rax
 * 000000014004710D: jnz     short loc_14004711D
 * 000000014004710F: mov     edi, 0C0000017h
 * 0000000140047114: jmp     short loc_140047150
 * 0000000140047116: mov     edi, 0C000000Dh
 * 000000014004711B: jmp     short loc_14004716F
 * 000000014004711D: mov     edi, r8d
 * 0000000140047120: test    rsi, rsi
 * 0000000140047123: jz      short loc_140047137
 * 0000000140047125: mov     r8, r15; Size
 * 0000000140047128: mov     rdx, rsi; Src
 * 000000014004712B: mov     rcx, rax; void *
 * 000000014004712E: call    memcpy_0
 * 0000000140047133: mov     rax, [rbp+2480h+dwBytes]
 * 0000000140047137: mov     [rbp+2480h+var_1960], rax
 * 000000014004713E: mov     eax, r15d
 * 0000000140047141: mov     dword ptr [rbp+2480h+var_1968+4], eax
 * 0000000140047147: mov     eax, dword ptr [rbp+2480h+var_24F8]
 * 000000014004714A: mov     dword ptr [rbp+2480h+var_1968], eax
 * 0000000140047150: xor     r9d, r9d
 * 0000000140047153: test    edi, edi
 * 0000000140047155: js      short loc_140047172
 * 0000000140047157: mov     eax, dword ptr [rsp+2580h+var_2518]
 * 000000014004715B: cmp     eax, dword ptr [rbp+2480h+var_1968]
 * 0000000140047161: jz      short loc_140047172
 * 0000000140047163: mov     edi, 0C000003Eh
 * 0000000140047168: jmp     short loc_140047172
 * 000000014004716A: mov     edi, 0C000003Eh
 * 000000014004716F: xor     r9d, r9d
 * 0000000140047172: bts     edi, 1Ch
 * 0000000140047176: jmp     short loc_14004717B
 * 0000000140047178: xor     r9d, r9d
 * 000000014004717B: mov     rsi, [rbp+2480h+var_2460]
 * 000000014004717F: test    rsi, rsi
 * 0000000140047182: jz      short loc_14004719B
 * 0000000140047184: call    cs:__imp_GetProcessHeap
 * 000000014004718A: mov     r8, rsi; lpMem
 * 000000014004718D: xor     edx, edx; dwFlags
 * 000000014004718F: mov     rcx, rax; hHeap
 * 0000000140047192: call    cs:__imp_HeapFree
 * 0000000140047198: xor     r9d, r9d
 * 000000014004719B: mov     rsi, [rbp+2480h+var_1B68]
 * 00000001400471A2: test    rsi, rsi
 * 00000001400471A5: jz      loc_140047234
 * 00000001400471AB: mov     r14, [rsi+8]
 * 00000001400471AF: test    r14, r14
 * 00000001400471B2: jz      short loc_1400471CF
 * 00000001400471B4: call    cs:__imp_GetProcessHeap
 * 00000001400471BA: mov     r8, r14; lpMem
 * 00000001400471BD: xor     edx, edx; dwFlags
 * 00000001400471BF: mov     rcx, rax; hHeap
 * 00000001400471C2: call    cs:__imp_HeapFree
 * 00000001400471C8: xor     r9d, r9d
 * 00000001400471CB: mov     [rsi+8], r9
 * 00000001400471CF: mov     r14, [rsi+18h]
 * 00000001400471D3: test    r14, r14
 * 00000001400471D6: jz      short loc_1400471F3
 * 00000001400471D8: call    cs:__imp_GetProcessHeap
 * 00000001400471DE: mov     r8, r14; lpMem
 * 00000001400471E1: xor     edx, edx; dwFlags
 * 00000001400471E3: mov     rcx, rax; hHeap
 * 00000001400471E6: call    cs:__imp_HeapFree
 * 00000001400471EC: xor     r9d, r9d
 * 00000001400471EF: mov     [rsi+18h], r9
 * 00000001400471F3: mov     r14, [rsi+28h]
 * 00000001400471F7: test    r14, r14
 * 00000001400471FA: jz      short loc_140047216
 * 00000001400471FC: call    cs:__imp_GetProcessHeap
 * 0000000140047202: mov     r8, r14; lpMem
 * 0000000140047205: xor     edx, edx; dwFlags
 * 0000000140047207: mov     rcx, rax; hHeap
 * 000000014004720A: call    cs:__imp_HeapFree
 * 0000000140047210: xor     eax, eax
 * 0000000140047212: mov     [rsi+28h], rax
 * 0000000140047216: call    cs:__imp_GetProcessHeap
 * 000000014004721C: mov     r8, rsi; lpMem
 * 000000014004721F: xor     edx, edx; dwFlags
 * 0000000140047221: mov     rcx, rax; hHeap
 * 0000000140047224: call    cs:__imp_HeapFree
 * 000000014004722A: xor     r9d, r9d
 * 000000014004722D: mov     [rbp+2480h+var_1B68], r9
 * 0000000140047234: mov     rsi, [rbp+2480h+var_2440]
 * 0000000140047238: test    rsi, rsi
 * 000000014004723B: jz      short loc_140047254
 * 000000014004723D: call    cs:__imp_GetProcessHeap
 * 0000000140047243: mov     r8, rsi; lpMem
 * 0000000140047246: xor     edx, edx; dwFlags
 * 0000000140047248: mov     rcx, rax; hHeap
 * 000000014004724B: call    cs:__imp_HeapFree
 * 0000000140047251: xor     r9d, r9d
 * 0000000140047254: mov     rsi, [rbp+2480h+lpMem]
 * 0000000140047258: test    rsi, rsi
 * 000000014004725B: jz      short loc_140047274
 * 000000014004725D: call    cs:__imp_GetProcessHeap
 * 0000000140047263: mov     r8, rsi; lpMem
 * 0000000140047266: xor     edx, edx; dwFlags
 * 0000000140047268: mov     rcx, rax; hHeap
 * 000000014004726B: call    cs:__imp_HeapFree
 * 0000000140047271: xor     r9d, r9d
 * 0000000140047274: mov     rsi, [rbp+2480h+var_2500]
 * 0000000140047278: test    rsi, rsi
 * 000000014004727B: jz      loc_140047303
 * 0000000140047281: mov     r14, [rsi+8]
 * 0000000140047285: test    r14, r14
 * 0000000140047288: jz      short loc_1400472A5
 * 000000014004728A: call    cs:__imp_GetProcessHeap
 * 0000000140047290: mov     r8, r14; lpMem
 * 0000000140047293: xor     edx, edx; dwFlags
 * 0000000140047295: mov     rcx, rax; hHeap
 * 0000000140047298: call    cs:__imp_HeapFree
 * 000000014004729E: xor     r9d, r9d
 * 00000001400472A1: mov     [rsi+8], r9
 * 00000001400472A5: mov     r14, [rsi+18h]
 * 00000001400472A9: test    r14, r14
 * 00000001400472AC: jz      short loc_1400472C9
 * 00000001400472AE: call    cs:__imp_GetProcessHeap
 * 00000001400472B4: mov     r8, r14; lpMem
 * 00000001400472B7: xor     edx, edx; dwFlags
 * 00000001400472B9: mov     rcx, rax; hHeap
 * 00000001400472BC: call    cs:__imp_HeapFree
 * 00000001400472C2: xor     r9d, r9d
 * 00000001400472C5: mov     [rsi+18h], r9
 * 00000001400472C9: mov     r14, [rsi+28h]
 * 00000001400472CD: test    r14, r14
 * 00000001400472D0: jz      short loc_1400472EC
 * 00000001400472D2: call    cs:__imp_GetProcessHeap
 * 00000001400472D8: mov     r8, r14; lpMem
 * 00000001400472DB: xor     edx, edx; dwFlags
 * 00000001400472DD: mov     rcx, rax; hHeap
 * 00000001400472E0: call    cs:__imp_HeapFree
 * 00000001400472E6: xor     eax, eax
 * 00000001400472E8: mov     [rsi+28h], rax
 * 00000001400472EC: call    cs:__imp_GetProcessHeap
 * 00000001400472F2: mov     r8, rsi; lpMem
 * 00000001400472F5: xor     edx, edx; dwFlags
 * 00000001400472F7: mov     rcx, rax; hHeap
 * 00000001400472FA: call    cs:__imp_HeapFree
 * 0000000140047300: xor     r9d, r9d
 * 0000000140047303: mov     rsi, [rbp+2480h+var_24A8]
 * 0000000140047307: test    rsi, rsi
 * 000000014004730A: jz      short loc_140047323
 * 000000014004730C: call    cs:__imp_GetProcessHeap
 * 0000000140047312: mov     r8, rsi; lpMem
 * 0000000140047315: xor     edx, edx; dwFlags
 * 0000000140047317: mov     rcx, rax; hHeap
 * 000000014004731A: call    cs:__imp_HeapFree
 * 0000000140047320: xor     r9d, r9d
 * 0000000140047323: test    edi, edi
 * 0000000140047325: js      loc_14004745E
 * 000000014004732B: mov     r9d, dword ptr [rbp+2480h+var_1968]
 * 0000000140047332: cmp     r9d, r13d
 * 0000000140047335: jb      loc_14004745B
 * 000000014004733B: mov     rdi, [rbp+2480h+var_1960]
 * 0000000140047342: xor     r11d, r11d
 * 0000000140047345: test    rdi, rdi
 * 0000000140047348: jz      loc_14004745B
 * 000000014004734E: test    r9d, r9d
 * 0000000140047351: jz      loc_14004745B
 * 0000000140047357: mov     r10d, [rdi]
 * 000000014004735A: lea     r8, [rbp+2480h+var_1AC0]
 * 0000000140047361: mov     rdx, rbx
 * 0000000140047364: mov     [rbp+2480h+var_1AC0], rdi
 * 000000014004736B: mov     rcx, rdi
 * 000000014004736E: call    RtlULongLongAdd
 * 0000000140047373: test    eax, eax
 * 0000000140047375: js      loc_14004745B
 * 000000014004737B: mov     rax, [rbp+2480h+var_1AC0]
 * 0000000140047382: test    r10d, r10d
 * 0000000140047385: mov     [rbp+2480h+var_20E0], r10d
 * 000000014004738C: cmovz   rax, r11
 * 0000000140047390: mov     [rbp+2480h+var_1AC0], rax
 * 0000000140047397: mov     [rbp+2480h+var_1AB8], rax
 * 000000014004739E: cmp     r10d, ebx
 * 00000001400473A1: jnz     loc_14004745B
 * 00000001400473A7: mov     eax, [rax]
 * 00000001400473A9: mov     [rbp+2480h+var_2188], eax
 * 00000001400473AF: test    eax, eax
 * 00000001400473B1: js      loc_14004745B
 * 00000001400473B7: cmp     r9d, r13d
 * 00000001400473BA: jbe     loc_14004745B
 * 00000001400473C0: mov     [rbp+2480h+var_1AB0], rdi
 * 00000001400473C7: mov     r9d, r11d
 * 00000001400473CA: lea     r8, [rbp+2480h+var_1AB0]
 * 00000001400473D1: mov     rdx, rbx
 * 00000001400473D4: mov     rcx, rdi
 * 00000001400473D7: call    RtlULongLongAdd
 * 00000001400473DC: test    eax, eax
 * 00000001400473DE: js      short loc_14004745B
 * 00000001400473E0: mov     edx, [rdi]
 * 00000001400473E2: lea     r8, [rbp+2480h+var_1AB0]
 * 00000001400473E9: mov     rcx, [rbp+2480h+var_1AB0]
 * 00000001400473F0: call    RtlULongLongAdd
 * 00000001400473F5: test    eax, eax
 * 00000001400473F7: js      short loc_14004745B
 * 00000001400473F9: add     r9d, r13d
 * 00000001400473FC: cmp     r9d, r13d
 * 00000001400473FF: jnb     short loc_14004740A
 * 0000000140047401: mov     rdi, [rbp+2480h+var_1AB0]
 * 0000000140047408: jmp     short loc_1400473CA
 * 000000014004740A: mov     rcx, [rbp+2480h+var_1AB0]
 * 0000000140047411: lea     r8, [rbp+2480h+var_1AB0]
 * 0000000140047418: mov     rdx, rbx
 * 000000014004741B: mov     edi, [rcx]
 * 000000014004741D: call    RtlULongLongAdd
 * 0000000140047422: xor     r9d, r9d
 * 0000000140047425: test    eax, eax
 * 0000000140047427: js      short loc_14004745E
 * 0000000140047429: mov     rax, [rbp+2480h+var_1AB0]
 * 0000000140047430: test    edi, edi
 * 0000000140047432: mov     [rbp+2480h+var_20DC], edi
 * 0000000140047438: cmovz   rax, r9
 * 000000014004743C: mov     [rbp+2480h+var_1AB0], rax
 * 0000000140047443: mov     [rbp+2480h+var_1AA8], rax
 * 000000014004744A: cmp     edi, 8
 * 000000014004744D: jnz     short loc_14004745E
 * 000000014004744F: mov     rax, [rax]
 * 0000000140047452: mov     [rbp+2480h+var_1AA0], rax
 * 0000000140047459: jmp     short loc_14004745E
 * 000000014004745B: xor     r9d, r9d
 * 000000014004745E: mov     rdi, [rbp+2480h+var_1974+4]
 * 0000000140047465: mov     dword ptr [rbp+2480h+var_1974], r9d
 * 000000014004746C: mov     [rbp+2480h+var_1978], r9d
 * 0000000140047473: test    rdi, rdi
 * 0000000140047476: jz      short loc_140047496
 * 0000000140047478: call    cs:__imp_GetProcessHeap
 * 000000014004747E: mov     r8, rdi; lpMem
 * 0000000140047481: xor     edx, edx; dwFlags
 * 0000000140047483: mov     rcx, rax; hHeap
 * 0000000140047486: call    cs:__imp_HeapFree
 * 000000014004748C: xor     r9d, r9d
 * 000000014004748F: mov     [rbp+2480h+var_1974+4], r9
 * 0000000140047496: mov     rdi, [rbp+2480h+var_1960]
 * 000000014004749D: mov     dword ptr [rbp+2480h+var_1968+4], r9d
 * 00000001400474A4: mov     dword ptr [rbp+2480h+var_1968], r9d
 * 00000001400474AB: test    rdi, rdi
 * 00000001400474AE: jz      short loc_1400474CE
 * 00000001400474B0: call    cs:__imp_GetProcessHeap
 * 00000001400474B6: mov     r8, rdi; lpMem
 * 00000001400474B9: xor     edx, edx; dwFlags
 * 00000001400474BB: mov     rcx, rax; hHeap
 * 00000001400474BE: call    cs:__imp_HeapFree
 * 00000001400474C4: xor     r9d, r9d
 * 00000001400474C7: mov     [rbp+2480h+var_1960], r9
 * 00000001400474CE: mov     rdi, [rbp+2480h+var_2448]
 * 00000001400474D2: test    rdi, rdi
 * 00000001400474D5: jz      short loc_1400474EE
 * 00000001400474D7: call    cs:__imp_GetProcessHeap
 * 00000001400474DD: mov     r8, rdi; lpMem
 * 00000001400474E0: xor     edx, edx; dwFlags
 * 00000001400474E2: mov     rcx, rax; hHeap
 * 00000001400474E5: call    cs:__imp_HeapFree
 * 00000001400474EB: xor     r9d, r9d
 * 00000001400474EE: mov     rdi, [rbp+2480h+var_2450]
 * 00000001400474F2: test    rdi, rdi
 * 00000001400474F5: jz      short loc_14004750E
 * 00000001400474F7: call    cs:__imp_GetProcessHeap
 * 00000001400474FD: mov     r8, rdi; lpMem
 * 0000000140047500: xor     edx, edx; dwFlags
 * 0000000140047502: mov     rcx, rax; hHeap
 * 0000000140047505: call    cs:__imp_HeapFree
 * 000000014004750B: xor     r9d, r9d
 * 000000014004750E: mov     eax, [rbp+2480h+var_2294]
 * 0000000140047514: mov     esi, [rbp+2480h+var_2298]
 * 000000014004751A: mov     [rbp+2480h+var_20D8], eax
 * 0000000140047520: mov     rax, [rbp+2480h+var_1D90]
 * 0000000140047527: mov     [rbp+2480h+var_1D98], rax
 * 000000014004752E: mov     [rbp+2480h+var_1D90], r9
 * 0000000140047535: jmp     short loc_14004753A
 * 0000000140047537: mov     esi, [rbp+2480h+var_2424]
 * 000000014004753A: xor     eax, eax
 * 000000014004753C: lock cmpxchg cs:g_WarbirdSecureFunctionsLock, r13d
 * 0000000140047545: jnz     short loc_14004753A
 * 0000000140047547: mov     eax, cs:g_WarbirdSecureFunctionsRefCount
 * 000000014004754D: test    eax, eax
 * 000000014004754F: jle     short loc_1400475AD
 * 0000000140047551: sub     eax, r13d
 * 0000000140047554: mov     cs:g_WarbirdSecureFunctionsRefCount, eax
 * 000000014004755A: jnz     short loc_1400475AD
 * 000000014004755C: lea     r15, ?g_arModuleInfo@WARBIRD@@3PAU_MODULE_INFO@1@A; WARBIRD::_MODULE_INFO near * WARBIRD::g_arModuleInfo
 * 0000000140047563: mov     r14, rbx
 * 0000000140047566: mov     rdi, r15
 * 0000000140047569: mov     rcx, [rdi]; hLibModule
 * 000000014004756C: test    rcx, rcx
 * 000000014004756F: jz      short loc_14004757A
 * 0000000140047571: call    cs:__imp_FreeLibrary
 * 0000000140047577: xor     r9d, r9d
 * 000000014004757A: add     rdi, 18h
 * 000000014004757E: sub     r14, r13
 * 0000000140047581: jnz     short loc_140047569
 * 0000000140047583: xor     edx, edx; Val
 * 0000000140047585: lea     r8d, [r14+60h]; Size
 * 0000000140047589: mov     rcx, r15; void *
 * 000000014004758C: call    memset_0
 * 0000000140047591: mov     r8d, 170h; Size
 * 0000000140047597: lea     rdx, off_1400958C0; Src
 * 000000014004759E: lea     rcx, ?g_FuncAddress@WARBIRD@@3PAPEAXA; void *
 * 00000001400475A5: call    memcpy_0
 * 00000001400475AA: xor     r9d, r9d
 * 00000001400475AD: mov     eax, r9d
 * 00000001400475B0: lea     rcx, [rbp+2480h+var_1D90]
 * 00000001400475B7: xchg    eax, cs:g_WarbirdSecureFunctionsLock
 * 00000001400475BD: call    ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ; SP<uchar,SP_HLOCAL<uchar>>::Reset(void)
 * 00000001400475C2: test    r12d, r12d
 * 00000001400475C5: jns     short loc_1400475F8
 * 00000001400475C7: cmp     r12d, 0D0000034h
 * 00000001400475CE: jz      short loc_140047610
 * 00000001400475D0: cmp     r12d, 0D00000E5h
 * 00000001400475D7: jz      short loc_1400475ED
 * 00000001400475D9: cmp     r12d, 0C004D501h
 * 00000001400475E0: jz      short loc_1400475ED
 * 00000001400475E2: cmp     r12d, 0D000003Eh
 * 00000001400475E9: jz      short loc_140047610
 * 00000001400475EB: jmp     short loc_1400475F3
 * 00000001400475ED: mov     r12d, 0C004F027h
 * 00000001400475F3: test    r12d, r12d
 * 00000001400475F6: js      short loc_140047610
 * 00000001400475F8: cmp     esi, ebx
 * 00000001400475FA: jnz     short loc_140047610
 * 00000001400475FC: lea     rcx, [rbp+2480h+var_1D98]
 * 0000000140047603: call    ??$GetPtrAs@PEAG@?$SP@PEAGV?$SP_MEM@PEAG@@@@QEBAPEAPEAGXZ; SP<ushort *,SP_MEM<ushort *>>::GetPtrAs<ushort *>(void)
 * 0000000140047608: mov     ecx, [rax]
 * 000000014004760A: mov     [rbp+2480h+var_229C], ecx
 * 0000000140047610: lea     rcx, [rbp+2480h+var_1D98]
 * 0000000140047617: call    ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ; SP<uchar,SP_HLOCAL<uchar>>::Reset(void)
 * 000000014004761C: mov     eax, [rbp+2480h+var_229C]
 * 0000000140047622: mov     rcx, [rbp+2480h+var_30]
 * 0000000140047629: xor     rcx, rsp; StackCookie
 * 000000014004762C: call    __security_check_cookie
 * 0000000140047631: lea     r11, [rsp+2580h+var_20]
 * 0000000140047639: mov     rbx, [r11+30h]
 * 000000014004763D: mov     rsi, [r11+38h]
 * 0000000140047641: mov     rdi, [r11+40h]
 * 0000000140047645: mov     rsp, r11
 * 0000000140047648: pop     r15
 * 000000014004764A: pop     r14
 * 000000014004764C: pop     r13
 * 000000014004764E: pop     r12
 * 0000000140047650: pop     rbp
 * 0000000140047651: retn
 */
