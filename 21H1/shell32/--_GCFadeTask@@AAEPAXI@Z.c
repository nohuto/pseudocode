/*
 * XREFs of ??_GCFadeTask@@AAEPAXI@Z @ 0x698D12F5
 * Callers:
 *     ?Release@CFadeTask@@UAGKXZ @ 0x698D12D0 (-Release@CFadeTask@@UAGKXZ.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ??_GCFadeTask@@AAEPAXI@Z @ 0x698D12F5
 * Reason: Hex-Rays returned no pseudocode for 0x698D12F5
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000698D12F5: mov     edi, edi
 * 00000000698D12F7: push    esi; lParam
 * 00000000698D12F8: mov     esi, ecx
 * 00000000698D12FA: cmp     dword ptr [esi+8], 0
 * 00000000698D12FE: mov     dword ptr [esi], offset ??_7CFadeTask@@6B@; const CFadeTask::`vftable'
 * 00000000698D1304: jz      short loc_698D1315
 * 00000000698D1306: push    0
 * 00000000698D1308: push    0; wParam
 * 00000000698D130A: push    10h; Msg
 * 00000000698D130C: push    dword ptr [esi+8]; hWnd
 * 00000000698D130F: call    ds:__imp__SendNotifyMessageW@16; SendNotifyMessageW(x,x,x,x)
 * 00000000698D1315: push    28h ; '('; struct std::nothrow_t *
 * 00000000698D1317: push    esi; lpMem
 * 00000000698D1318: call    ??3@YAXPAXABUnothrow_t@std@@@Z; operator delete(void *,std::nothrow_t const &)
 * 00000000698D131D: pop     ecx
 * 00000000698D131E: pop     ecx
 * 00000000698D131F: mov     eax, esi
 * 00000000698D1321: pop     esi
 * 00000000698D1322: retn    4
 */
