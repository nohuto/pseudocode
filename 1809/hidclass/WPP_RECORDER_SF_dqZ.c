/*
 * XREFs of WPP_RECORDER_SF_dqZ @ 0x1C000B008
 * Callers:
 *     HidRegisterMinidriver @ 0x1C002F300 (HidRegisterMinidriver.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000BD70 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_dqZ @ 0x1C000B008
 * Reason: Hex-Rays returned no pseudocode for 0x1C000B008
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C000B008: mov     [rsp+arg_0], rbx
 * 00000001C000B00D: mov     [rsp+arg_8], rbp
 * 00000001C000B012: mov     [rsp+arg_10], rsi
 * 00000001C000B017: push    rdi
 * 00000001C000B018: push    r13
 * 00000001C000B01A: push    r14
 * 00000001C000B01C: sub     rsp, 70h
 * 00000001C000B020: mov     r10, cs:WPP_GLOBAL_Control
 * 00000001C000B027: lea     rdi, aNull; "NULL"
 * 00000001C000B02E: mov     rsi, qword ptr cs:WPP_MAIN_CB.DeviceQueue.Type
 * 00000001C000B035: lea     r13, asc_1C00206D4; "\b"
 * 00000001C000B03C: mov     rbx, [rsp+88h+arg_38]
 * 00000001C000B044: xor     ebp, ebp
 * 00000001C000B046: mov     eax, [r10+2Ch]
 * 00000001C000B04A: lea     r14d, [rbp+8]
 * 00000001C000B04E: lea     r9d, [rbp+0Eh]
 * 00000001C000B052: test    al, 1
 * 00000001C000B054: jnz     loc_1C0011C10
 * 00000001C000B05A: test    rbx, rbx
 * 00000001C000B05D: jz      loc_1C0011CB3
 * 00000001C000B063: movzx   eax, word ptr [rbx]
 * 00000001C000B066: test    rbx, rbx
 * 00000001C000B069: jz      short loc_1C000B077
 * 00000001C000B06B: cmp     [rbx], bp
 * 00000001C000B06E: jz      short loc_1C000B074
 * 00000001C000B070: mov     rdi, [rbx+8]
 * 00000001C000B074: test    rbx, rbx
 * 00000001C000B077: mov     [rsp+88h+var_20], rbp
 * 00000001C000B07C: cmovz   rbx, r13
 * 00000001C000B080: mov     [rsp+88h+var_28], rax
 * 00000001C000B085: mov     edx, 4
 * 00000001C000B08A: mov     [rsp+88h+var_30], rdi
 * 00000001C000B08F: lea     rax, [rsp+88h+arg_30]
 * 00000001C000B097: mov     [rsp+88h+var_38], 2
 * 00000001C000B0A0: mov     rcx, rsi
 * 00000001C000B0A3: mov     [rsp+88h+var_40], rbx
 * 00000001C000B0A8: mov     [rsp+88h+var_48], r14
 * 00000001C000B0AD: lea     r8d, [rdx-3]
 * 00000001C000B0B1: mov     [rsp+88h+var_50], rax
 * 00000001C000B0B6: lea     rax, [rsp+88h+arg_28]
 * 00000001C000B0BE: mov     [rsp+88h+var_58], 4
 * 00000001C000B0C7: mov     [rsp+88h+var_60], rax
 * 00000001C000B0CC: mov     word ptr [rsp+88h+var_68], r9w
 * 00000001C000B0D2: lea     r9, WPP_5e629fb0c2d132101d423473bb0a0f1a_Traceguids
 * 00000001C000B0D9: call    cs:__imp_WppAutoLogTrace
 * 00000001C000B0E0: nop     dword ptr [rax+rax+00h]
 * 00000001C000B0E5: lea     r11, [rsp+88h+var_18]
 * 00000001C000B0EA: mov     rbx, [r11+20h]
 * 00000001C000B0EE: mov     rbp, [r11+28h]
 * 00000001C000B0F2: mov     rsi, [r11+30h]
 * 00000001C000B0F6: mov     rsp, r11
 * 00000001C000B0F9: pop     r14
 * 00000001C000B0FB: pop     r13
 * 00000001C000B0FD: pop     rdi
 * 00000001C000B0FE: retn
 * 00000001C0011C10: cmp     byte ptr [r10+29h], 4
 * 00000001C0011C15: jb      loc_1C000B05A
 * 00000001C0011C1B: test    rbx, rbx
 * 00000001C0011C1E: jz      short loc_1C0011C26
 * 00000001C0011C20: movzx   r8d, word ptr [rbx]
 * 00000001C0011C24: jmp     short loc_1C0011C29
 * 00000001C0011C26: mov     r8, r14
 * 00000001C0011C29: test    rbx, rbx
 * 00000001C0011C2C: jz      short loc_1C0011C39
 * 00000001C0011C2E: cmp     [rbx], bp
 * 00000001C0011C31: jz      short loc_1C0011C39
 * 00000001C0011C33: mov     rdx, [rbx+8]
 * 00000001C0011C37: jmp     short loc_1C0011C3C
 * 00000001C0011C39: mov     rdx, rdi
 * 00000001C0011C3C: mov     rax, qword ptr cs:WPP_MAIN_CB.Dpc.___u0
 * 00000001C0011C43: test    rbx, rbx
 * 00000001C0011C46: mov     [rsp+88h+var_28], rbp
 * 00000001C0011C4B: mov     rcx, rbx
 * 00000001C0011C4E: mov     [rsp+88h+var_30], r8
 * 00000001C0011C53: cmovz   rcx, r13
 * 00000001C0011C57: mov     [rsp+88h+var_38], rdx
 * 00000001C0011C5C: lea     r8, WPP_5e629fb0c2d132101d423473bb0a0f1a_Traceguids
 * 00000001C0011C63: mov     [rsp+88h+var_40], 2
 * 00000001C0011C6C: mov     edx, 2Bh ; '+'
 * 00000001C0011C71: mov     [rsp+88h+var_48], rcx
 * 00000001C0011C76: lea     rcx, [rsp+88h+arg_30]
 * 00000001C0011C7E: mov     [rsp+88h+var_50], r14
 * 00000001C0011C83: mov     [rsp+88h+var_58], rcx
 * 00000001C0011C88: lea     rcx, [rsp+88h+arg_28]
 * 00000001C0011C90: mov     [rsp+88h+var_60], 4
 * 00000001C0011C99: mov     [rsp+88h+var_68], rcx
 * 00000001C0011C9E: mov     rcx, [r10+18h]
 * 00000001C0011CA2: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0011CA8: mov     r9d, 0Eh
 * 00000001C0011CAE: jmp     loc_1C000B05A
 * 00000001C0011CB3: mov     rax, r14
 * 00000001C0011CB6: jmp     loc_1C000B066
 */
