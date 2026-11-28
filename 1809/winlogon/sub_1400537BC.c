/*
 * XREFs of sub_1400537BC @ 0x1400537BC
 * Callers:
 *     sub_140053DD4 @ 0x140053DD4 (sub_140053DD4.c)
 * Callees:
 *     sub_14000AE74 @ 0x14000AE74 (sub_14000AE74.c)
 *     sub_1400221D0 @ 0x1400221D0 (sub_1400221D0.c)
 *     sub_1400337BC @ 0x1400337BC (sub_1400337BC.c)
 *     __security_check_cookie @ 0x140034020 (__security_check_cookie.c)
 *     sub_140052FA0 @ 0x140052FA0 (sub_140052FA0.c)
 *     sub_14005579C @ 0x14005579C (sub_14005579C.c)
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 */

__int64 __fastcall sub_1400537BC(__int64 a1, unsigned int a2)
{
  __int64 v4; // rcx
  unsigned int v5; // ebx
  __int64 v6; // r8
  _QWORD *v7; // rcx
  unsigned int v8; // eax
  HKEY hKey; // [rsp+30h] [rbp-C8h] BYREF
  _BYTE v11[40]; // [rsp+38h] [rbp-C0h] BYREF
  wchar_t v12[64]; // [rsp+60h] [rbp-98h] BYREF

  hKey = 0LL;
  if ( (unsigned int)dword_1400A5738 > 5 && sub_1400337BC((__int64)&dword_1400A5738, 0x400000000000LL) )
    sub_140052FA0(v4, byte_14008F646, 0LL, 0LL, 2u, (PEVENT_DATA_DESCRIPTOR)v11);
  v5 = sub_14000AE74(a1, &hKey);
  if ( v5 )
    goto LABEL_17;
  if ( (int)sub_1400221D0(v12, 64LL, L"%s %s", L"atbroker.exe", L"/hardwarebuttonlaunch") >= 0 )
  {
    v8 = sub_14005579C(a1, v12, v6, a2);
    v5 = v8;
    if ( v8 )
    {
      v7 = off_1400A5178;
      if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
        || (*((_DWORD *)off_1400A5178 + 7) & 0x40000) == 0
        || *((_BYTE *)off_1400A5178 + 25) < 2u )
      {
        goto LABEL_18;
      }
      sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 85LL, &unk_14008AE30, v8);
    }
    else
    {
      v5 = 0;
    }
LABEL_17:
    v7 = off_1400A5178;
    goto LABEL_18;
  }
  v7 = off_1400A5178;
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_DWORD *)off_1400A5178 + 7) & 0x40000) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 2u )
  {
    sub_140055C04(*((_QWORD *)off_1400A5178 + 2), v5 + 84, &unk_14008AE30);
    v7 = off_1400A5178;
  }
  v5 = 87;
LABEL_18:
  if ( hKey )
  {
    RegCloseKey(hKey);
    v7 = off_1400A5178;
  }
  if ( v7 != &off_1400A5178 && (*((_DWORD *)v7 + 7) & 0x40000) != 0 && *((_BYTE *)v7 + 25) >= 4u )
    sub_140055C28(v7[2], 86LL, &unk_14008AE30, v5);
  return v5;
}
