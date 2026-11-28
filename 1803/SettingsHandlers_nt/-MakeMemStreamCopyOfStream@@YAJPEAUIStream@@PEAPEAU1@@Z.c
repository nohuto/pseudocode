/*
 * XREFs of ?MakeMemStreamCopyOfStream@@YAJPEAUIStream@@PEAPEAU1@@Z @ 0x1801D8A54
 * Callers:
 *     ?_SetHistoryTileAsUserTile@CAccountImageSingleton@DataModel@SystemSettings@@AEAAJPEAUIStorageFile@Storage@Windows@@@Z @ 0x1801DA280 (-_SetHistoryTileAsUserTile@CAccountImageSingleton@DataModel@SystemSettings@@AEAAJPEAUIStorageFil.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for ?MakeMemStreamCopyOfStream@@YAJPEAUIStream@@PEAPEAU1@@Z @ 0x1801D8A54
 * Reason: Hex-Rays returned no pseudocode for 0x1801D8A54
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001801D8A54: mov     rax, rsp
 * 00000001801D8A57: mov     [rax+8], rbx
 * 00000001801D8A5B: mov     [rax+18h], rsi
 * 00000001801D8A5F: mov     [rax+20h], rdi
 * 00000001801D8A63: push    r14; pszOut
 * 00000001801D8A65: sub     rsp, 20h
 * 00000001801D8A69: and     qword ptr [rdx], 0
 * 00000001801D8A6D: mov     r14, rdx
 * 00000001801D8A70: lea     rdx, [rax+10h]; pui
 * 00000001801D8A74: mov     rsi, rcx
 * 00000001801D8A77: call    cs:__imp_IStream_Size
 * 00000001801D8A7D: mov     ebx, eax
 * 00000001801D8A7F: test    eax, eax
 * 00000001801D8A81: js      short loc_1801D8AF5
 * 00000001801D8A83: cmp     dword ptr [rsp+28h+pszAssoc+4], 0
 * 00000001801D8A88: jz      short loc_1801D8A91
 * 00000001801D8A8A: mov     ebx, 800700DFh
 * 00000001801D8A8F: jmp     short loc_1801D8AF5
 * 00000001801D8A91: xor     edx, edx; cbInit
 * 00000001801D8A93: xor     ecx, ecx; pInit
 * 00000001801D8A95: call    cs:__imp_SHCreateMemStream
 * 00000001801D8A9B: mov     rdi, rax
 * 00000001801D8A9E: test    rax, rax
 * 00000001801D8AA1: jnz     short loc_1801D8AAA
 * 00000001801D8AA3: mov     ebx, 8007000Eh
 * 00000001801D8AA8: jmp     short loc_1801D8AF5
 * 00000001801D8AAA: mov     r8d, dword ptr [rsp+28h+pszAssoc]; pszAssoc
 * 00000001801D8AAF: mov     rdx, rdi; str
 * 00000001801D8AB2: mov     rcx, rsi; flags
 * 00000001801D8AB5: call    cs:__imp_IStream_Copy
 * 00000001801D8ABB: mov     ebx, eax
 * 00000001801D8ABD: test    eax, eax
 * 00000001801D8ABF: js      short loc_1801D8AE5
 * 00000001801D8AC1: mov     rcx, rdi; pstm
 * 00000001801D8AC4: call    cs:__imp_IStream_Reset
 * 00000001801D8ACA: mov     rax, [rdi]
 * 00000001801D8ACD: lea     rdx, _GUID_0000000c_0000_0000_c000_000000000046
 * 00000001801D8AD4: mov     r8, r14
 * 00000001801D8AD7: mov     rcx, rdi
 * 00000001801D8ADA: mov     rax, [rax]
 * 00000001801D8ADD: call    cs:__guard_dispatch_icall_fptr
 * 00000001801D8AE3: mov     ebx, eax
 * 00000001801D8AE5: mov     rax, [rdi]
 * 00000001801D8AE8: mov     rcx, rdi
 * 00000001801D8AEB: mov     rax, [rax+10h]
 * 00000001801D8AEF: call    cs:__guard_dispatch_icall_fptr
 * 00000001801D8AF5: mov     rsi, [rsp+28h+arg_10]
 * 00000001801D8AFA: mov     eax, ebx
 * 00000001801D8AFC: mov     rbx, [rsp+28h+arg_0]
 * 00000001801D8B01: mov     rdi, [rsp+28h+arg_18]
 * 00000001801D8B06: add     rsp, 20h
 * 00000001801D8B0A: pop     r14
 * 00000001801D8B0C: retn
 */
