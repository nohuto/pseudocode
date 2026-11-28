/*
 * XREFs of sub_14002E710 @ 0x14002E710
 * Callers:
 *     sub_14002E6F0 @ 0x14002E6F0 (sub_14002E6F0.c)
 * Callees:
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 *     sub_14005DB64 @ 0x14005DB64 (sub_14005DB64.c)
 */

_BOOL8 sub_14002E710()
{
  int v0; // edi
  unsigned __int32 IsClientLocal; // eax
  const char *v2; // r9
  _QWORD *v3; // rcx
  __int64 v4; // rdx
  BOOL IsMember; // [rsp+40h] [rbp+8h] BYREF
  unsigned int v7; // [rsp+48h] [rbp+10h] BYREF

  v7 = 0;
  IsMember = 0;
  v0 = 0;
  IsClientLocal = I_RpcBindingIsClientLocal(0LL, &v7);
  if ( IsClientLocal )
  {
    v3 = off_1400A5178;
    if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
      || (*((_BYTE *)off_1400A5178 + 28) & 1) == 0
      || *((_BYTE *)off_1400A5178 + 25) < 2u )
    {
      goto LABEL_29;
    }
    v4 = 12LL;
    goto LABEL_15;
  }
  if ( v7 )
  {
    IsClientLocal = RpcImpersonateClient(0LL);
    if ( !IsClientLocal )
    {
      v0 = 1;
      if ( CheckTokenMembership(0LL, &unk_1400892F0, &IsMember) )
      {
        if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
          && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
          && *((_BYTE *)off_1400A5178 + 25) >= 2u )
        {
          v2 = "TRUE";
          if ( !IsMember )
            v2 = "FALSE";
          sub_14005DB64(*((_QWORD *)off_1400A5178 + 2), 16LL, &unk_140095AE0, v2);
        }
      }
      else
      {
        if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
          && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
          && *((_BYTE *)off_1400A5178 + 25) >= 2u )
        {
          sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 15LL, &unk_140095AE0);
        }
        IsMember = 0;
      }
      goto LABEL_29;
    }
    v3 = off_1400A5178;
    if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
      || (*((_BYTE *)off_1400A5178 + 28) & 1) == 0
      || *((_BYTE *)off_1400A5178 + 25) < 2u )
    {
      goto LABEL_29;
    }
    v4 = 14LL;
LABEL_15:
    sub_140055C28(v3[2], v4, &unk_140095AE0, IsClientLocal);
    goto LABEL_29;
  }
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 2u )
  {
    sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 13LL, &unk_140095AE0);
  }
LABEL_29:
  if ( v0
    && RpcRevertToSelf()
    && off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 2u )
  {
    sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 17LL, &unk_140095AE0);
  }
  return IsMember;
}
