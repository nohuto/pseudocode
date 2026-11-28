/*
 * XREFs of sub_140032544 @ 0x140032544
 * Callers:
 *     sub_1400320C0 @ 0x1400320C0 (sub_1400320C0.c)
 * Callees:
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 */

int __fastcall sub_140032544(__int64 a1)
{
  int result; // eax
  PSECURITY_LOGON_SESSION_DATA v3; // rcx
  LARGE_INTEGER PasswordMustChange; // rdx
  PSECURITY_LOGON_SESSION_DATA ppLogonSessionData; // [rsp+30h] [rbp+8h] BYREF

  ppLogonSessionData = 0LL;
  result = LsaGetLogonSessionData((PLUID)(a1 + 128), &ppLogonSessionData);
  if ( result < 0 )
  {
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_BYTE *)off_1400A5178 + 28) & 0x20) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 2u )
    {
      return sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 108LL, &unk_14008B1C8, (unsigned int)result);
    }
  }
  else
  {
    v3 = ppLogonSessionData;
    PasswordMustChange = ppLogonSessionData->PasswordMustChange;
    if ( PasswordMustChange.QuadPart )
    {
      *(LARGE_INTEGER *)(*(_QWORD *)(a1 + 232) + 48LL) = PasswordMustChange;
      *(_QWORD *)(*(_QWORD *)(a1 + 232) + 32LL) = ppLogonSessionData->PasswordLastSet.QuadPart;
      *(_QWORD *)(*(_QWORD *)(a1 + 232) + 40LL) = ppLogonSessionData->PasswordCanChange.QuadPart;
      v3 = ppLogonSessionData;
    }
    return LsaFreeReturnBuffer(v3);
  }
  return result;
}
