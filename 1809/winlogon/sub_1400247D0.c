/*
 * XREFs of sub_1400247D0 @ 0x1400247D0
 * Callers:
 *     sub_1400185C0 @ 0x1400185C0 (sub_1400185C0.c)
 *     sub_140024B28 @ 0x140024B28 (sub_140024B28.c)
 *     sub_14006FADC @ 0x14006FADC (sub_14006FADC.c)
 * Callees:
 *     sub_14002B870 @ 0x14002B870 (sub_14002B870.c)
 *     __security_check_cookie @ 0x140034020 (__security_check_cookie.c)
 *     sub_140039660 @ 0x140039660 (sub_140039660.c)
 */

/*
 * Hex-Rays decompilation failed for sub_1400247D0 @ 0x1400247D0
 * Reason: Hex-Rays returned no pseudocode for 0x1400247D0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001400247D0: mov     qword ptr [rsp+cbData], rbx
 * 00000001400247D5: mov     [rsp+arg_10], rsi
 * 00000001400247DA: push    rdi
 * 00000001400247DB: push    r12
 * 00000001400247DD: push    r13
 * 00000001400247DF: push    r14
 * 00000001400247E1: push    r15
 * 00000001400247E3: mov     eax, 30C0h
 * 00000001400247E8: call    sub_140039660
 * 00000001400247ED: sub     rsp, rax
 * 00000001400247F0: mov     rax, cs:__security_cookie
 * 00000001400247F7: xor     rax, rsp
 * 00000001400247FA: mov     [rsp+28h+arg_3080], rax
 * 0000000140024802: mov     r14, rcx
 * 0000000140024805: xor     r12d, r12d
 * 0000000140024808: mov     [rsp+28h+hKey], r12
 * 000000014002480D: lea     rax, [rsp+28h+hKey]
 * 0000000140024812: mov     [rsp+28h+phkResult], rax; phkResult
 * 0000000140024817: mov     r9d, 20019h; samDesired
 * 000000014002481D: xor     r8d, r8d; ulOptions
 * 0000000140024820: lea     rdx, aSoftwareMicros_11; "Software\\Microsoft\\Windows\\CurrentVe"...
 * 0000000140024827: mov     rcx, 0FFFFFFFF80000002h; hKey
 * 000000014002482E: call    cs:RegOpenKeyExW
 * 0000000140024834: mov     ebx, eax
 * 0000000140024836: test    eax, eax
 * 0000000140024838: jnz     loc_140024AE3
 * 000000014002483E: mov     edi, r12d
 * 0000000140024841: mov     [rsp+28h+arg_C], r12d
 * 0000000140024846: lea     r15, off_1400A7590; "ProgramFilesDir"
 * 000000014002484D: nop     dword ptr [rax]
 * 0000000140024850: cmp     edi, 6
 * 0000000140024853: jnb     loc_140024A80
 * 0000000140024859: mov     [rsp+28h+cbData], 802h
 * 0000000140024861: mov     esi, edi
 * 0000000140024863: mov     ebx, edi
 * 0000000140024865: add     rbx, rbx
 * 0000000140024868: lea     rax, [rsp+28h+cbData]
 * 000000014002486D: mov     [rsp+28h], rax; lpcbData
 * 0000000140024872: lea     rax, [rsp+28h+Data]
 * 000000014002487A: mov     [rsp+28h+phkResult], rax; lpData
 * 000000014002487F: lea     r9, [rsp+28h+Type]; lpType
 * 0000000140024884: xor     r8d, r8d; lpReserved
 * 0000000140024887: mov     rdx, [r15+rbx*8]; lpValueName
 * 000000014002488B: mov     rcx, [rsp+28h+hKey]; hKey
 * 0000000140024890: call    cs:RegQueryValueExW
 * 0000000140024896: test    eax, eax
 * 0000000140024898: jnz     loc_140024A75
 * 000000014002489E: mov     r8d, 401h; nSize
 * 00000001400248A4: lea     rdx, [rsp+28h+Dst]; lpDst
 * 00000001400248AC: lea     rcx, [rsp+28h+Data]; lpSrc
 * 00000001400248B4: call    cs:ExpandEnvironmentStringsW
 * 00000001400248BA: dec     eax
 * 00000001400248BC: cmp     eax, 3FFh
 * 00000001400248C1: ja      loc_140024A75
 * 00000001400248C7: test    r14, r14
 * 00000001400248CA: jz      loc_140024A5F
 * 00000001400248D0: mov     rbx, [r15+rbx*8+8]
 * 00000001400248D5: cmp     qword ptr [r14], 0
 * 00000001400248D9: jz      loc_140024A5F
 * 00000001400248DF: test    rbx, rbx
 * 00000001400248E2: jz      loc_140024A5F
 * 00000001400248E8: cmp     word ptr [rbx], 0
 * 00000001400248EC: jz      loc_140024A5F
 * 00000001400248F2: mov     rdx, rbx; SourceString
 * 00000001400248F5: lea     rcx, [rsp+28h+DestinationString]; DestinationString
 * 00000001400248FD: call    cs:RtlInitUnicodeStringEx
 * 0000000140024903: test    eax, eax
 * 0000000140024905: js      loc_140024A5F
 * 000000014002490B: lea     rax, [rsp+28h+SourceString]
 * 0000000140024913: mov     [rsp+28h+Value.Buffer], rax
 * 0000000140024918: mov     dword ptr [rsp+28h+Value.Length], 20000000h
 * 0000000140024920: lea     r8, [rsp+28h+Value]; Value
 * 0000000140024925: lea     rdx, [rsp+28h+DestinationString]; Name
 * 000000014002492D: mov     rcx, [r14]; Environment
 * 0000000140024930: call    cs:RtlQueryEnvironmentVariable_U
 * 0000000140024936: cmp     [rsp+28h+Dst], 0
 * 000000014002493F: jz      loc_140024ADB
 * 0000000140024945: mov     dword ptr [rsp+28h], 0FFFFFFFFh; cchCount2
 * 000000014002494D: lea     rax, aTemp; "TEMP"
 * 0000000140024954: mov     [rsp+28h+phkResult], rax; lpString2
 * 0000000140024959: mov     r9d, 0FFFFFFFFh; cchCount1
 * 000000014002495F: mov     r8, rbx; lpString1
 * 0000000140024962: lea     edx, [r9+2]; dwCmpFlags
 * 0000000140024966: lea     ecx, [rdx+7Eh]; Locale
 * 0000000140024969: call    cs:CompareStringW
 * 000000014002496F: cmp     eax, 2
 * 0000000140024972: jz      loc_140024A98
 * 0000000140024978: mov     dword ptr [rsp+28h], 0FFFFFFFFh; cchCount2
 * 0000000140024980: lea     rax, aTmp; "TMP"
 * 0000000140024987: mov     [rsp+28h+phkResult], rax; lpString2
 * 000000014002498C: mov     r9d, 0FFFFFFFFh; cchCount1
 * 0000000140024992: mov     r8, rbx; lpString1
 * 0000000140024995: lea     edx, [r9+2]; dwCmpFlags
 * 0000000140024999: lea     ecx, [rdx+7Eh]; Locale
 * 000000014002499C: call    cs:CompareStringW
 * 00000001400249A2: cmp     eax, 2
 * 00000001400249A5: jz      loc_140024A98
 * 00000001400249AB: mov     ecx, 7FFFFFFEh
 * 00000001400249B0: mov     [rsp+28h+arg_48], rcx
 * 00000001400249B5: lea     rdx, [rsp+28h+Dst]
 * 00000001400249BD: mov     [rsp+28h+arg_38], rdx
 * 00000001400249C2: mov     eax, 1000h
 * 00000001400249C7: mov     [rsp+28h+arg_40], rax
 * 00000001400249CC: lea     r9, [rsp+28h+SourceString]
 * 00000001400249D4: mov     [rsp+28h+arg_10], r9
 * 00000001400249D9: mov     r10, r12
 * 00000001400249DC: mov     [rsp+28h+arg_18], r12
 * 00000001400249E1: test    rax, rax
 * 00000001400249E4: jz      loc_140024A85
 * 00000001400249EA: test    rcx, rcx
 * 00000001400249ED: jz      short loc_140024A29
 * 00000001400249EF: movzx   r8d, word ptr [rdx]
 * 00000001400249F3: test    r8w, r8w
 * 00000001400249F7: jz      short loc_140024A29
 * 00000001400249F9: mov     [r9], r8w
 * 00000001400249FD: add     r9, 2
 * 0000000140024A01: mov     [rsp+28h+arg_10], r9
 * 0000000140024A06: add     rdx, 2
 * 0000000140024A0A: mov     [rsp+28h+arg_38], rdx
 * 0000000140024A0F: dec     rax
 * 0000000140024A12: mov     [rsp+28h+arg_40], rax
 * 0000000140024A17: dec     rcx
 * 0000000140024A1A: mov     [rsp+28h+arg_48], rcx
 * 0000000140024A1F: inc     r10
 * 0000000140024A22: mov     [rsp+28h+arg_18], r10
 * 0000000140024A27: jmp     short loc_1400249E1
 * 0000000140024A29: test    rax, rax
 * 0000000140024A2C: jz      short loc_140024A85
 * 0000000140024A2E: mov     [r9], r12w
 * 0000000140024A32: lea     rdx, [rsp+28h+SourceString]; SourceString
 * 0000000140024A3A: lea     rcx, [rsp+28h+Value]; DestinationString
 * 0000000140024A3F: call    cs:RtlInitUnicodeStringEx
 * 0000000140024A45: test    eax, eax
 * 0000000140024A47: js      short loc_140024A5F
 * 0000000140024A49: lea     r8, [rsp+28h+Value]; Value
 * 0000000140024A4E: lea     rdx, [rsp+28h+DestinationString]; Name
 * 0000000140024A56: mov     rcx, r14; Environment
 * 0000000140024A59: call    cs:RtlSetEnvironmentVariable
 * 0000000140024A5F: add     rsi, rsi
 * 0000000140024A62: lea     rdx, [rsp+28h+Dst]; lpValue
 * 0000000140024A6A: mov     rcx, [r15+rsi*8+8]; lpName
 * 0000000140024A6F: call    cs:SetEnvironmentVariableW
 * 0000000140024A75: inc     edi
 * 0000000140024A77: mov     [rsp+28h+arg_C], edi
 * 0000000140024A7B: jmp     loc_140024850
 * 0000000140024A80: mov     ebx, r12d
 * 0000000140024A83: jmp     short loc_140024AE3
 * 0000000140024A85: sub     r9, 2
 * 0000000140024A89: mov     [rsp+28h+arg_10], r9
 * 0000000140024A8E: dec     r10
 * 0000000140024A91: mov     [rsp+28h+arg_18], r10
 * 0000000140024A96: jmp     short loc_140024A2E
 * 0000000140024A98: mov     r8d, 1000h; cchBuffer
 * 0000000140024A9E: lea     rdx, [rsp+28h+SourceString]; lpszShortPath
 * 0000000140024AA6: lea     rcx, [rsp+28h+Dst]; lpszLongPath
 * 0000000140024AAE: call    cs:GetShortPathNameW
 * 0000000140024AB4: test    eax, eax
 * 0000000140024AB6: jnz     loc_140024A32
 * 0000000140024ABC: lea     r8, [rsp+28h+Dst]
 * 0000000140024AC4: mov     edx, 1000h
 * 0000000140024AC9: lea     rcx, [rsp+28h+SourceString]
 * 0000000140024AD1: call    sub_14002B870
 * 0000000140024AD6: jmp     loc_140024A32
 * 0000000140024ADB: xor     r8d, r8d
 * 0000000140024ADE: jmp     loc_140024A4E
 * 0000000140024AE3: mov     rcx, [rsp+28h+hKey]; hKey
 * 0000000140024AE8: test    rcx, rcx
 * 0000000140024AEB: jz      short loc_140024AF3
 * 0000000140024AED: call    cs:RegCloseKey
 * 0000000140024AF3: mov     eax, ebx
 * 0000000140024AF5: mov     rcx, [rsp+28h+arg_3080]
 * 0000000140024AFD: xor     rcx, rsp; _StackCookie
 * 0000000140024B00: call    __security_check_cookie
 * 0000000140024B05: lea     r11, [rsp+28h+arg_3090]
 * 0000000140024B0D: mov     rbx, [r11+38h]
 * 0000000140024B11: mov     rsi, [r11+40h]
 * 0000000140024B15: mov     rsp, r11
 * 0000000140024B18: pop     r15
 * 0000000140024B1A: pop     r14
 * 0000000140024B1C: pop     r13
 * 0000000140024B1E: pop     r12
 * 0000000140024B20: pop     rdi
 * 0000000140024B21: retn
 * 000000014003B480: push    rbp
 * 000000014003B482: sub     rsp, 30h
 * 000000014003B486: mov     rbp, rdx
 * 000000014003B489: mov     rcx, [rbp+30h]; hKey
 * 000000014003B48D: test    rcx, rcx
 * 000000014003B490: jz      short loc_14003B499
 * 000000014003B492: call    cs:RegCloseKey
 * 000000014003B498: nop
 * 000000014003B499: add     rsp, 30h
 * 000000014003B49D: pop     rbp
 * 000000014003B49E: retn
 */
