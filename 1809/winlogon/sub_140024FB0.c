/*
 * XREFs of sub_140024FB0 @ 0x140024FB0
 * Callers:
 *     sub_140024B28 @ 0x140024B28 (sub_140024B28.c)
 *     sub_14006F26C @ 0x14006F26C (sub_14006F26C.c)
 * Callees:
 *     sub_140009138 @ 0x140009138 (sub_140009138.c)
 *     sub_14002B870 @ 0x14002B870 (sub_14002B870.c)
 *     sub_140033404 @ 0x140033404 (sub_140033404.c)
 *     __security_check_cookie @ 0x140034020 (__security_check_cookie.c)
 *     sub_140039660 @ 0x140039660 (sub_140039660.c)
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 */

/*
 * Hex-Rays decompilation failed for sub_140024FB0 @ 0x140024FB0
 * Reason: Hex-Rays returned no pseudocode for 0x140024FB0
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000140024FB0: mov     [rsp+lpcValues], rbx
 * 0000000140024FB5: mov     [rsp+lpcbMaxValueNameLen], rsi
 * 0000000140024FBA: push    rdi
 * 0000000140024FBB: push    r12
 * 0000000140024FBD: push    r13
 * 0000000140024FBF: push    r14
 * 0000000140024FC1: push    r15
 * 0000000140024FC3: mov     eax, 4160h
 * 0000000140024FC8: call    sub_140039660
 * 0000000140024FCD: sub     rsp, rax
 * 0000000140024FD0: mov     rax, cs:__security_cookie
 * 0000000140024FD7: xor     rax, rsp
 * 0000000140024FDA: mov     [rsp+28h+arg_4120], rax
 * 0000000140024FE2: mov     rdi, rcx
 * 0000000140024FE5: mov     [rsp+28h+Environment], rcx
 * 0000000140024FED: xor     r14d, r14d
 * 0000000140024FF0: mov     [rsp+28h+hKey], r14
 * 0000000140024FF8: mov     r15d, r14d
 * 0000000140024FFB: mov     [rsp+28h+arg_68], r14
 * 0000000140025003: mov     r13d, r14d
 * 0000000140025006: mov     [rsp+28h+arg_70], r14
 * 000000014002500E: lea     rax, [rsp+28h+hKey]
 * 0000000140025016: mov     [rsp+28h+phkResult], rax; phkResult
 * 000000014002501B: lea     r9d, [r14+1]; samDesired
 * 000000014002501F: xor     r8d, r8d; ulOptions
 * 0000000140025022: lea     rdx, aSystemCurrentc_3; "System\\CurrentControlSet\\Control\\Ses"...
 * 0000000140025029: mov     rcx, 0FFFFFFFF80000002h; hKey
 * 0000000140025030: call    cs:RegOpenKeyExW
 * 0000000140025036: mov     r12d, eax
 * 0000000140025039: mov     [rsp+28h+arg_30], eax
 * 000000014002503D: test    eax, eax
 * 000000014002503F: jnz     loc_1400256B3
 * 0000000140025045: lea     rax, [rsp+28h+ftLastWriteTime]
 * 000000014002504D: mov     [rsp+28h+lpftLastWriteTime], rax; lpftLastWriteTime
 * 0000000140025052: lea     rax, [rsp+28h+cSubKeys]
 * 0000000140025057: mov     [rsp+28h+lpcbSecurityDescriptor], rax; lpcbSecurityDescriptor
 * 000000014002505C: lea     rax, [rsp+28h+cbMaxValueLen]
 * 0000000140025061: mov     [rsp+28h+lpcbMaxValueLen], rax; lpcbMaxValueLen
 * 0000000140025066: lea     rax, [rsp+28h+cbMaxValueNameLen]
 * 000000014002506B: mov     [rsp+28h+lpcbMaxValueNameLen], rax; lpcbMaxValueNameLen
 * 0000000140025070: lea     rax, [rsp+28h+cValues]
 * 0000000140025078: mov     [rsp+28h+lpcValues], rax; lpcValues
 * 000000014002507D: lea     rax, [rsp+28h+cSubKeys]
 * 0000000140025082: mov     [rsp+28h+lpcbMaxClassLen], rax; lpcbMaxClassLen
 * 0000000140025087: lea     rax, [rsp+28h+cSubKeys]
 * 000000014002508C: mov     [rsp+28h], rax; lpcbMaxSubKeyLen
 * 0000000140025091: lea     rax, [rsp+28h+cSubKeys]
 * 0000000140025096: mov     [rsp+28h+phkResult], rax; lpcSubKeys
 * 000000014002509B: xor     r9d, r9d; lpReserved
 * 000000014002509E: xor     r8d, r8d; lpcchClass
 * 00000001400250A1: xor     edx, edx; lpClass
 * 00000001400250A3: mov     rcx, [rsp+28h+hKey]; hKey
 * 00000001400250AB: call    cs:RegQueryInfoKeyW
 * 00000001400250B1: mov     r12d, eax
 * 00000001400250B4: mov     [rsp+28h+arg_30], eax
 * 00000001400250B8: test    eax, eax
 * 00000001400250BA: jnz     loc_1400256F8
 * 00000001400250C0: mov     ebx, [rsp+28h+cbMaxValueLen]
 * 00000001400250C4: call    cs:GetProcessHeap
 * 00000001400250CA: mov     rcx, rax; hHeap
 * 00000001400250CD: mov     r8d, ebx; dwBytes
 * 00000001400250D0: mov     edx, 8; dwFlags
 * 00000001400250D5: call    cs:HeapAlloc
 * 00000001400250DB: mov     r13, rax
 * 00000001400250DE: mov     [rsp+28h+arg_70], rax
 * 00000001400250E6: test    rax, rax
 * 00000001400250E9: jz      loc_1400259D0
 * 00000001400250EF: mov     eax, [rsp+28h+cbMaxValueNameLen]
 * 00000001400250F3: cmp     eax, 1000h
 * 00000001400250F8: ja      loc_14002574D
 * 00000001400250FE: inc     eax
 * 0000000140025100: mov     [rsp+28h+cbMaxValueNameLen], eax
 * 0000000140025104: mov     ebx, eax
 * 0000000140025106: add     rbx, rbx
 * 0000000140025109: call    cs:GetProcessHeap
 * 000000014002510F: mov     rcx, rax; hHeap
 * 0000000140025112: mov     r8, rbx; dwBytes
 * 0000000140025115: mov     edx, 8; dwFlags
 * 000000014002511A: call    cs:HeapAlloc
 * 0000000140025120: mov     r15, rax
 * 0000000140025123: mov     [rsp+28h+arg_68], rax
 * 000000014002512B: test    rax, rax
 * 000000014002512E: jz      loc_1400259D0
 * 0000000140025134: mov     ebx, r14d
 * 0000000140025137: lea     rsi, off_1400A5178
 * 000000014002513E: mov     [rsp+28h+arg_4C], ebx
 * 0000000140025142: mov     eax, [rsp+28h+cValues]
 * 0000000140025149: cmp     ebx, eax
 * 000000014002514B: jnb     loc_140025398
 * 0000000140025151: mov     eax, [rsp+28h+cbMaxValueNameLen]
 * 0000000140025155: mov     [rsp+28h+cchValueName], eax
 * 0000000140025159: mov     eax, [rsp+28h+cbMaxValueLen]
 * 000000014002515D: mov     [rsp+28h+cbData], eax
 * 0000000140025161: lea     rax, [rsp+28h+cbData]
 * 0000000140025166: mov     [rsp+28h+lpcValues], rax; lpcbData
 * 000000014002516B: mov     [rsp+28h+lpcbMaxClassLen], r13; lpData
 * 0000000140025170: lea     rax, [rsp+28h+Type]
 * 0000000140025175: mov     [rsp+28h], rax; lpType
 * 000000014002517A: mov     [rsp+28h+phkResult], r14; lpReserved
 * 000000014002517F: lea     r9, [rsp+28h+cchValueName]; lpcchValueName
 * 0000000140025184: mov     r8, r15; lpValueName
 * 0000000140025187: mov     edx, ebx; dwIndex
 * 0000000140025189: mov     rcx, [rsp+28h+hKey]; hKey
 * 0000000140025191: call    cs:RegEnumValueW
 * 0000000140025197: mov     r12d, eax
 * 000000014002519A: mov     [rsp+28h+arg_30], eax
 * 000000014002519E: test    eax, eax
 * 00000001400251A0: jnz     loc_1400259DB
 * 00000001400251A6: mov     eax, 2000h
 * 00000001400251AB: cmp     [rsp+28h+cbData], eax
 * 00000001400251AF: jnb     loc_140025758
 * 00000001400251B5: mov     eax, [rsp+28h+Type]
 * 00000001400251B9: sub     eax, 1
 * 00000001400251BC: jnz     loc_140025391
 * 00000001400251C2: cmp     qword ptr [rdi], 0
 * 00000001400251C6: jz      loc_1400257C2
 * 00000001400251CC: test    r15, r15
 * 00000001400251CF: jz      loc_1400257C2
 * 00000001400251D5: cmp     [r15], ax
 * 00000001400251D9: jz      loc_1400257C2
 * 00000001400251DF: mov     rdx, r15; SourceString
 * 00000001400251E2: lea     rcx, [rsp+28h+DestinationString]; DestinationString
 * 00000001400251EA: call    cs:RtlInitUnicodeStringEx
 * 00000001400251F0: test    eax, eax
 * 00000001400251F2: js      loc_1400257C2
 * 00000001400251F8: lea     rax, [rsp+28h+SourceString]
 * 0000000140025200: mov     [rsp+28h+Value.Buffer], rax
 * 0000000140025208: mov     dword ptr [rsp+28h+Value.Length], 20000000h
 * 0000000140025213: lea     r8, [rsp+28h+Value]; Value
 * 000000014002521B: lea     rdx, [rsp+28h+DestinationString]; Name
 * 0000000140025223: mov     rcx, [rdi]; Environment
 * 0000000140025226: call    cs:RtlQueryEnvironmentVariable_U
 * 000000014002522C: test    r13, r13
 * 000000014002522F: jz      loc_1400257BA
 * 0000000140025235: cmp     word ptr [r13+0], 0
 * 000000014002523B: jz      loc_1400257BA
 * 0000000140025241: mov     dword ptr [rsp+28h], 0FFFFFFFFh; cchCount2
 * 0000000140025249: lea     rax, aTemp; "TEMP"
 * 0000000140025250: mov     [rsp+28h+phkResult], rax; lpString2
 * 0000000140025255: mov     r9d, 0FFFFFFFFh; cchCount1
 * 000000014002525B: mov     r8, r15; lpString1
 * 000000014002525E: lea     edx, [r9+2]; dwCmpFlags
 * 0000000140025262: lea     ecx, [rdx+7Eh]; Locale
 * 0000000140025265: call    cs:CompareStringW
 * 000000014002526B: cmp     eax, 2
 * 000000014002526E: jz      loc_140025781
 * 0000000140025274: mov     dword ptr [rsp+28h], 0FFFFFFFFh; cchCount2
 * 000000014002527C: lea     rax, aTmp; "TMP"
 * 0000000140025283: mov     [rsp+28h+phkResult], rax; lpString2
 * 0000000140025288: mov     r9d, 0FFFFFFFFh; cchCount1
 * 000000014002528E: mov     r8, r15; lpString1
 * 0000000140025291: lea     edx, [r9+2]; dwCmpFlags
 * 0000000140025295: lea     ecx, [rdx+7Eh]; Locale
 * 0000000140025298: call    cs:CompareStringW
 * 000000014002529E: cmp     eax, 2
 * 00000001400252A1: jz      loc_140025781
 * 00000001400252A7: mov     ecx, 7FFFFFFEh
 * 00000001400252AC: mov     [rsp+28h+arg_C8], rcx
 * 00000001400252B4: mov     rdx, r13
 * 00000001400252B7: mov     [rsp+28h+arg_B8], rdx
 * 00000001400252BF: mov     eax, 1000h
 * 00000001400252C4: mov     [rsp+28h+arg_C0], rax
 * 00000001400252CC: lea     r8, [rsp+28h+SourceString]
 * 00000001400252D4: mov     [rsp+28h+arg_78], r8
 * 00000001400252DC: mov     r10, r14
 * 00000001400252DF: mov     [rsp+28h+arg_80], r14
 * 00000001400252E7: test    rax, rax
 * 00000001400252EA: jz      loc_140025765
 * 00000001400252F0: test    rcx, rcx
 * 00000001400252F3: jz      short loc_14002533E
 * 00000001400252F5: movzx   r9d, word ptr [rdx]
 * 00000001400252F9: test    r9w, r9w
 * 00000001400252FD: jz      short loc_14002533E
 * 00000001400252FF: mov     [r8], r9w
 * 0000000140025303: add     r8, 2
 * 0000000140025307: mov     [rsp+28h+arg_78], r8
 * 000000014002530F: add     rdx, 2
 * 0000000140025313: mov     [rsp+28h+arg_B8], rdx
 * 000000014002531B: dec     rax
 * 000000014002531E: mov     [rsp+28h+arg_C0], rax
 * 0000000140025326: dec     rcx
 * 0000000140025329: mov     [rsp+28h+arg_C8], rcx
 * 0000000140025331: inc     r10
 * 0000000140025334: mov     [rsp+28h+arg_80], r10
 * 000000014002533C: jmp     short loc_1400252E7
 * 000000014002533E: test    rax, rax
 * 0000000140025341: jz      loc_140025765
 * 0000000140025347: mov     [r8], r14w
 * 000000014002534B: lea     rdx, [rsp+28h+SourceString]; SourceString
 * 0000000140025353: lea     rcx, [rsp+28h+Value]; DestinationString
 * 000000014002535B: call    cs:RtlInitUnicodeStringEx
 * 0000000140025361: test    eax, eax
 * 0000000140025363: js      loc_1400257C2
 * 0000000140025369: lea     r8, [rsp+28h+Value]; Value
 * 0000000140025371: lea     rdx, [rsp+28h+DestinationString]; Name
 * 0000000140025379: mov     rcx, rdi; Environment
 * 000000014002537C: call    cs:RtlSetEnvironmentVariable
 * 0000000140025382: test    eax, eax
 * 0000000140025384: js      loc_1400257C2
 * 000000014002538A: inc     ebx
 * 000000014002538C: jmp     loc_14002513E
 * 0000000140025391: inc     ebx
 * 0000000140025393: jmp     loc_14002513E
 * 0000000140025398: mov     esi, r14d
 * 000000014002539B: mov     [rsp+28h+arg_4C], r14d
 * 00000001400253A0: cmp     esi, eax
 * 00000001400253A2: jnb     loc_1400259DB
 * 00000001400253A8: mov     eax, [rsp+28h+cbMaxValueNameLen]
 * 00000001400253AC: mov     [rsp+28h+cchValueName], eax
 * 00000001400253B0: mov     eax, [rsp+28h+cbMaxValueLen]
 * 00000001400253B4: mov     [rsp+28h+cbData], eax
 * 00000001400253B8: lea     rax, [rsp+28h+cbData]
 * 00000001400253BD: mov     [rsp+28h+lpcValues], rax; lpcbData
 * 00000001400253C2: mov     [rsp+28h+lpcbMaxClassLen], r13; lpData
 * 00000001400253C7: lea     rax, [rsp+28h+Type]
 * 00000001400253CC: mov     [rsp+28h], rax; lpType
 * 00000001400253D1: mov     [rsp+28h+phkResult], r14; lpReserved
 * 00000001400253D6: lea     r9, [rsp+28h+cchValueName]; lpcchValueName
 * 00000001400253DB: mov     r8, r15; lpValueName
 * 00000001400253DE: mov     edx, esi; dwIndex
 * 00000001400253E0: mov     rcx, [rsp+28h+hKey]; hKey
 * 00000001400253E8: call    cs:RegEnumValueW
 * 00000001400253EE: mov     r12d, eax
 * 00000001400253F1: mov     [rsp+28h+arg_30], eax
 * 00000001400253F5: test    eax, eax
 * 00000001400253F7: jnz     loc_1400259DB
 * 00000001400253FD: mov     eax, 2000h
 * 0000000140025402: cmp     [rsp+28h+cbData], eax
 * 0000000140025406: jnb     loc_140025810
 * 000000014002540C: cmp     [rsp+28h+Type], 2
 * 0000000140025411: jz      short loc_140025425
 * 0000000140025413: inc     esi
 * 0000000140025415: mov     [rsp+28h+arg_4C], esi
 * 0000000140025419: mov     eax, [rsp+28h+cValues]
 * 0000000140025420: jmp     loc_1400253A0
 * 0000000140025425: mov     rcx, r13; lpString
 * 0000000140025428: call    cs:lstrlenW
 * 000000014002542E: lea     edi, [rax+3Ch]
 * 0000000140025431: movsxd  rbx, edi
 * 0000000140025434: add     rbx, rbx
 * 0000000140025437: call    cs:GetProcessHeap
 * 000000014002543D: mov     rcx, rax; hHeap
 * 0000000140025440: mov     r8, rbx; dwBytes
 * 0000000140025443: mov     edx, 8; dwFlags
 * 0000000140025448: call    cs:HeapAlloc
 * 000000014002544E: mov     r14, rax
 * 0000000140025451: mov     [rsp+28h+arg_60], rax
 * 0000000140025459: test    rax, rax
 * 000000014002545C: jz      loc_14002581D
 * 0000000140025462: mov     r8d, edi; nSize
 * 0000000140025465: mov     rdx, r14; lpDst
 * 0000000140025468: mov     rcx, r13; lpSrc
 * 000000014002546B: call    cs:ExpandEnvironmentStringsW
 * 0000000140025471: movsxd  rbx, eax
 * 0000000140025474: test    eax, eax
 * 0000000140025476: jz      loc_140025862
 * 000000014002547C: cmp     ebx, edi
 * 000000014002547E: jg      loc_1400258B0
 * 0000000140025484: mov     rax, cs:off_1400A5178
 * 000000014002548B: xor     ebx, ebx
 * 000000014002548D: mov     rdi, [rsp+28h+Environment]
 * 0000000140025495: cmp     qword ptr [rdi], 0
 * 0000000140025499: jz      loc_140025982
 * 000000014002549F: test    r15, r15
 * 00000001400254A2: jz      loc_140025982
 * 00000001400254A8: cmp     word ptr [r15], 0
 * 00000001400254AD: jz      loc_140025982
 * 00000001400254B3: mov     rdx, r15; SourceString
 * 00000001400254B6: lea     rcx, [rsp+28h+Name]; DestinationString
 * 00000001400254BE: call    cs:RtlInitUnicodeStringEx
 * 00000001400254C4: test    eax, eax
 * 00000001400254C6: js      loc_14002597B
 * 00000001400254CC: lea     rax, [rsp+28h+szShortPath]
 * 00000001400254D4: mov     [rsp+28h+arg_A8.Buffer], rax
 * 00000001400254DC: mov     dword ptr [rsp+28h+arg_A8.Length], 20000000h
 * 00000001400254E7: lea     r8, [rsp+28h+arg_A8]; Value
 * 00000001400254EF: lea     rdx, [rsp+28h+Name]; Name
 * 00000001400254F7: mov     rcx, [rdi]; Environment
 * 00000001400254FA: call    cs:RtlQueryEnvironmentVariable_U
 * 0000000140025500: test    r14, r14
 * 0000000140025503: jz      loc_140025973
 * 0000000140025509: cmp     word ptr [r14], 0
 * 000000014002550E: jz      loc_140025973
 * 0000000140025514: mov     dword ptr [rsp+28h], 0FFFFFFFFh; cchCount2
 * 000000014002551C: lea     rax, aTemp; "TEMP"
 * 0000000140025523: mov     [rsp+28h+phkResult], rax; lpString2
 * 0000000140025528: mov     r9d, 0FFFFFFFFh; cchCount1
 * 000000014002552E: mov     r8, r15; lpString1
 * 0000000140025531: lea     edx, [r9+2]; dwCmpFlags
 * 0000000140025535: lea     ecx, [rdx+7Eh]; Locale
 * 0000000140025538: call    cs:CompareStringW
 * 000000014002553E: cmp     eax, 2
 * 0000000140025541: jz      loc_14002567E
 * 0000000140025547: mov     dword ptr [rsp+28h], 0FFFFFFFFh; cchCount2
 * 000000014002554F: lea     rax, aTmp; "TMP"
 * 0000000140025556: mov     [rsp+28h+phkResult], rax; lpString2
 * 000000014002555B: mov     r9d, 0FFFFFFFFh; cchCount1
 * 0000000140025561: mov     r8, r15; lpString1
 * 0000000140025564: lea     edx, [r9+2]; dwCmpFlags
 * 0000000140025568: lea     ecx, [rdx+7Eh]; Locale
 * 000000014002556B: call    cs:CompareStringW
 * 0000000140025571: cmp     eax, 2
 * 0000000140025574: jz      loc_14002567E
 * 000000014002557A: mov     edx, 7FFFFFFEh
 * 000000014002557F: mov     [rsp+28h+arg_E8], rdx
 * 0000000140025587: mov     r8, r14
 * 000000014002558A: mov     [rsp+28h+arg_D8], r14
 * 0000000140025592: mov     ecx, 1000h
 * 0000000140025597: mov     [rsp+28h+arg_E0], rcx
 * 000000014002559F: lea     r9, [rsp+28h+szShortPath]
 * 00000001400255A7: mov     [rsp+28h+arg_88], r9
 * 00000001400255AF: mov     r10, rbx
 * 00000001400255B2: mov     [rsp+28h+arg_90], rbx
 * 00000001400255BA: nop     word ptr [rax+rax+00h]
 * 00000001400255C0: test    rcx, rcx
 * 00000001400255C3: jz      loc_140025957
 * 00000001400255C9: test    rdx, rdx
 * 00000001400255CC: jz      short loc_140025616
 * 00000001400255CE: movzx   eax, word ptr [r8]
 * 00000001400255D2: test    ax, ax
 * 00000001400255D5: jz      short loc_140025616
 * 00000001400255D7: mov     [r9], ax
 * 00000001400255DB: add     r9, 2
 * 00000001400255DF: mov     [rsp+28h+arg_88], r9
 * 00000001400255E7: add     r8, 2
 * 00000001400255EB: mov     [rsp+28h+arg_D8], r8
 * 00000001400255F3: dec     rcx
 * 00000001400255F6: mov     [rsp+28h+arg_E0], rcx
 * 00000001400255FE: dec     rdx
 * 0000000140025601: mov     [rsp+28h+arg_E8], rdx
 * 0000000140025609: inc     r10
 * 000000014002560C: mov     [rsp+28h+arg_90], r10
 * 0000000140025614: jmp     short loc_1400255C0
 * 0000000140025616: test    rcx, rcx
 * 0000000140025619: jz      loc_140025957
 * 000000014002561F: mov     [r9], bx
 * 0000000140025623: lea     rdx, [rsp+28h+szShortPath]; SourceString
 * 000000014002562B: lea     rcx, [rsp+28h+arg_A8]; DestinationString
 * 0000000140025633: call    cs:RtlInitUnicodeStringEx
 * 0000000140025639: test    eax, eax
 * 000000014002563B: js      loc_14002597B
 * 0000000140025641: lea     r8, [rsp+28h+arg_A8]; Value
 * 0000000140025649: lea     rdx, [rsp+28h+Name]; Name
 * 0000000140025651: mov     rcx, rdi; Environment
 * 0000000140025654: call    cs:RtlSetEnvironmentVariable
 * 000000014002565A: test    eax, eax
 * 000000014002565C: js      loc_14002597B
 * 0000000140025662: call    cs:GetProcessHeap
 * 0000000140025668: mov     rcx, rax; hHeap
 * 000000014002566B: mov     r8, r14; lpMem
 * 000000014002566E: xor     edx, edx; dwFlags
 * 0000000140025670: call    cs:HeapFree
 * 0000000140025676: xor     r14d, r14d
 * 0000000140025679: jmp     loc_140025413
 * 000000014002567E: mov     r8d, 1000h; cchBuffer
 * 0000000140025684: lea     rdx, [rsp+28h+szShortPath]; lpszShortPath
 * 000000014002568C: mov     rcx, r14; lpszLongPath
 * 000000014002568F: call    cs:GetShortPathNameW
 * 0000000140025695: test    eax, eax
 * 0000000140025697: jnz     short loc_140025623
 * 0000000140025699: mov     r8, r14
 * 000000014002569C: mov     edx, 1000h
 * 00000001400256A1: lea     rcx, [rsp+28h+szShortPath]
 * 00000001400256A9: call    sub_14002B870
 * 00000001400256AE: jmp     loc_140025623
 * 00000001400256B3: lea     rax, off_1400A5178
 * 00000001400256BA: mov     rcx, cs:off_1400A5178
 * 00000001400256C1: cmp     rcx, rax
 * 00000001400256C4: jz      loc_1400259DB
 * 00000001400256CA: test    byte ptr [rcx+1Ch], 20h
 * 00000001400256CE: jz      loc_1400259DB
 * 00000001400256D4: cmp     byte ptr [rcx+19h], 2
 * 00000001400256D8: jb      loc_1400259DB
 * 00000001400256DE: mov     edx, 0Eh
 * 00000001400256E3: lea     r8, unk_14008B1D8
 * 00000001400256EA: mov     rcx, [rcx+10h]
 * 00000001400256EE: call    sub_140055C04
 * 00000001400256F3: jmp     loc_1400259DB
 * 00000001400256F8: cmp     r12d, 0EAh
 * 00000001400256FF: jz      loc_1400250C0
 * 0000000140025705: lea     rax, off_1400A5178
 * 000000014002570C: mov     rcx, cs:off_1400A5178
 * 0000000140025713: cmp     rcx, rax
 * 0000000140025716: jz      loc_1400259DB
 * 000000014002571C: test    byte ptr [rcx+1Ch], 20h
 * 0000000140025720: jz      loc_1400259DB
 * 0000000140025726: cmp     byte ptr [rcx+19h], 2
 * 000000014002572A: jb      loc_1400259DB
 * 0000000140025730: mov     edx, 0Fh
 * 0000000140025735: mov     r9d, r12d
 * 0000000140025738: lea     r8, unk_14008B1D8
 * 000000014002573F: mov     rcx, [rcx+10h]
 * 0000000140025743: call    sub_140055C28
 * 0000000140025748: jmp     loc_1400259DB
 * 000000014002574D: mov     r12d, 18h
 * 0000000140025753: jmp     loc_1400259D6
 * 0000000140025758: mov     [r13+1FFEh], r14w
 * 0000000140025760: jmp     loc_1400251B5
 * 0000000140025765: sub     r8, 2
 * 0000000140025769: mov     [rsp+28h+arg_78], r8
 * 0000000140025771: dec     r10
 * 0000000140025774: mov     [rsp+28h+arg_80], r10
 * 000000014002577C: jmp     loc_140025347
 * 0000000140025781: mov     r8d, 1000h; cchBuffer
 * 0000000140025787: lea     rdx, [rsp+28h+SourceString]; lpszShortPath
 * 000000014002578F: mov     rcx, r13; lpszLongPath
 * 0000000140025792: call    cs:GetShortPathNameW
 * 0000000140025798: test    eax, eax
 * 000000014002579A: jnz     loc_14002534B
 * 00000001400257A0: mov     r8, r13
 * 00000001400257A3: mov     edx, 1000h
 * 00000001400257A8: lea     rcx, [rsp+28h+SourceString]
 * 00000001400257B0: call    sub_14002B870
 * 00000001400257B5: jmp     loc_14002534B
 * 00000001400257BA: xor     r8d, r8d
 * 00000001400257BD: jmp     loc_140025371
 * 00000001400257C2: mov     rax, cs:off_1400A5178
 * 00000001400257C9: cmp     rax, rsi
 * 00000001400257CC: jz      loc_14002538A
 * 00000001400257D2: test    byte ptr [rax+1Ch], 20h
 * 00000001400257D6: jz      loc_14002538A
 * 00000001400257DC: cmp     byte ptr [rax+19h], 2
 * 00000001400257E0: jb      loc_14002538A
 * 00000001400257E6: call    cs:GetLastError
 * 00000001400257EC: mov     r9d, eax
 * 00000001400257EF: mov     edx, 10h
 * 00000001400257F4: lea     r8, unk_14008B1D8
 * 00000001400257FB: mov     rcx, cs:off_1400A5178
 * 0000000140025802: mov     rcx, [rcx+10h]
 * 0000000140025806: call    sub_140055C28
 * 000000014002580B: jmp     loc_14002538A
 * 0000000140025810: mov     [r13+1FFEh], r14w
 * 0000000140025818: jmp     loc_14002540C
 * 000000014002581D: mov     rax, cs:off_1400A5178
 * 0000000140025824: lea     rcx, off_1400A5178
 * 000000014002582B: cmp     rax, rcx
 * 000000014002582E: jz      short loc_140025858
 * 0000000140025830: test    byte ptr [rax+1Ch], 20h
 * 0000000140025834: jz      short loc_140025858
 * 0000000140025836: cmp     byte ptr [rax+19h], 2
 * 000000014002583A: jb      short loc_140025858
 * 000000014002583C: mov     edx, 0Ah
 * 0000000140025841: lea     r8, unk_14008B1D8
 * 0000000140025848: mov     rcx, [rax+10h]
 * 000000014002584C: call    sub_140055C04
 * 0000000140025851: mov     rax, cs:off_1400A5178
 * 0000000140025858: xor     ebx, ebx
 * 000000014002585A: mov     r14d, ebx
 * 000000014002585D: jmp     loc_14002548D
 * 0000000140025862: mov     rcx, cs:off_1400A5178
 * 0000000140025869: lea     rax, off_1400A5178
 * 0000000140025870: cmp     rcx, rax
 * 0000000140025873: jz      short loc_140025896
 * 0000000140025875: test    byte ptr [rcx+1Ch], 20h
 * 0000000140025879: jz      short loc_140025896
 * 000000014002587B: cmp     byte ptr [rcx+19h], 2
 * 000000014002587F: jb      short loc_140025896
 * 0000000140025881: mov     edx, 0Bh
 * 0000000140025886: lea     r8, unk_14008B1D8
 * 000000014002588D: mov     rcx, [rcx+10h]
 * 0000000140025891: call    sub_140055C04
 * 0000000140025896: lea     rcx, [rsp+28h+arg_60]
 * 000000014002589E: call    sub_140009138
 * 00000001400258A3: mov     r14, [rsp+28h+arg_60]
 * 00000001400258AB: jmp     loc_140025484
 * 00000001400258B0: mov     rcx, cs:off_1400A5178
 * 00000001400258B7: lea     rax, off_1400A5178
 * 00000001400258BE: cmp     rcx, rax
 * 00000001400258C1: jz      short loc_1400258E4
 * 00000001400258C3: test    byte ptr [rcx+1Ch], 20h
 * 00000001400258C7: jz      short loc_1400258E4
 * 00000001400258C9: cmp     byte ptr [rcx+19h], 2
 * 00000001400258CD: jb      short loc_1400258E4
 * 00000001400258CF: mov     edx, 0Ch
 * 00000001400258D4: lea     r8, unk_14008B1D8
 * 00000001400258DB: mov     rcx, [rcx+10h]
 * 00000001400258DF: call    sub_140055C04
 * 00000001400258E4: lea     rcx, [rsp+28h+arg_60]
 * 00000001400258EC: call    sub_140009138
 * 00000001400258F1: mov     rcx, rbx
 * 00000001400258F4: add     rcx, rcx
 * 00000001400258F7: call    sub_140033404
 * 00000001400258FC: mov     r14, rax
 * 00000001400258FF: mov     [rsp+28h+arg_60], rax
 * 0000000140025907: mov     edi, ebx
 * 0000000140025909: test    rax, rax
 * 000000014002590C: jnz     short loc_140025952
 * 000000014002590E: mov     rax, cs:off_1400A5178
 * 0000000140025915: lea     rcx, off_1400A5178
 * 000000014002591C: cmp     rax, rcx
 * 000000014002591F: jz      loc_14002548B
 * 0000000140025925: test    byte ptr [rax+1Ch], 20h
 * 0000000140025929: jz      loc_14002548B
 * 000000014002592F: cmp     byte ptr [rax+19h], 2
 * 0000000140025933: jb      loc_14002548B
 * 0000000140025939: lea     edx, [r14+0Dh]
 * 000000014002593D: lea     r8, unk_14008B1D8
 * 0000000140025944: mov     rcx, [rax+10h]
 * 0000000140025948: call    sub_140055C04
 * 000000014002594D: jmp     loc_140025484
 * 0000000140025952: jmp     loc_140025462
 * 0000000140025957: sub     r9, 2
 * 000000014002595B: mov     [rsp+28h+arg_88], r9
 * 0000000140025963: dec     r10
 * 0000000140025966: mov     [rsp+28h+arg_90], r10
 * 000000014002596E: jmp     loc_14002561F
 * 0000000140025973: xor     r8d, r8d
 * 0000000140025976: jmp     loc_140025649
 * 000000014002597B: mov     rax, cs:off_1400A5178
 * 0000000140025982: lea     rcx, off_1400A5178
 * 0000000140025989: cmp     rax, rcx
 * 000000014002598C: jz      loc_140025662
 * 0000000140025992: test    byte ptr [rax+1Ch], 20h
 * 0000000140025996: jz      loc_140025662
 * 000000014002599C: cmp     byte ptr [rax+19h], 2
 * 00000001400259A0: jb      loc_140025662
 * 00000001400259A6: call    cs:GetLastError
 * 00000001400259AC: mov     r9d, eax
 * 00000001400259AF: mov     edx, 11h
 * 00000001400259B4: lea     r8, unk_14008B1D8
 * 00000001400259BB: mov     rcx, cs:off_1400A5178
 * 00000001400259C2: mov     rcx, [rcx+10h]
 * 00000001400259C6: call    sub_140055C28
 * 00000001400259CB: jmp     loc_140025662
 * 00000001400259D0: mov     r12d, 0Eh
 * 00000001400259D6: mov     [rsp+28h+arg_30], r12d
 * 00000001400259DB: mov     rcx, [rsp+28h+hKey]; hKey
 * 00000001400259E3: test    rcx, rcx
 * 00000001400259E6: jz      short loc_1400259EE
 * 00000001400259E8: call    cs:RegCloseKey
 * 00000001400259EE: test    r15, r15
 * 00000001400259F1: jz      short loc_140025A07
 * 00000001400259F3: call    cs:GetProcessHeap
 * 00000001400259F9: mov     rcx, rax; hHeap
 * 00000001400259FC: mov     r8, r15; lpMem
 * 00000001400259FF: xor     edx, edx; dwFlags
 * 0000000140025A01: call    cs:HeapFree
 * 0000000140025A07: test    r13, r13
 * 0000000140025A0A: jz      short loc_140025A20
 * 0000000140025A0C: call    cs:GetProcessHeap
 * 0000000140025A12: mov     rcx, rax; hHeap
 * 0000000140025A15: mov     r8, r13; lpMem
 * 0000000140025A18: xor     edx, edx; dwFlags
 * 0000000140025A1A: call    cs:HeapFree
 * 0000000140025A20: mov     eax, r12d
 * 0000000140025A23: mov     rcx, [rsp+28h+arg_4120]
 * 0000000140025A2B: xor     rcx, rsp; _StackCookie
 * 0000000140025A2E: call    __security_check_cookie
 * 0000000140025A33: lea     r11, [rsp+28h+arg_4130]
 * 0000000140025A3B: mov     rbx, [r11+38h]
 * 0000000140025A3F: mov     rsi, [r11+40h]
 * 0000000140025A43: mov     rsp, r11
 * 0000000140025A46: pop     r15
 * 0000000140025A48: pop     r14
 * 0000000140025A4A: pop     r13
 * 0000000140025A4C: pop     r12
 * 0000000140025A4E: pop     rdi
 * 0000000140025A4F: retn
 * 000000014003B4E0: push    rbp
 * 000000014003B4E2: sub     rsp, 60h
 * 000000014003B4E6: mov     rbp, rdx
 * 000000014003B4E9: mov     rcx, [rbp+80h]; hKey
 * 000000014003B4F0: test    rcx, rcx
 * 000000014003B4F3: jz      short loc_14003B4FC
 * 000000014003B4F5: call    cs:RegCloseKey
 * 000000014003B4FB: nop
 * 000000014003B4FC: cmp     qword ptr [rbp+98h], 0
 * 000000014003B504: jz      short loc_14003B513
 * 000000014003B506: lea     rcx, [rbp+98h]
 * 000000014003B50D: call    sub_140009138
 * 000000014003B512: nop
 * 000000014003B513: cmp     qword ptr [rbp+0A0h], 0
 * 000000014003B51B: jz      short loc_14003B52A
 * 000000014003B51D: lea     rcx, [rbp+0A0h]
 * 000000014003B524: call    sub_140009138
 * 000000014003B529: nop
 * 000000014003B52A: add     rsp, 60h
 * 000000014003B52E: pop     rbp
 * 000000014003B52F: retn
 */
