/*
 * XREFs of sub_1400763E0 @ 0x1400763E0
 * Callers:
 *     sub_1400759F0 @ 0x1400759F0 (sub_1400759F0.c)
 *     sub_140076100 @ 0x140076100 (sub_140076100.c)
 * Callees:
 *     __security_check_cookie @ 0x140034020 (__security_check_cookie.c)
 */

void __fastcall sub_1400763E0(PCEVENT_DESCRIPTOR EventDescriptor, PSID pSid, _WORD *a3, _WORD *a4)
{
  _WORD *v4; // rbx
  _WORD *v5; // rdi
  DWORD LengthSid; // eax
  __int64 v9; // rcx
  __int64 v10; // rax
  PSID v11; // [rsp+20h] [rbp-58h] BYREF
  DWORD v12; // [rsp+28h] [rbp-50h]
  int v13; // [rsp+2Ch] [rbp-4Ch]
  _WORD *v14; // [rsp+30h] [rbp-48h]
  int v15; // [rsp+38h] [rbp-40h]
  int v16; // [rsp+3Ch] [rbp-3Ch]
  _WORD *v17; // [rsp+40h] [rbp-38h]
  int v18; // [rsp+48h] [rbp-30h]
  int v19; // [rsp+4Ch] [rbp-2Ch]

  if ( pSid )
  {
    v4 = &unk_14008B080;
    v5 = &unk_14008B080;
    if ( a3 )
      v5 = a3;
    if ( a4 )
      v4 = a4;
    if ( RegHandle && EtwEventEnabled(RegHandle, EventDescriptor) )
    {
      LengthSid = GetLengthSid(pSid);
      v9 = -1LL;
      v11 = pSid;
      v12 = LengthSid;
      v10 = -1LL;
      v13 = 0;
      v14 = v5;
      do
        ++v10;
      while ( v5[v10] );
      v16 = 0;
      v15 = 2 * v10 + 2;
      v17 = v4;
      do
        ++v9;
      while ( v4[v9] );
      v19 = 0;
      v18 = 2 * v9 + 2;
      EtwEventWrite(RegHandle, EventDescriptor, 3u, (PEVENT_DATA_DESCRIPTOR)&v11);
    }
  }
}
