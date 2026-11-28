/*
 * XREFs of sub_140011FD4 @ 0x140011FD4
 * Callers:
 *     sub_140011D70 @ 0x140011D70 (sub_140011D70.c)
 *     sub_1400298A0 @ 0x1400298A0 (sub_1400298A0.c)
 *     sub_140037E6C @ 0x140037E6C (sub_140037E6C.c)
 * Callees:
 *     j_free @ 0x140033C28 (j_free.c)
 *     __security_check_cookie @ 0x140034020 (__security_check_cookie.c)
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 *     sub_14006B77C @ 0x14006B77C (sub_14006B77C.c)
 */

void __fastcall sub_140011FD4(__int64 a1)
{
  char *v2; // rbx
  int v3; // eax
  int v4; // [rsp+30h] [rbp-50h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+38h] [rbp-48h] BYREF
  void *UserData; // [rsp+48h] [rbp-38h] BYREF
  int v7; // [rsp+50h] [rbp-30h]
  int v8; // [rsp+54h] [rbp-2Ch]
  void *v9; // [rsp+58h] [rbp-28h]
  int v10; // [rsp+60h] [rbp-20h]
  int v11; // [rsp+64h] [rbp-1Ch]
  int *v12; // [rsp+68h] [rbp-18h]
  int v13; // [rsp+70h] [rbp-10h]
  int v14; // [rsp+74h] [rbp-Ch]

  v4 = 0;
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_BYTE *)off_1400A5178 + 28) & 0x20) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 5u )
  {
    sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 183LL, &unk_14008B1C8);
  }
  if ( *(_QWORD *)(a1 + 536) )
  {
    RtlUnsubscribeWnfNotificationWaitForCompletion();
    *(_QWORD *)(a1 + 536) = 0LL;
  }
  if ( *(_QWORD *)(a1 + 560) )
  {
    RtlUnsubscribeWnfNotificationWaitForCompletion();
    *(_QWORD *)(a1 + 560) = 0LL;
  }
  *(_DWORD *)(a1 + 528) = 0;
  *(_QWORD *)(a1 + 520) = 0LL;
  if ( *(_DWORD *)(a1 + 504) )
  {
    v3 = NaDynamicLockStop();
    v4 = v3;
    if ( v3 < 0
      && off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_BYTE *)off_1400A5178 + 28) & 0x20) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 2u )
    {
      sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 184LL, &unk_14008B1C8, (unsigned int)v3);
    }
    *(_DWORD *)(a1 + 504) = 0;
  }
  v2 = (char *)Block;
  if ( Block )
  {
    *(_DWORD *)Block = 2;
    if ( (unsigned int)dword_1400A5738 > 4 )
    {
      v14 = 0;
      v12 = &v4;
      v13 = 4;
      EventDescriptor.Keyword = 0LL;
      *(_DWORD *)&EventDescriptor.Level = 516;
      UserData = off_1400A5740;
      *(_DWORD *)&EventDescriptor.Id = ((unsigned int)&unk_14009074F - (unsigned int)&unk_14008F150) | 0xB000000;
      v7 = *(unsigned __int16 *)off_1400A5740;
      v9 = &unk_14009075A;
      v8 = 2;
      v10 = 51;
      v11 = 1;
      EtwEventWriteTransfer(
        qword_1400A5758,
        &EventDescriptor,
        (LPCGUID)(v2 + 8),
        0LL,
        3u,
        (PEVENT_DATA_DESCRIPTOR)&UserData);
      v2 = (char *)Block;
    }
    if ( v2 )
    {
      if ( *(_DWORD *)v2 == 1 )
      {
        *(_DWORD *)v2 = 2;
        sub_14006B77C(&dword_1400A5738, v2 + 8);
      }
      *(_DWORD *)v2 = 3;
      j_free(v2);
    }
    Block = 0LL;
  }
  *(_DWORD *)(a1 + 508) = 0;
}
