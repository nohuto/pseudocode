/*
 * XREFs of ?MakeMemStreamCopyOfStream@@YAJPEAUIStream@@PEAPEAU1@@Z @ 0x1801D8CD8
 * Callers:
 *     ?_SetHistoryTileAsUserTile@CAccountImageSingleton@DataModel@SystemSettings@@AEAAJPEAUIStorageFile@Storage@Windows@@@Z @ 0x1801DA508 (-_SetHistoryTileAsUserTile@CAccountImageSingleton@DataModel@SystemSettings@@AEAAJPEAUIStorageFil.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for ?MakeMemStreamCopyOfStream@@YAJPEAUIStream@@PEAPEAU1@@Z @ 0x1801D8CD8
 * Reason: Hex-Rays returned no pseudocode for 0x1801D8CD8
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001801D8CD8: mov     rax, rsp
 * 00000001801D8CDB: mov     [rax+8], rbx
 * 00000001801D8CDF: mov     [rax+18h], rsi
 * 00000001801D8CE3: mov     [rax+20h], rdi
 * 00000001801D8CE7: push    r14; pszOut
 * 00000001801D8CE9: sub     rsp, 20h
 * 00000001801D8CED: and     qword ptr [rdx], 0
 * 00000001801D8CF1: mov     r14, rdx
 * 00000001801D8CF4: lea     rdx, [rax+10h]; pui
 * 00000001801D8CF8: mov     rsi, rcx
 * 00000001801D8CFB: call    cs:__imp_IStream_Size
 * 00000001801D8D02: nop     dword ptr [rax+rax+00h]
 * 00000001801D8D07: mov     ebx, eax
 * 00000001801D8D09: test    eax, eax
 * 00000001801D8D0B: js      loc_1801D8D95
 * 00000001801D8D11: cmp     dword ptr [rsp+28h+pszAssoc+4], 0
 * 00000001801D8D16: jz      short loc_1801D8D1F
 * 00000001801D8D18: mov     ebx, 800700DFh
 * 00000001801D8D1D: jmp     short loc_1801D8D95
 * 00000001801D8D1F: xor     edx, edx; cbInit
 * 00000001801D8D21: xor     ecx, ecx; pInit
 * 00000001801D8D23: call    cs:__imp_SHCreateMemStream
 * 00000001801D8D2A: nop     dword ptr [rax+rax+00h]
 * 00000001801D8D2F: mov     rdi, rax
 * 00000001801D8D32: test    rax, rax
 * 00000001801D8D35: jnz     short loc_1801D8D3E
 * 00000001801D8D37: mov     ebx, 8007000Eh
 * 00000001801D8D3C: jmp     short loc_1801D8D95
 * 00000001801D8D3E: mov     r8d, dword ptr [rsp+28h+pszAssoc]; pszAssoc
 * 00000001801D8D43: mov     rdx, rdi; str
 * 00000001801D8D46: mov     rcx, rsi; flags
 * 00000001801D8D49: call    cs:__imp_IStream_Copy
 * 00000001801D8D50: nop     dword ptr [rax+rax+00h]
 * 00000001801D8D55: mov     ebx, eax
 * 00000001801D8D57: test    eax, eax
 * 00000001801D8D59: js      short loc_1801D8D85
 * 00000001801D8D5B: mov     rcx, rdi; pstm
 * 00000001801D8D5E: call    cs:__imp_IStream_Reset
 * 00000001801D8D65: nop     dword ptr [rax+rax+00h]
 * 00000001801D8D6A: mov     rax, [rdi]
 * 00000001801D8D6D: lea     rdx, _GUID_0000000c_0000_0000_c000_000000000046
 * 00000001801D8D74: mov     r8, r14
 * 00000001801D8D77: mov     rcx, rdi
 * 00000001801D8D7A: mov     rax, [rax]
 * 00000001801D8D7D: call    cs:__guard_dispatch_icall_fptr
 * 00000001801D8D83: mov     ebx, eax
 * 00000001801D8D85: mov     rax, [rdi]
 * 00000001801D8D88: mov     rcx, rdi
 * 00000001801D8D8B: mov     rax, [rax+10h]
 * 00000001801D8D8F: call    cs:__guard_dispatch_icall_fptr
 * 00000001801D8D95: mov     rsi, [rsp+28h+arg_10]
 * 00000001801D8D9A: mov     eax, ebx
 * 00000001801D8D9C: mov     rbx, [rsp+28h+arg_0]
 * 00000001801D8DA1: mov     rdi, [rsp+28h+arg_18]
 * 00000001801D8DA6: add     rsp, 20h
 * 00000001801D8DAA: pop     r14
 * 00000001801D8DAC: retn
 */
