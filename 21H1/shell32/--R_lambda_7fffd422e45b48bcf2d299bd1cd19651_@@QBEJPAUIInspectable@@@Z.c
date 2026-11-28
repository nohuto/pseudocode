/*
 * XREFs of ??R_lambda_7fffd422e45b48bcf2d299bd1cd19651_@@QBEJPAUIInspectable@@@Z @ 0x699A2F5D
 * Callers:
 *     ??$IterateThroughOneOrMultiplePropertySets@V_lambda_7fffd422e45b48bcf2d299bd1cd19651_@@@StateRepoHelpers@@YGJPAUIInspectable@@PBGABV_lambda_7fffd422e45b48bcf2d299bd1cd19651_@@@Z @ 0x699A2B80 (--$IterateThroughOneOrMultiplePropertySets@V_lambda_7fffd422e45b48bcf2d299bd1cd19651_@@@StateRep.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?AddShellNewExtension@StateRepoNewMenuCache@@AAEJAAV?$CCaseInsensitiveStringHashTable@PAUNewMenuEntry@@@@PAUIFileTypeAssociation@StateRepository@Internal@Windows@@PAUIInspectable@@@Z @ 0x69C71409 (-AddShellNewExtension@StateRepoNewMenuCache@@AAEJAAV-$CCaseInsensitiveStringHashTable@PAUNewMenu.c)
 */

/*
 * Hex-Rays decompilation failed for ??R_lambda_7fffd422e45b48bcf2d299bd1cd19651_@@QBEJPAUIInspectable@@@Z @ 0x699A2F5D
 * Reason: Hex-Rays returned no pseudocode for 0x699A2F5D
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000699A2F5D: mov     edi, edi
 * 00000000699A2F5F: push    ebp; char *
 * 00000000699A2F60: mov     ebp, esp
 * 00000000699A2F62: mov     eax, [ecx+8]
 * 00000000699A2F65: push    esi; unsigned int
 * 00000000699A2F66: push    [ebp+arg_0]
 * 00000000699A2F69: push    dword ptr [eax]
 * 00000000699A2F6B: push    dword ptr [ecx+4]
 * 00000000699A2F6E: call    ?AddShellNewExtension@StateRepoNewMenuCache@@AAEJAAV?$CCaseInsensitiveStringHashTable@PAUNewMenuEntry@@@@PAUIFileTypeAssociation@StateRepository@Internal@Windows@@PAUIInspectable@@@Z; StateRepoNewMenuCache::AddShellNewExtension(CCaseInsensitiveStringHashTable<NewMenuEntry *> &,Windows::Internal::StateRepository::IFileTypeAssociation *,IInspectable *)
 * 00000000699A2F73: mov     esi, eax
 * 00000000699A2F75: test    esi, esi
 * 00000000699A2F77: jns     short loc_699A2F90
 * 00000000699A2F79: mov     ecx, [ebp+4]
 * 00000000699A2F7C: mov     edx, 1E3h
 * 00000000699A2F81: push    esi; void *
 * 00000000699A2F82: push    offset aShellShell32Un_4; "shell\\shell32\\unicpp\\statereponewmen"...
 * 00000000699A2F87: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 00000000699A2F8C: mov     eax, esi
 * 00000000699A2F8E: jmp     short loc_699A2F92
 * 00000000699A2F90: xor     eax, eax
 * 00000000699A2F92: pop     esi
 * 00000000699A2F93: pop     ebp
 * 00000000699A2F94: retn    4
 */
