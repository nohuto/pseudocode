/*
 * XREFs of sub_14006FADC @ 0x14006FADC
 * Callers:
 *     sub_1400185C0 @ 0x1400185C0 (sub_1400185C0.c)
 * Callees:
 *     sub_14000AC00 @ 0x14000AC00 (sub_14000AC00.c)
 *     sub_1400247D0 @ 0x1400247D0 (sub_1400247D0.c)
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 *     sub_14006A480 @ 0x14006A480 (sub_14006A480.c)
 *     sub_14006AA5C @ 0x14006AA5C (sub_14006AA5C.c)
 *     sub_14006F26C @ 0x14006F26C (sub_14006F26C.c)
 *     sub_14007E1A4 @ 0x14007E1A4 (sub_14007E1A4.c)
 *     sub_14007E4C8 @ 0x14007E4C8 (sub_14007E4C8.c)
 *     sub_14007E7C4 @ 0x14007E7C4 (sub_14007E7C4.c)
 *     sub_14007F7F0 @ 0x14007F7F0 (sub_14007F7F0.c)
 *     sub_140080E0C @ 0x140080E0C (sub_140080E0C.c)
 */

/*
 * Hex-Rays decompilation failed for sub_14006FADC @ 0x14006FADC
 * Reason: Hex-Rays returned no pseudocode for 0x14006FADC
 * Fallback: raw IDA disassembly follows.
 *
 * 000000014006FADC: mov     [rsp+arg_10], rbx
 * 000000014006FAE1: mov     [rsp+arg_18], rbp
 * 000000014006FAE6: push    rsi
 * 000000014006FAE7: push    rdi
 * 000000014006FAE8: push    r12
 * 000000014006FAEA: sub     rsp, 20h
 * 000000014006FAEE: and     [rsp+38h+Environment], 0
 * 000000014006FAF4: mov     rbp, r8
 * 000000014006FAF7: mov     rsi, rdx
 * 000000014006FAFA: mov     rdi, rcx
 * 000000014006FAFD: mov     rcx, cs:off_1400A5178
 * 000000014006FB04: lea     r12, off_1400A5178
 * 000000014006FB0B: lea     rbx, unk_140093628
 * 000000014006FB12: cmp     rcx, r12
 * 000000014006FB15: jz      short loc_14006FB3B
 * 000000014006FB17: test    byte ptr [rcx+1Ch], 2
 * 000000014006FB1B: jz      short loc_14006FB3B
 * 000000014006FB1D: cmp     byte ptr [rcx+19h], 5
 * 000000014006FB21: jb      short loc_14006FB3B
 * 000000014006FB23: mov     r9d, cs:dword_1400AB150
 * 000000014006FB2A: mov     edx, 30h ; '0'
 * 000000014006FB2F: mov     rcx, [rcx+10h]
 * 000000014006FB33: mov     r8, rbx
 * 000000014006FB36: call    sub_140055C28
 * 000000014006FB3B: and     dword ptr [rsi], 0
 * 000000014006FB3E: lea     rcx, [rsp+38h+Environment]; Environment
 * 000000014006FB43: call    sub_14006F26C
 * 000000014006FB48: test    eax, eax
 * 000000014006FB4A: jnz     short loc_14006FB58
 * 000000014006FB4C: lea     rcx, [rsp+38h+Environment]
 * 000000014006FB51: call    sub_1400247D0
 * 000000014006FB56: jmp     short loc_14006FB87
 * 000000014006FB58: mov     rcx, cs:off_1400A5178
 * 000000014006FB5F: cmp     rcx, r12
 * 000000014006FB62: jz      short loc_14006FB81
 * 000000014006FB64: test    byte ptr [rcx+1Ch], 2
 * 000000014006FB68: jz      short loc_14006FB81
 * 000000014006FB6A: cmp     byte ptr [rcx+19h], 2
 * 000000014006FB6E: jb      short loc_14006FB81
 * 000000014006FB70: mov     rcx, [rcx+10h]
 * 000000014006FB74: mov     edx, 31h ; '1'
 * 000000014006FB79: mov     r8, rbx
 * 000000014006FB7C: call    sub_140055C04
 * 000000014006FB81: and     [rsp+38h+Environment], 0
 * 000000014006FB87: cmp     cs:dword_1400AB148, 0
 * 000000014006FB8E: jnz     short loc_14006FC03
 * 000000014006FB90: call    sub_14007E1A4
 * 000000014006FB95: test    eax, eax
 * 000000014006FB97: jnz     short loc_14006FC03
 * 000000014006FB99: mov     rcx, cs:off_1400A5178
 * 000000014006FBA0: cmp     rcx, r12
 * 000000014006FBA3: jz      short loc_14006FBC0
 * 000000014006FBA5: test    byte ptr [rcx+1Ch], 2
 * 000000014006FBA9: jz      short loc_14006FBC0
 * 000000014006FBAB: cmp     byte ptr [rcx+19h], 4
 * 000000014006FBAF: jb      short loc_14006FBC0
 * 000000014006FBB1: mov     rcx, [rcx+10h]
 * 000000014006FBB5: lea     edx, [rax+32h]
 * 000000014006FBB8: mov     r8, rbx
 * 000000014006FBBB: call    sub_140055C04
 * 000000014006FBC0: call    cs:ThemeWatchForStart
 * 000000014006FBC6: test    eax, eax
 * 000000014006FBC8: jnz     short loc_14006FC03
 * 000000014006FBCA: mov     rax, cs:off_1400A5178
 * 000000014006FBD1: cmp     rax, r12
 * 000000014006FBD4: jz      short loc_14006FC03
 * 000000014006FBD6: test    byte ptr [rax+1Ch], 2
 * 000000014006FBDA: jz      short loc_14006FC03
 * 000000014006FBDC: cmp     byte ptr [rax+19h], 2
 * 000000014006FBE0: jb      short loc_14006FC03
 * 000000014006FBE2: call    cs:GetLastError
 * 000000014006FBE8: mov     rcx, cs:off_1400A5178
 * 000000014006FBEF: mov     edx, 33h ; '3'
 * 000000014006FBF4: mov     r9d, eax
 * 000000014006FBF7: mov     r8, rbx
 * 000000014006FBFA: mov     rcx, [rcx+10h]
 * 000000014006FBFE: call    sub_140055C28
 * 000000014006FC03: mov     rcx, [rsp+38h+Environment]
 * 000000014006FC08: mov     cs:dword_1400AB334, 1
 * 000000014006FC12: call    sub_14006A480
 * 000000014006FC17: mov     rcx, cs:qword_1400AAC60
 * 000000014006FC1E: mov     ebx, eax
 * 000000014006FC20: and     cs:dword_1400AB334, 0
 * 000000014006FC27: call    sub_14000AC00
 * 000000014006FC2C: test    eax, eax
 * 000000014006FC2E: jz      short loc_14006FC63
 * 000000014006FC30: mov     rcx, cs:off_1400A5178
 * 000000014006FC37: cmp     rcx, r12
 * 000000014006FC3A: jz      short loc_14006FC63
 * 000000014006FC3C: test    dword ptr [rcx+1Ch], 40000h
 * 000000014006FC43: jz      short loc_14006FC63
 * 000000014006FC45: cmp     byte ptr [rcx+19h], 2
 * 000000014006FC49: jb      short loc_14006FC63
 * 000000014006FC4B: mov     rcx, [rcx+10h]
 * 000000014006FC4F: lea     r8, unk_14008AE30
 * 000000014006FC56: mov     edx, 6Ch ; 'l'
 * 000000014006FC5B: mov     r9d, eax
 * 000000014006FC5E: call    sub_140055C28
 * 000000014006FC63: test    ebx, ebx
 * 000000014006FC65: jz      short loc_14006FC9A
 * 000000014006FC67: cmp     cs:dword_1400AB510, 1
 * 000000014006FC6E: jz      short loc_14006FC75
 * 000000014006FC70: call    sub_140080E0C
 * 000000014006FC75: cmp     cs:qword_1400AB520, 0
 * 000000014006FC7D: jnz     short loc_14006FC84
 * 000000014006FC7F: call    sub_140080E0C
 * 000000014006FC84: mov     ecx, cs:dword_1400AB514
 * 000000014006FC8A: call    sub_14007E4C8
 * 000000014006FC8F: mov     ecx, cs:dword_1400AB500
 * 000000014006FC95: call    sub_14007E7C4
 * 000000014006FC9A: mov     r8, rbp
 * 000000014006FC9D: mov     rdx, rsi
 * 000000014006FCA0: mov     rcx, rdi
 * 000000014006FCA3: call    sub_14006AA5C
 * 000000014006FCA8: cmp     dword ptr [rdi], 0
 * 000000014006FCAB: jnz     short loc_14006FCBE
 * 000000014006FCAD: lea     r9, [rsp+38h+arg_0]
 * 000000014006FCB2: mov     edx, 551h
 * 000000014006FCB7: xor     ecx, ecx
 * 000000014006FCB9: call    sub_14007F7F0
 * 000000014006FCBE: mov     rcx, [rsp+38h+Environment]; Environment
 * 000000014006FCC3: call    cs:RtlDestroyEnvironment
 * 000000014006FCC9: mov     rbp, [rsp+38h+arg_18]
 * 000000014006FCCE: mov     eax, ebx
 * 000000014006FCD0: mov     rbx, [rsp+38h+arg_10]
 * 000000014006FCD5: add     rsp, 20h
 * 000000014006FCD9: pop     r12
 * 000000014006FCDB: pop     rdi
 * 000000014006FCDC: pop     rsi
 * 000000014006FCDD: retn
 */
