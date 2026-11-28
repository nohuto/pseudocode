/*
 * XREFs of sub_140030534 @ 0x140030534
 * Callers:
 *     sub_14000F870 @ 0x14000F870 (sub_14000F870.c)
 * Callees:
 *     sub_14001CAA0 @ 0x14001CAA0 (sub_14001CAA0.c)
 *     sub_1400337BC @ 0x1400337BC (sub_1400337BC.c)
 *     __security_check_cookie @ 0x140034020 (__security_check_cookie.c)
 *     memset @ 0x14003961A (memset.c)
 *     sub_140052FA0 @ 0x140052FA0 (sub_140052FA0.c)
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 *     sub_1400697D0 @ 0x1400697D0 (sub_1400697D0.c)
 */

NTSTATUS __fastcall sub_140030534(__int64 a1, int a2, char a3)
{
  unsigned int v5; // esi
  __int64 v6; // rcx
  __int64 v7; // r9
  __int64 v8; // rax
  unsigned __int32 v9; // eax
  NTSTATUS v10; // eax
  __int64 v11; // r9
  unsigned __int32 v12; // eax
  __int64 v13; // rdx
  __int64 v14; // rcx
  NTSTATUS result; // eax
  int v16; // [rsp+30h] [rbp-C8h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-C0h] BYREF
  PVOID PolicyHandle; // [rsp+40h] [rbp-B8h] BYREF
  _DWORD v19[2]; // [rsp+48h] [rbp-B0h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+50h] [rbp-A8h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+60h] [rbp-98h] BYREF
  _BYTE v22[32]; // [rsp+90h] [rbp-68h] BYREF
  int *v23; // [rsp+B0h] [rbp-48h]
  int v24; // [rsp+B8h] [rbp-40h]
  int v25; // [rsp+BCh] [rbp-3Ch]
  int *v26; // [rsp+C0h] [rbp-38h]
  int v27; // [rsp+C8h] [rbp-30h]
  int v28; // [rsp+CCh] [rbp-2Ch]
  _DWORD *v29; // [rsp+D0h] [rbp-28h]
  int v30; // [rsp+D8h] [rbp-20h]
  int v31; // [rsp+DCh] [rbp-1Ch]
  int v32; // [rsp+108h] [rbp+10h] BYREF

  v32 = a2;
  hKey = 0LL;
  memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
  PolicyHandle = 0LL;
  *(_QWORD *)&DestinationString.Length = 0LL;
  DestinationString.Buffer = 0LL;
  v5 = 0;
  *(_DWORD *)(*(_QWORD *)(a1 + 16) + 336LL) = 0;
  if ( *(int *)(a1 + 44) >= 0 && *(_DWORD *)(a1 + 48) == -1073741232 )
  {
    a3 = 1;
    v5 = 1;
    v19[1] = 1;
    *(_DWORD *)(a1 + 48) = 0;
  }
  if ( a3 )
  {
    if ( sub_14001CAA0(*(RTL_SRWLOCK **)a1)
      && (unsigned int)dword_1400A5738 > 5
      && (unsigned __int8)sub_1400337BC(&dword_1400A5738, 0x400000000000LL) )
    {
      v23 = &v32;
      v24 = 4;
      v25 = 0;
      LOBYTE(v16) = v5;
      v26 = &v16;
      v27 = 1;
      v28 = 0;
      v19[0] = *(_DWORD *)(*(_QWORD *)(a1 + 16) + 88LL);
      v29 = v19;
      v30 = 4;
      v31 = 0;
      sub_140052FA0(v6, &unk_14008FE4D, v7 + 8, 0LL, 5, v22, v16);
    }
    v8 = *(_QWORD *)(a1 + 16);
    if ( v32 )
      *(_DWORD *)(v8 + 336) = 1;
    else
      sub_1400697D0(v8, 1LL, v5);
    v9 = RegOpenKeyExW(
           HKEY_LOCAL_MACHINE,
           L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
           0,
           0x2001Fu,
           &hKey);
    if ( !v9 )
    {
      RegDeleteValueW(hKey, L"AutoAdminLogon");
      RegDeleteValueW(hKey, L"DefaultUserName");
      RegDeleteValueW(hKey, L"DefaultDomainName");
      RegDeleteValueW(hKey, L"AutoLogonCount");
      v10 = LsaOpenPolicy(0LL, &ObjectAttributes, 0x20u, &PolicyHandle);
      v11 = (unsigned int)v10;
      if ( v10 < 0 )
      {
        if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
          || (*((_DWORD *)off_1400A5178 + 7) & 0x1000) == 0
          || *((_BYTE *)off_1400A5178 + 25) < 2u )
        {
          goto LABEL_34;
        }
        v13 = 39LL;
        v14 = *((_QWORD *)off_1400A5178 + 2);
      }
      else
      {
        RtlInitUnicodeString(&DestinationString, L"DefaultPassword");
        v12 = LsaStorePrivateData(PolicyHandle, &DestinationString, 0LL);
        if ( (int)(v12 + 0x80000000) < 0 || v12 == -1073741772 )
        {
          RegDeleteValueW(hKey, L"ForceAutoLockOnLogon");
          goto LABEL_34;
        }
        if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
          || (*((_DWORD *)off_1400A5178 + 7) & 0x1000) == 0
          || *((_BYTE *)off_1400A5178 + 25) < 2u )
        {
          goto LABEL_34;
        }
        v13 = 38LL;
        v11 = v12;
        v14 = *((_QWORD *)off_1400A5178 + 2);
      }
      sub_140055C28(v14, v13, &unk_14008B0A0, v11);
      goto LABEL_34;
    }
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 2u )
    {
      sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 37LL, &unk_14008B0A0, v9);
    }
  }
  else if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
         && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
         && *((_BYTE *)off_1400A5178 + 25) >= 5u )
  {
    sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 40LL, &unk_14008B0A0);
  }
LABEL_34:
  result = RegCloseKey(hKey);
  if ( PolicyHandle )
    return LsaClose(PolicyHandle);
  return result;
}
