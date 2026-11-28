/*
 * XREFs of sub_1800CF910 @ 0x1800CF910
 * Callers:
 *     sub_1800CF718 @ 0x1800CF718 (sub_1800CF718.c)
 *     sub_1804AFA54 @ 0x1804AFA54 (sub_1804AFA54.c)
 * Callees:
 *     sub_1800CA484 @ 0x1800CA484 (sub_1800CA484.c)
 *     sub_1804AF4E4 @ 0x1804AF4E4 (sub_1804AF4E4.c)
 */

/*
 * Hex-Rays decompilation failed for sub_1800CF910 @ 0x1800CF910
 * Reason: Hex-Rays returned no pseudocode for 0x1800CF910
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001800CF910: push    rbx; int
 * 00000001800CF912: sub     rsp, 20h
 * 00000001800CF916: mov     rbx, rcx
 * 00000001800CF919: call    sub_1800CA484
 * 00000001800CF91E: mov     rcx, cs:RegHandle; RegHandle
 * 00000001800CF925: lea     rdx, stru_1805FD6F8; EventDescriptor
 * 00000001800CF92C: call    cs:EtwEventEnabled
 * 00000001800CF933: nop     dword ptr [rax+rax+00h]
 * 00000001800CF938: test    al, al
 * 00000001800CF93A: jnz     loc_18019C060
 * 00000001800CF940: xor     eax, eax
 * 00000001800CF942: add     rsp, 20h
 * 00000001800CF946: pop     rbx
 * 00000001800CF947: retn
 * 000000018019C060: mov     rcx, rbx; int
 * 000000018019C063: call    sub_1804AF4E4
 * 000000018019C068: nop
 * 000000018019C069: jmp     loc_1800CF940
 */
