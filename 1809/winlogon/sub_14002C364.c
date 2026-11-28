/*
 * XREFs of sub_14002C364 @ 0x14002C364
 * Callers:
 *     sub_140010850 @ 0x140010850 (sub_140010850.c)
 *     sub_14002C240 @ 0x14002C240 (sub_14002C240.c)
 * Callees:
 *     sub_140013174 @ 0x140013174 (sub_140013174.c)
 *     sub_14002C630 @ 0x14002C630 (sub_14002C630.c)
 *     __security_check_cookie @ 0x140034020 (__security_check_cookie.c)
 *     sub_140038900 @ 0x140038900 (sub_140038900.c)
 *     sub_140039398 @ 0x140039398 (sub_140039398.c)
 *     sub_140052FA0 @ 0x140052FA0 (sub_140052FA0.c)
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 *     sub_14006952C @ 0x14006952C (sub_14006952C.c)
 *     sub_14007ABD8 @ 0x14007ABD8 (sub_14007ABD8.c)
 *     sub_14007AFD4 @ 0x14007AFD4 (sub_14007AFD4.c)
 *     sub_14007B120 @ 0x14007B120 (sub_14007B120.c)
 */

void __fastcall sub_14002C364(__int64 a1)
{
  _DWORD *v2; // rcx
  __int64 v3; // rax
  unsigned int v4; // ebx
  __int64 v5; // rcx
  int CallbackContext; // [rsp+30h] [rbp-48h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-40h] BYREF
  _BYTE v8[32]; // [rsp+40h] [rbp-38h] BYREF

  v2 = off_1400A5178;
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 5u )
  {
    sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 81LL, &unk_14008B430);
    v2 = off_1400A5178;
  }
  v3 = *(_QWORD *)(a1 + 24);
  if ( !v3 )
  {
    if ( v2 == (_DWORD *)&off_1400A5178 )
      return;
    if ( (v2[7] & 0x1000) == 0 || *((_BYTE *)v2 + 25) < 2u )
      goto LABEL_34;
    sub_140055C04(*((_QWORD *)v2 + 2), 85LL, &unk_14008B430);
    goto LABEL_33;
  }
  if ( sub_140013174(*(LPCWCH *)(v3 + 88))
    || (unsigned int)sub_14002C630(-2147483646LL, L"System\\Setup\\Status", L"AuditBoot") == 1
    && (unsigned int)sub_14007AFD4(-2147483646LL, L"System\\Setup\\Status") )
  {
LABEL_33:
    v2 = off_1400A5178;
    goto LABEL_34;
  }
  hKey = 0LL;
  if ( !RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"System\\Setup\\Status\\AuditBootVolatile", 0, 0x20019u, &hKey) && hKey )
  {
    RegCloseKey(hKey);
    SetLastError(0);
    goto LABEL_33;
  }
  SetLastError(0);
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 4u )
  {
    sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 82LL, &unk_14008B430);
  }
  CallbackContext = 0;
  RtlQueryWnfStateData(
    (PWNF_CHANGE_STAMP)&hKey,
    (WNF_STATE_NAME)0xD83063EA3BC2475LL,
    sub_140031570,
    &CallbackContext,
    0LL);
  if ( CallbackContext )
    goto LABEL_33;
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 5u )
  {
    sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 83LL, &unk_14008B430);
  }
  sub_14006952C();
  sub_14007B120(
    0LL,
    L"OrchestratePublishWnfOobeUserLogonCompletion: Publishing WNF event for the OOBE user logon completion; completion flag = %s",
    L"TRUE");
  v4 = sub_14007ABD8(0xD83063EA3BC2475LL, 1LL);
  LOBYTE(v5) = (unsigned int)sub_140039398() == 0;
  sub_140038900(v5);
  if ( (unsigned int)dword_1400A56A8 > 5
    && (qword_1400A56B8 & 0x800000000000LL) != 0
    && (qword_1400A56C0 & 0x800000000000LL) == qword_1400A56C0 )
  {
    sub_140052FA0(&dword_1400A56A8, &unk_140090DE5, 0LL, 0LL, 2, v8, CallbackContext);
  }
  v2 = off_1400A5178;
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178 )
  {
    if ( (*((_DWORD *)off_1400A5178 + 7) & 0x1000) == 0 || *((_BYTE *)off_1400A5178 + 25) < 4u )
    {
LABEL_34:
      if ( v2 != (_DWORD *)&off_1400A5178 && (v2[7] & 0x1000) != 0 && *((_BYTE *)v2 + 25) >= 5u )
        sub_140055C04(*((_QWORD *)v2 + 2), 86LL, &unk_14008B430);
      return;
    }
    sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 84LL, &unk_14008B430, v4);
    goto LABEL_33;
  }
}
