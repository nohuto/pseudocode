/*
 * XREFs of WPP_RECORDER_SF_qdqqdL @ 0x1C000FAC0
 * Callers:
 *     HidpWriteReport @ 0x1C000D768 (HidpWriteReport.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0003610 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdqqdL @ 0x1C000FAC0
 * Reason: Hex-Rays returned no pseudocode for 0x1C000FAC0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C000FAC0: mov     r11, rsp
 * 00000001C000FAC3: mov     [r11+8], rbx
 * 00000001C000FAC7: mov     [r11+10h], rsi
 * 00000001C000FACB: mov     [r11+18h], rdi
 * 00000001C000FACF: mov     [r11+20h], r14
 * 00000001C000FAD3: push    rbp
 * 00000001C000FAD4: lea     rbp, [r11-27h]
 * 00000001C000FAD8: sub     rsp, 90h
 * 00000001C000FADF: mov     edi, 4
 * 00000001C000FAE4: mov     rbx, rcx
 * 00000001C000FAE7: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C000FAEE: lea     esi, [rdi+4]
 * 00000001C000FAF1: mov     eax, [rcx+2Ch]
 * 00000001C000FAF4: lea     r14d, [rdi+54h]
 * 00000001C000FAF8: test    al, al
 * 00000001C000FAFA: jns     short loc_1C000FB6E
 * 00000001C000FAFC: cmp     [rcx+29h], dil
 * 00000001C000FB00: jb      short loc_1C000FB6E
 * 00000001C000FB02: and     qword ptr [r11-18h], 0
 * 00000001C000FB07: lea     rdx, [rbp+1Fh+arg_50]
 * 00000001C000FB0B: mov     rax, qword ptr cs:WPP_MAIN_CB.DeviceQueue.Type
 * 00000001C000FB12: lea     r8, WPP_39007565841131ec44b503ddba76e02c_Traceguids
 * 00000001C000FB19: mov     rcx, [rcx+18h]
 * 00000001C000FB1D: mov     [r11-20h], rdi
 * 00000001C000FB21: mov     [r11-28h], rdx
 * 00000001C000FB25: lea     rdx, [rbp+1Fh+arg_48]
 * 00000001C000FB29: mov     [r11-30h], rdi
 * 00000001C000FB2D: mov     [r11-38h], rdx
 * 00000001C000FB31: lea     rdx, [rbp+1Fh+arg_40]
 * 00000001C000FB35: mov     [r11-40h], rsi
 * 00000001C000FB39: mov     [r11-48h], rdx
 * 00000001C000FB3D: lea     rdx, [rbp+1Fh+arg_38]
 * 00000001C000FB41: mov     [r11-50h], rsi
 * 00000001C000FB45: mov     [r11-58h], rdx
 * 00000001C000FB49: lea     rdx, [rbp+1Fh+arg_30]
 * 00000001C000FB4D: mov     [r11-60h], rdi
 * 00000001C000FB51: mov     [r11-68h], rdx
 * 00000001C000FB55: lea     rdx, [rbp+1Fh+arg_28]
 * 00000001C000FB59: mov     [r11-70h], rsi
 * 00000001C000FB5D: mov     [r11-78h], rdx
 * 00000001C000FB61: lea     edx, [rdi+27h]
 * 00000001C000FB64: movzx   r9d, r14w
 * 00000001C000FB68: call    cs:__guard_dispatch_icall_fptr
 * 00000001C000FB6E: and     qword ptr [rsp+90h+var_8], 0
 * 00000001C000FB77: lea     rax, [rbp+1Fh+arg_50]
 * 00000001C000FB7B: mov     [rsp+90h+var_10], rdi
 * 00000001C000FB83: lea     r9, WPP_39007565841131ec44b503ddba76e02c_Traceguids
 * 00000001C000FB8A: mov     [rsp+90h+var_18], rax
 * 00000001C000FB8F: mov     r8d, esi
 * 00000001C000FB92: mov     [rsp+90h+var_20], rdi
 * 00000001C000FB97: lea     rax, [rbp+1Fh+arg_48]
 * 00000001C000FB9B: mov     [rsp+90h+var_28], rax
 * 00000001C000FBA0: mov     edx, edi
 * 00000001C000FBA2: mov     [rsp+90h+var_30], rsi
 * 00000001C000FBA7: lea     rax, [rbp+1Fh+arg_40]
 * 00000001C000FBAB: mov     [rsp+90h+var_38], rax
 * 00000001C000FBB0: mov     rcx, rbx
 * 00000001C000FBB3: mov     [rsp+90h+var_40], rsi
 * 00000001C000FBB8: lea     rax, [rbp+1Fh+arg_38]
 * 00000001C000FBBC: mov     [rsp+90h+var_48], rax
 * 00000001C000FBC1: lea     rax, [rbp+1Fh+arg_30]
 * 00000001C000FBC5: mov     [rsp+90h+var_50], rdi
 * 00000001C000FBCA: mov     [rsp+90h+var_58], rax
 * 00000001C000FBCF: lea     rax, [rbp+1Fh+arg_28]
 * 00000001C000FBD3: mov     [rsp+90h+var_60], rsi
 * 00000001C000FBD8: mov     [rsp+90h+var_68], rax
 * 00000001C000FBDD: mov     word ptr [rsp+90h+var_70], r14w
 * 00000001C000FBE3: call    cs:__imp_WppAutoLogTrace
 * 00000001C000FBE9: lea     r11, [rsp+90h+var_s0]
 * 00000001C000FBF1: mov     rbx, [r11+10h]
 * 00000001C000FBF5: mov     rsi, [r11+18h]
 * 00000001C000FBF9: mov     rdi, [r11+20h]
 * 00000001C000FBFD: mov     r14, [r11+28h]
 * 00000001C000FC01: mov     rsp, r11
 * 00000001C000FC04: pop     rbp
 * 00000001C000FC05: retn
 */
