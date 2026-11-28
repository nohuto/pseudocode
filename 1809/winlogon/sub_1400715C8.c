/*
 * XREFs of sub_1400715C8 @ 0x1400715C8
 * Callers:
 *     sub_140062760 @ 0x140062760 (sub_140062760.c)
 * Callees:
 *     sub_140008F34 @ 0x140008F34 (sub_140008F34.c)
 *     sub_140009138 @ 0x140009138 (sub_140009138.c)
 *     sub_14000C138 @ 0x14000C138 (sub_14000C138.c)
 *     sub_140012CF0 @ 0x140012CF0 (sub_140012CF0.c)
 *     sub_140012DCC @ 0x140012DCC (sub_140012DCC.c)
 *     sub_140012EF4 @ 0x140012EF4 (sub_140012EF4.c)
 *     sub_14001A220 @ 0x14001A220 (sub_14001A220.c)
 *     sub_140023DA8 @ 0x140023DA8 (sub_140023DA8.c)
 *     __security_check_cookie @ 0x140034020 (__security_check_cookie.c)
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 *     sub_140055CC4 @ 0x140055CC4 (sub_140055CC4.c)
 *     sub_14006BA18 @ 0x14006BA18 (sub_14006BA18.c)
 *     sub_14007116C @ 0x14007116C (sub_14007116C.c)
 *     sub_14007F0FC @ 0x14007F0FC (sub_14007F0FC.c)
 */

__int64 __fastcall sub_1400715C8(__int64 a1)
{
  __int64 v1; // rdi
  int v2; // eax
  __int64 v3; // rdx
  __int64 v4; // rcx
  int v5; // r15d
  void *v6; // rsi
  int SystemMetrics; // eax
  void *v8; // rax
  void *v9; // rdi
  unsigned int v10; // eax
  unsigned int v11; // eax
  unsigned int v12; // eax
  unsigned int v13; // eax
  unsigned int v14; // eax
  unsigned int v15; // eax
  unsigned int v16; // eax
  unsigned int v17; // eax
  unsigned int v18; // eax
  unsigned int v19; // eax
  int v21; // [rsp+34h] [rbp-A4h] BYREF
  unsigned int v22; // [rsp+38h] [rbp-A0h] BYREF
  __int64 v23; // [rsp+40h] [rbp-98h]
  __int64 v24; // [rsp+48h] [rbp-90h]
  __int64 v25; // [rsp+50h] [rbp-88h]
  LPVOID v26; // [rsp+58h] [rbp-80h] BYREF
  LPVOID v27; // [rsp+60h] [rbp-78h] BYREF
  __int128 v28; // [rsp+68h] [rbp-70h]
  __int64 v29; // [rsp+78h] [rbp-60h]
  __int128 v30; // [rsp+80h] [rbp-58h] BYREF
  __int64 v31; // [rsp+90h] [rbp-48h]
  __int64 v32; // [rsp+A0h] [rbp-38h] BYREF
  int v33; // [rsp+A8h] [rbp-30h]

  v22 = 0;
  v32 = 0LL;
  v33 = 0;
  v1 = *(_QWORD *)(a1 + 8);
  v23 = 0LL;
  v24 = 0LL;
  v25 = 0LL;
  v21 = 0;
  v2 = LsaLookupUserAccountType(*(_QWORD *)(*(_QWORD *)(v1 + 24) + 160LL), &v21);
  if ( v2 < 0 )
  {
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 2u )
    {
      sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 0x2Du, (__int64)&unk_14008B430, v2);
    }
    return sub_140012CF0();
  }
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 4u )
  {
    sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 0x2Eu, (__int64)&unk_14008B430, v21);
  }
  sub_140008F34(0x3EFu, 2u, 0x10u, *(_QWORD *)(v1 + 24));
  sub_14000C138(v1, 0, 0, 0);
  *(_DWORD *)(*(_QWORD *)(v1 + 16) + 228LL) = 1;
  LODWORD(v32) = sub_14006BA18(*(_QWORD *)(v1 + 24), v3, v21);
  v4 = *(_QWORD *)(v1 + 24);
  HIDWORD(v32) = *(_DWORD *)(v4 + 244);
  v33 = *(_DWORD *)(v4 + 248);
  v28 = 0uLL;
  v29 = 0LL;
  v30 = 0uLL;
  v31 = 0LL;
  sub_140012EF4(0x1D4C0u, (__int64)&v30);
  v5 = sub_14007F0FC(&v32, &v22);
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_DWORD *)off_1400A5178 + 7) & 0x100) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 4u )
  {
    sub_140055CC4(*((_QWORD *)off_1400A5178 + 2), 0x2Fu, (__int64)&unk_14008B430, v5);
  }
  sub_140012DCC();
  if ( v5 )
  {
    if ( v5 != 995 )
    {
      v6 = sub_14001A220(0x7E8u, *(_QWORD *)(v1 + 24));
      v26 = v6;
      SystemMetrics = GetSystemMetrics(4096);
      v8 = sub_14001A220(SystemMetrics != 0 ? 2047 : 2023, *(_QWORD *)(v1 + 24));
      v9 = v8;
      v27 = v8;
      if ( v8 )
        MessageBoxW(0LL, (LPCWSTR)v8, (LPCWSTR)v6, 0x10u);
      if ( v6 )
        sub_140009138(&v26);
      if ( v9 )
        sub_140009138(&v27);
    }
    return sub_140012CF0();
  }
  v10 = v22 & 0xFFE0FFFF;
  if ( (v22 & 0xFFE0FFFF) <= 0x20 )
  {
    if ( v10 == 32 )
      goto LABEL_30;
    if ( !v10 )
      return sub_140012CF0();
    v11 = v10 - 1;
    if ( v11 )
    {
      v12 = v11 - 1;
      if ( !v12 )
      {
        *(_DWORD *)(*(_QWORD *)(v1 + 16) + 228LL) = 0;
        sub_140023DA8(0LL);
        return sub_140012CF0();
      }
      v13 = v12 - 2;
      if ( v13 )
      {
        v14 = v13 - 4;
        if ( !v14 )
        {
          v24 = 0x300000000LL;
          return sub_140012CF0();
        }
        if ( v14 == 8 )
          goto LABEL_30;
        return sub_140012CF0();
      }
      if ( v21 != 5 )
        return sub_140012CF0();
    }
    LODWORD(v24) = 1;
    return sub_140012CF0();
  }
  v15 = v10 - 64;
  if ( !v15 || (v16 = v15 - 64) == 0 )
  {
    if ( (unsigned int)sub_14007116C(v1, v22, 2, 0LL) || !byte_1400A7904 )
      return sub_140012CF0();
LABEL_52:
    *(_DWORD *)(*(_QWORD *)(v1 + 16) + 228LL) = 0;
    return sub_140012CF0();
  }
  v17 = v16 - 128;
  if ( !v17 )
  {
LABEL_30:
    if ( (unsigned int)sub_14007116C(v1, v22, 2, 0LL) )
      return sub_140012CF0();
    goto LABEL_52;
  }
  v18 = v17 - 256;
  if ( v18 )
  {
    v19 = v18 - 512;
    if ( !v19 )
      goto LABEL_30;
    if ( v19 == 1024 )
      sub_14007116C(v1, v22, 2, 0LL);
  }
  else if ( !WTSDisconnectSession(0LL, 0xFFFFFFFF, 0)
         && off_1400A5178 != (_UNKNOWN *)&off_1400A5178
         && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
         && *((_BYTE *)off_1400A5178 + 25) >= 2u )
  {
    sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 0x30u, (__int64)&unk_14008B430);
  }
  return sub_140012CF0();
}
