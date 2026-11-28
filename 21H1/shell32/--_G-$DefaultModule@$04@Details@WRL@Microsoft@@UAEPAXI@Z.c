/*
 * XREFs of ??_G?$DefaultModule@$04@Details@WRL@Microsoft@@UAEPAXI@Z @ 0x69A1D6A0
 * Callers:
 *     <none>
 * Callees:
 *     ?TerminateMap@Details@WRL@Microsoft@@YG_NPAVModuleBase@123@PBG_N@Z @ 0x699566F0 (-TerminateMap@Details@WRL@Microsoft@@YG_NPAVModuleBase@123@PBG_N@Z.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ??_G?$DefaultModule@$04@Details@WRL@Microsoft@@UAEPAXI@Z @ 0x69A1D6A0
 * Reason: Hex-Rays returned no pseudocode for 0x69A1D6A0
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069A1D6A0: mov     edi, edi
 * 0000000069A1D6A2: push    ebp; unsigned __int16 *
 * 0000000069A1D6A3: mov     ebp, esp
 * 0000000069A1D6A5: push    esi; struct Microsoft::WRL::Details::ModuleBase *
 * 0000000069A1D6A6: mov     esi, ecx
 * 0000000069A1D6A8: push    1; this
 * 0000000069A1D6AA: mov     dword ptr [esi], offset ??_7?$DefaultModule@$04@Details@WRL@Microsoft@@6B@; const Microsoft::WRL::Details::DefaultModule<5>::`vftable'
 * 0000000069A1D6B0: call    ?TerminateMap@Details@WRL@Microsoft@@YG_NPAVModuleBase@123@PBG_N@Z; Microsoft::WRL::Details::TerminateMap(Microsoft::WRL::Details::ModuleBase *,ushort const *,bool)
 * 0000000069A1D6B5: and     ?module_@ModuleBase@Details@WRL@Microsoft@@2PAV1234@A, 0; Microsoft::WRL::Details::ModuleBase * Microsoft::WRL::Details::ModuleBase::module_
 * 0000000069A1D6BC: test    [ebp+arg_0], 1
 * 0000000069A1D6C0: mov     ?isInitialized@?$Module@$00V?$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@0_NA, 0; bool Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::isInitialized
 * 0000000069A1D6C7: jz      short loc_69A1D6D3
 * 0000000069A1D6C9: push    4; struct std::nothrow_t *
 * 0000000069A1D6CB: push    esi; lpMem
 * 0000000069A1D6CC: call    ??3@YAXPAXABUnothrow_t@std@@@Z; operator delete(void *,std::nothrow_t const &)
 * 0000000069A1D6D1: pop     ecx
 * 0000000069A1D6D2: pop     ecx
 * 0000000069A1D6D3: mov     eax, esi
 * 0000000069A1D6D5: pop     esi
 * 0000000069A1D6D6: pop     ebp
 * 0000000069A1D6D7: retn    4
 */
