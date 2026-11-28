/*
 * XREFs of sub_140052BA0 @ 0x140052BA0
 * Callers:
 *     sub_140005F80 @ 0x140005F80 (sub_140005F80.c)
 * Callees:
 *     sub_140005BA4 @ 0x140005BA4 (sub_140005BA4.c)
 *     __security_check_cookie @ 0x140034020 (__security_check_cookie.c)
 *     sub_140039660 @ 0x140039660 (sub_140039660.c)
 *     sub_140052A94 @ 0x140052A94 (sub_140052A94.c)
 */

/*
 * Hex-Rays decompilation failed for sub_140052BA0 @ 0x140052BA0
 * Reason: Hex-Rays returned no pseudocode for 0x140052BA0
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000140052BA0: mov     rax, rsp
 * 0000000140052BA3: mov     [rax+8], rbx
 * 0000000140052BA7: mov     [rax+10h], rsi
 * 0000000140052BAB: mov     [rax+18h], rdi
 * 0000000140052BAF: push    rbp
 * 0000000140052BB0: push    r12
 * 0000000140052BB2: push    r13
 * 0000000140052BB4: push    r14
 * 0000000140052BB6: push    r15
 * 0000000140052BB8: lea     rbp, [rax-0F88h]
 * 0000000140052BBF: mov     eax, 1060h
 * 0000000140052BC4: call    sub_140039660
 * 0000000140052BC9: sub     rsp, rax
 * 0000000140052BCC: mov     rax, cs:__security_cookie
 * 0000000140052BD3: xor     rax, rsp
 * 0000000140052BD6: mov     [rbp+0F80h+var_30], rax
 * 0000000140052BDD: mov     rax, [rcx+18h]
 * 0000000140052BE1: xor     r13d, r13d
 * 0000000140052BE4: mov     rdi, [rcx+28h]
 * 0000000140052BE8: mov     r12d, r9d
 * 0000000140052BEB: movzx   r14d, r8w
 * 0000000140052BEF: mov     esi, edx
 * 0000000140052BF1: mov     r15, rcx
 * 0000000140052BF4: mov     r10d, r13d
 * 0000000140052BF7: mov     ebx, r13d
 * 0000000140052BFA: cmp     r13w, [rax+6]
 * 0000000140052BFF: jnb     loc_140052D10
 * 0000000140052C05: mov     ecx, ebx
 * 0000000140052C07: add     rcx, rcx
 * 0000000140052C0A: cmp     [rdi+rcx*8], esi
 * 0000000140052C0D: jnz     loc_140052CFE
 * 0000000140052C13: cmp     [rdi+rcx*8+0Ch], r14w
 * 0000000140052C19: jnz     loc_140052CFE
 * 0000000140052C1F: test    dword ptr [rdi+rcx*8+0Ch], 10000h
 * 0000000140052C27: jz      short loc_140052C32
 * 0000000140052C29: test    r12d, r12d
 * 0000000140052C2C: jz      loc_140052CFE
 * 0000000140052C32: mov     eax, [rdi+rcx*8+4]
 * 0000000140052C36: mov     [rsp+20h+arg_18], eax
 * 0000000140052C3A: mov     eax, [rdi+rcx*8+8]
 * 0000000140052C3E: mov     [rsp+20h+arg_1C], eax
 * 0000000140052C42: lea     rax, [rsp+20h+arg_10]
 * 0000000140052C47: mov     [rsp+20h+arg_10], 1000h
 * 0000000140052C4F: mov     [rsp+28h], rax
 * 0000000140052C54: lea     r9, [rsp+20h+arg_14]
 * 0000000140052C59: lea     rax, [rsp+20h+arg_20]
 * 0000000140052C5E: lea     rcx, [rsp+20h+arg_18]
 * 0000000140052C63: mov     [rsp+20h], rax
 * 0000000140052C68: call    sub_140005BA4
 * 0000000140052C6D: mov     r10d, eax
 * 0000000140052C70: test    eax, eax
 * 0000000140052C72: jnz     short loc_140052CF1
 * 0000000140052C74: mov     r8d, [rsp+20h+arg_10]
 * 0000000140052C79: mov     edx, r13d
 * 0000000140052C7C: test    r8b, 7
 * 0000000140052C80: cmovnz  r8d, r13d
 * 0000000140052C84: mov     ecx, r8d
 * 0000000140052C87: mov     [rsp+20h+arg_10], r8d
 * 0000000140052C8C: shr     ecx, 3
 * 0000000140052C8F: test    ecx, ecx
 * 0000000140052C91: jz      short loc_140052CAD
 * 0000000140052C93: lea     rax, [rsp+20h+arg_24]
 * 0000000140052C98: cmp     [rax-4], esi
 * 0000000140052C9B: jnz     short loc_140052CA3
 * 0000000140052C9D: cmp     [rax], r14w
 * 0000000140052CA1: jz      short loc_140052CCF
 * 0000000140052CA3: inc     edx
 * 0000000140052CA5: add     rax, 8
 * 0000000140052CA9: cmp     edx, ecx
 * 0000000140052CAB: jb      short loc_140052C98
 * 0000000140052CAD: mov     eax, r8d
 * 0000000140052CB0: add     rax, 8
 * 0000000140052CB4: cmp     rax, 1000h
 * 0000000140052CBA: ja      short loc_140052CCF
 * 0000000140052CBC: add     r8d, 8
 * 0000000140052CC0: mov     [rsp+rcx*8+20h+arg_20], esi
 * 0000000140052CC4: mov     [rsp+20h+arg_10], r8d
 * 0000000140052CC9: mov     [rsp+rcx*8+20h+arg_24], r14w
 * 0000000140052CCF: mov     eax, [rsp+20h+arg_14]
 * 0000000140052CD3: lea     rdx, [rsp+20h+arg_20]
 * 0000000140052CD8: mov     [rsp+20h+arg_0], 1
 * 0000000140052CE0: lea     rcx, [rsp+20h+arg_18]
 * 0000000140052CE5: mov     [rsp+28h], eax
 * 0000000140052CE9: call    sub_140052A94
 * 0000000140052CEE: mov     r10d, eax
 * 0000000140052CF1: cmp     r10d, 0C0000001h
 * 0000000140052CF8: jz      loc_140052C42
 * 0000000140052CFE: mov     rax, [r15+18h]
 * 0000000140052D02: inc     ebx
 * 0000000140052D04: movzx   ecx, word ptr [rax+6]
 * 0000000140052D08: cmp     ebx, ecx
 * 0000000140052D0A: jb      loc_140052C05
 * 0000000140052D10: mov     eax, r10d
 * 0000000140052D13: mov     rcx, [rbp+0F80h+var_30]
 * 0000000140052D1A: xor     rcx, rsp; _StackCookie
 * 0000000140052D1D: call    __security_check_cookie
 * 0000000140052D22: lea     r11, [rsp+20h+arg_1030]
 * 0000000140052D2A: mov     rbx, [r11+30h]
 * 0000000140052D2E: mov     rsi, [r11+38h]
 * 0000000140052D32: mov     rdi, [r11+40h]
 * 0000000140052D36: mov     rsp, r11
 * 0000000140052D39: pop     r15
 * 0000000140052D3B: pop     r14
 * 0000000140052D3D: pop     r13
 * 0000000140052D3F: pop     r12
 * 0000000140052D41: pop     rbp
 * 0000000140052D42: retn
 */
