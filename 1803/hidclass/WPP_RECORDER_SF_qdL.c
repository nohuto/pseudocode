/*
 * XREFs of WPP_RECORDER_SF_qdL @ 0x1C0012148
 * Callers:
 *     AllocDeviceResources @ 0x1C00296DC (AllocDeviceResources.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0003610 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdL @ 0x1C0012148
 * Reason: Hex-Rays returned no pseudocode for 0x1C0012148
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0012148: mov     r11, rsp
 * 00000001C001214B: mov     [r11+8], rbx
 * 00000001C001214F: mov     [r11+10h], rbp
 * 00000001C0012153: push    rdi
 * 00000001C0012154: sub     rsp, 60h
 * 00000001C0012158: mov     rbx, rcx
 * 00000001C001215B: mov     ebp, 0Bh
 * 00000001C0012160: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0012167: lea     edi, [rbp-7]
 * 00000001C001216A: mov     eax, [rcx+2Ch]
 * 00000001C001216D: test    al, 2
 * 00000001C001216F: jz      short loc_1C00121C3
 * 00000001C0012171: cmp     byte ptr [rcx+29h], 3
 * 00000001C0012175: jb      short loc_1C00121C3
 * 00000001C0012177: and     qword ptr [r11-18h], 0
 * 00000001C001217C: lea     rdx, [r11+40h]
 * 00000001C0012180: mov     rax, qword ptr cs:WPP_MAIN_CB.DeviceQueue.Type
 * 00000001C0012187: lea     r8, WPP_c27b1c0947e1334f66404685af694688_Traceguids
 * 00000001C001218E: mov     rcx, [rcx+18h]
 * 00000001C0012192: mov     [r11-20h], rdi
 * 00000001C0012196: mov     [r11-28h], rdx
 * 00000001C001219A: lea     rdx, [r11+38h]
 * 00000001C001219E: mov     [r11-30h], rdi
 * 00000001C00121A2: mov     [r11-38h], rdx
 * 00000001C00121A6: lea     rdx, [r11+30h]
 * 00000001C00121AA: mov     qword ptr [r11-40h], 8
 * 00000001C00121B2: mov     [r11-48h], rdx
 * 00000001C00121B6: lea     edx, [rbp+20h]
 * 00000001C00121B9: movzx   r9d, bp
 * 00000001C00121BD: call    cs:__guard_dispatch_icall_fptr
 * 00000001C00121C3: and     [rsp+68h+var_10], 0
 * 00000001C00121C9: lea     rax, [rsp+68h+arg_38]
 * 00000001C00121D1: mov     [rsp+68h+var_18], rdi
 * 00000001C00121D6: lea     r9, WPP_c27b1c0947e1334f66404685af694688_Traceguids
 * 00000001C00121DD: mov     [rsp+68h+var_20], rax
 * 00000001C00121E2: mov     edx, 3
 * 00000001C00121E7: mov     [rsp+68h+var_28], rdi
 * 00000001C00121EC: lea     rax, [rsp+68h+arg_30]
 * 00000001C00121F4: mov     [rsp+68h+var_30], rax
 * 00000001C00121F9: mov     rcx, rbx
 * 00000001C00121FC: lea     rax, [rsp+68h+arg_28]
 * 00000001C0012204: mov     [rsp+68h+var_38], 8
 * 00000001C001220D: mov     [rsp+68h+var_40], rax
 * 00000001C0012212: lea     r8d, [rdx-1]
 * 00000001C0012216: mov     [rsp+68h+var_48], bp
 * 00000001C001221B: call    cs:__imp_WppAutoLogTrace
 * 00000001C0012221: mov     rbx, [rsp+68h+arg_0]
 * 00000001C0012226: mov     rbp, [rsp+68h+arg_8]
 * 00000001C001222B: add     rsp, 60h
 * 00000001C001222F: pop     rdi
 * 00000001C0012230: retn
 */
