/*
 * XREFs of ?MakeMemStreamCopyOfStream@@YAJPEAUIStream@@PEAPEAU1@@Z @ 0x1801ADBE4
 * Callers:
 *     ?_SetHistoryTileAsUserTile@CAccountImageSingleton@DataModel@SystemSettings@@AEAAJPEAUIStorageFile@Storage@Windows@@@Z @ 0x1801AF450 (-_SetHistoryTileAsUserTile@CAccountImageSingleton@DataModel@SystemSettings@@AEAAJPEAUIStorageFil.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for ?MakeMemStreamCopyOfStream@@YAJPEAUIStream@@PEAPEAU1@@Z @ 0x1801ADBE4
 * Reason: Hex-Rays returned no pseudocode for 0x1801ADBE4
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001801ADBE4: mov     rax, rsp
 * 00000001801ADBE7: mov     [rax+8], rbx
 * 00000001801ADBEB: mov     [rax+18h], rsi
 * 00000001801ADBEF: mov     [rax+20h], rdi
 * 00000001801ADBF3: push    r14; pszOut
 * 00000001801ADBF5: sub     rsp, 20h
 * 00000001801ADBF9: and     qword ptr [rdx], 0
 * 00000001801ADBFD: mov     r14, rdx
 * 00000001801ADC00: lea     rdx, [rax+10h]; pui
 * 00000001801ADC04: mov     rsi, rcx
 * 00000001801ADC07: call    cs:__imp_IStream_Size
 * 00000001801ADC0E: nop     dword ptr [rax+rax+00h]
 * 00000001801ADC13: mov     ebx, eax
 * 00000001801ADC15: test    eax, eax
 * 00000001801ADC17: js      loc_1801ADCA1
 * 00000001801ADC1D: cmp     dword ptr [rsp+28h+pszAssoc+4], 0
 * 00000001801ADC22: jz      short loc_1801ADC2B
 * 00000001801ADC24: mov     ebx, 800700DFh
 * 00000001801ADC29: jmp     short loc_1801ADCA1
 * 00000001801ADC2B: xor     edx, edx; cbInit
 * 00000001801ADC2D: xor     ecx, ecx; pInit
 * 00000001801ADC2F: call    cs:__imp_SHCreateMemStream
 * 00000001801ADC36: nop     dword ptr [rax+rax+00h]
 * 00000001801ADC3B: mov     rdi, rax
 * 00000001801ADC3E: test    rax, rax
 * 00000001801ADC41: jnz     short loc_1801ADC4A
 * 00000001801ADC43: mov     ebx, 8007000Eh
 * 00000001801ADC48: jmp     short loc_1801ADCA1
 * 00000001801ADC4A: mov     r8d, dword ptr [rsp+28h+pszAssoc]; pszAssoc
 * 00000001801ADC4F: mov     rdx, rdi; str
 * 00000001801ADC52: mov     rcx, rsi; flags
 * 00000001801ADC55: call    cs:__imp_IStream_Copy
 * 00000001801ADC5C: nop     dword ptr [rax+rax+00h]
 * 00000001801ADC61: mov     ebx, eax
 * 00000001801ADC63: test    eax, eax
 * 00000001801ADC65: js      short loc_1801ADC91
 * 00000001801ADC67: mov     rcx, rdi; pstm
 * 00000001801ADC6A: call    cs:__imp_IStream_Reset
 * 00000001801ADC71: nop     dword ptr [rax+rax+00h]
 * 00000001801ADC76: mov     rax, [rdi]
 * 00000001801ADC79: lea     rdx, _GUID_0000000c_0000_0000_c000_000000000046
 * 00000001801ADC80: mov     r8, r14
 * 00000001801ADC83: mov     rcx, rdi
 * 00000001801ADC86: mov     rax, [rax]
 * 00000001801ADC89: call    cs:__guard_dispatch_icall_fptr
 * 00000001801ADC8F: mov     ebx, eax
 * 00000001801ADC91: mov     rax, [rdi]
 * 00000001801ADC94: mov     rcx, rdi
 * 00000001801ADC97: mov     rax, [rax+10h]
 * 00000001801ADC9B: call    cs:__guard_dispatch_icall_fptr
 * 00000001801ADCA1: mov     rsi, [rsp+28h+arg_10]
 * 00000001801ADCA6: mov     eax, ebx
 * 00000001801ADCA8: mov     rbx, [rsp+28h+arg_0]
 * 00000001801ADCAD: mov     rdi, [rsp+28h+arg_18]
 * 00000001801ADCB2: add     rsp, 20h
 * 00000001801ADCB6: pop     r14
 * 00000001801ADCB8: retn
 */
