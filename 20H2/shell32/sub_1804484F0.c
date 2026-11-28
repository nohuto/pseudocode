/*
 * XREFs of sub_1804484F0 @ 0x1804484F0
 * Callers:
 *     sub_180448B10 @ 0x180448B10 (sub_180448B10.c)
 *     sub_18044A868 @ 0x18044A868 (sub_18044A868.c)
 * Callees:
 *     sub_180448544 @ 0x180448544 (sub_180448544.c)
 *     sub_1804486D0 @ 0x1804486D0 (sub_1804486D0.c)
 */

/*
 * Hex-Rays decompilation failed for sub_1804484F0 @ 0x1804484F0
 * Reason: Hex-Rays returned no pseudocode for 0x1804484F0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001804484F0: mov     [rsp+arg_0], rbx
 * 00000001804484F5: mov     [rsp+arg_8], rsi
 * 00000001804484FA: push    rdi
 * 00000001804484FB: sub     rsp, 20h
 * 00000001804484FF: mov     r9, [rsp+28h+arg_20]
 * 0000000180448504: mov     esi, r8d
 * 0000000180448507: mov     r8d, 10000h
 * 000000018044850D: mov     ebx, edx
 * 000000018044850F: mov     rdi, rcx
 * 0000000180448512: call    sub_1804486D0
 * 0000000180448517: cmp     eax, 270003h
 * 000000018044851C: jnz     short loc_18044852B
 * 000000018044851E: mov     r8d, esi
 * 0000000180448521: mov     edx, ebx
 * 0000000180448523: mov     rcx, rdi
 * 0000000180448526: call    sub_180448544
 * 000000018044852B: mov     rbx, [rsp+28h+arg_0]
 * 0000000180448530: mov     rsi, [rsp+28h+arg_8]
 * 0000000180448535: add     rsp, 20h
 * 0000000180448539: pop     rdi
 * 000000018044853A: retn
 */
