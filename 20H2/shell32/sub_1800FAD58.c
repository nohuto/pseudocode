/*
 * XREFs of sub_1800FAD58 @ 0x1800FAD58
 * Callers:
 *     sub_1800FAC60 @ 0x1800FAC60 (sub_1800FAC60.c)
 * Callees:
 *     sub_1800487A4 @ 0x1800487A4 (sub_1800487A4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

int __fastcall sub_1800FAD58(int *a1)
{
  __int64 *v2; // rax
  __int64 v3; // rcx
  int v4; // eax
  unsigned __int16 *v5; // rax
  REGHANDLE v6; // rcx
  _DWORD v8[2]; // [rsp+30h] [rbp-50h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+38h] [rbp-48h] BYREF
  unsigned __int16 *UserData; // [rsp+48h] [rbp-38h] BYREF
  int v11; // [rsp+50h] [rbp-30h]
  int v12; // [rsp+54h] [rbp-2Ch]
  void *v13; // [rsp+58h] [rbp-28h]
  int v14; // [rsp+60h] [rbp-20h]
  int v15; // [rsp+64h] [rbp-1Ch]
  _DWORD *v16; // [rsp+68h] [rbp-18h]
  int v17; // [rsp+70h] [rbp-10h]
  int v18; // [rsp+74h] [rbp-Ch]

  v2 = sub_1800487A4((__int64)a1, sub_1800C6820);
  v3 = v2[1];
  if ( *(_DWORD *)v3 > 5u )
  {
    v4 = *a1;
    v18 = 0;
    EventDescriptor.Keyword = 0LL;
    v8[0] = v4;
    v16 = v8;
    *(_DWORD *)&EventDescriptor.Level = 5;
    v5 = *(unsigned __int16 **)(v3 + 8);
    v6 = *(_QWORD *)(v3 + 32);
    UserData = v5;
    v17 = 4;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    v11 = *v5;
    v13 = &unk_18061BA51;
    v12 = 2;
    v14 = 26;
    v15 = 1;
    v8[1] = (unsigned int)&unk_1806206C2 - (unsigned int)&unk_1806122F0;
    LODWORD(v2) = EtwEventWriteTransfer(v6, &EventDescriptor, 0LL, 0LL, 3u, (PEVENT_DATA_DESCRIPTOR)&UserData);
  }
  return (int)v2;
}
