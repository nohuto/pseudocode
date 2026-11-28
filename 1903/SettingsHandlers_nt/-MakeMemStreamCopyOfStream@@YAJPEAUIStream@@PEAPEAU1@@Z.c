/*
 * XREFs of ?MakeMemStreamCopyOfStream@@YAJPEAUIStream@@PEAPEAU1@@Z @ 0x1801ACEF4
 * Callers:
 *     ?_SetHistoryTileAsUserTile@CAccountImageSingleton@DataModel@SystemSettings@@AEAAJPEAUIStorageFile@Storage@Windows@@@Z @ 0x1801AE730 (-_SetHistoryTileAsUserTile@CAccountImageSingleton@DataModel@SystemSettings@@AEAAJPEAUIStorageFil.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for ?MakeMemStreamCopyOfStream@@YAJPEAUIStream@@PEAPEAU1@@Z @ 0x1801ACEF4
 * Reason: Hex-Rays returned no pseudocode for 0x1801ACEF4
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001801ACEF4: mov     rax, rsp
 * 00000001801ACEF7: mov     [rax+8], rbx
 * 00000001801ACEFB: mov     [rax+18h], rsi
 * 00000001801ACEFF: mov     [rax+20h], rdi
 * 00000001801ACF03: push    r14; pszOut
 * 00000001801ACF05: sub     rsp, 20h
 * 00000001801ACF09: and     qword ptr [rdx], 0
 * 00000001801ACF0D: mov     r14, rdx
 * 00000001801ACF10: lea     rdx, [rax+10h]; pui
 * 00000001801ACF14: mov     rsi, rcx
 * 00000001801ACF17: call    cs:__imp_IStream_Size
 * 00000001801ACF1E: nop     dword ptr [rax+rax+00h]
 * 00000001801ACF23: mov     ebx, eax
 * 00000001801ACF25: test    eax, eax
 * 00000001801ACF27: js      loc_1801ACFB1
 * 00000001801ACF2D: cmp     dword ptr [rsp+28h+pszAssoc+4], 0
 * 00000001801ACF32: jz      short loc_1801ACF3B
 * 00000001801ACF34: mov     ebx, 800700DFh
 * 00000001801ACF39: jmp     short loc_1801ACFB1
 * 00000001801ACF3B: xor     edx, edx; cbInit
 * 00000001801ACF3D: xor     ecx, ecx; pInit
 * 00000001801ACF3F: call    cs:__imp_SHCreateMemStream
 * 00000001801ACF46: nop     dword ptr [rax+rax+00h]
 * 00000001801ACF4B: mov     rdi, rax
 * 00000001801ACF4E: test    rax, rax
 * 00000001801ACF51: jnz     short loc_1801ACF5A
 * 00000001801ACF53: mov     ebx, 8007000Eh
 * 00000001801ACF58: jmp     short loc_1801ACFB1
 * 00000001801ACF5A: mov     r8d, dword ptr [rsp+28h+pszAssoc]; pszAssoc
 * 00000001801ACF5F: mov     rdx, rdi; str
 * 00000001801ACF62: mov     rcx, rsi; flags
 * 00000001801ACF65: call    cs:__imp_IStream_Copy
 * 00000001801ACF6C: nop     dword ptr [rax+rax+00h]
 * 00000001801ACF71: mov     ebx, eax
 * 00000001801ACF73: test    eax, eax
 * 00000001801ACF75: js      short loc_1801ACFA1
 * 00000001801ACF77: mov     rcx, rdi; pstm
 * 00000001801ACF7A: call    cs:__imp_IStream_Reset
 * 00000001801ACF81: nop     dword ptr [rax+rax+00h]
 * 00000001801ACF86: mov     rax, [rdi]
 * 00000001801ACF89: lea     rdx, _GUID_0000000c_0000_0000_c000_000000000046
 * 00000001801ACF90: mov     r8, r14
 * 00000001801ACF93: mov     rcx, rdi
 * 00000001801ACF96: mov     rax, [rax]
 * 00000001801ACF99: call    cs:__guard_dispatch_icall_fptr
 * 00000001801ACF9F: mov     ebx, eax
 * 00000001801ACFA1: mov     rax, [rdi]
 * 00000001801ACFA4: mov     rcx, rdi
 * 00000001801ACFA7: mov     rax, [rax+10h]
 * 00000001801ACFAB: call    cs:__guard_dispatch_icall_fptr
 * 00000001801ACFB1: mov     rsi, [rsp+28h+arg_10]
 * 00000001801ACFB6: mov     eax, ebx
 * 00000001801ACFB8: mov     rbx, [rsp+28h+arg_0]
 * 00000001801ACFBD: mov     rdi, [rsp+28h+arg_18]
 * 00000001801ACFC2: add     rsp, 20h
 * 00000001801ACFC6: pop     r14
 * 00000001801ACFC8: retn
 */
