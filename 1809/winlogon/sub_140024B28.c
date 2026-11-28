/*
 * XREFs of sub_140024B28 @ 0x140024B28
 * Callers:
 *     sub_140024344 @ 0x140024344 (sub_140024344.c)
 * Callees:
 *     sub_1400221D0 @ 0x1400221D0 (sub_1400221D0.c)
 *     sub_140023FF4 @ 0x140023FF4 (sub_140023FF4.c)
 *     sub_1400247D0 @ 0x1400247D0 (sub_1400247D0.c)
 *     sub_140024FB0 @ 0x140024FB0 (sub_140024FB0.c)
 *     sub_140025A60 @ 0x140025A60 (sub_140025A60.c)
 *     __security_check_cookie @ 0x140034020 (__security_check_cookie.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 */

__int64 __fastcall sub_140024B28(__int64 a1, int a2, PWSTR *a3)
{
  int v6; // eax
  ULONG v7; // eax
  ULONG v8; // ebx
  ULONG v9; // eax
  unsigned int v10; // eax
  unsigned int v11; // eax
  _QWORD *v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // r9
  PWSTR Environment; // [rsp+38h] [rbp-240h] BYREF
  wchar_t v17[264]; // [rsp+40h] [rbp-238h] BYREF

  Environment = 0LL;
  v6 = RtlCreateEnvironment(1u, &Environment);
  if ( v6 < 0 )
    v7 = RtlNtStatusToDosError(v6);
  else
    v7 = sub_140024FB0(&Environment);
  v8 = v7;
  if ( v7 )
  {
    v12 = off_1400A5178;
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_BYTE *)off_1400A5178 + 28) & 0x20) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 2u )
    {
      v13 = 37LL;
      v14 = v7;
LABEL_24:
      sub_140055C28(v12[2], v13, &unk_14008B1C8, v14);
      goto LABEL_63;
    }
    goto LABEL_63;
  }
  v9 = sub_1400247D0(&Environment);
  v8 = v9;
  if ( v9 )
  {
    v12 = off_1400A5178;
    if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
      || (*((_BYTE *)off_1400A5178 + 28) & 0x20) == 0
      || *((_BYTE *)off_1400A5178 + 25) < 2u )
    {
      goto LABEL_63;
    }
    v13 = 38LL;
LABEL_23:
    v14 = v9;
    goto LABEL_24;
  }
  if ( *(_DWORD *)(a1 + 296) )
    goto LABEL_15;
  v9 = sub_140025A60(a1, L"Environment", 0LL, &Environment);
  v8 = v9;
  if ( v9 )
  {
    v12 = off_1400A5178;
    if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
      || (*((_BYTE *)off_1400A5178 + 28) & 0x20) == 0
      || *((_BYTE *)off_1400A5178 + 25) < 2u )
    {
      goto LABEL_63;
    }
    v13 = 39LL;
    goto LABEL_23;
  }
  v9 = sub_140025A60(a1, L"Volatile Environment", 0LL, &Environment);
  v8 = v9;
  if ( v9 )
  {
    v12 = off_1400A5178;
    if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
      || (*((_BYTE *)off_1400A5178 + 28) & 0x20) == 0
      || *((_BYTE *)off_1400A5178 + 25) < 2u )
    {
      goto LABEL_63;
    }
    v13 = 40LL;
    goto LABEL_23;
  }
  v9 = sub_140025A60(a1, L"Environment", 1LL, &Environment);
  v8 = v9;
  if ( v9 )
  {
    v12 = off_1400A5178;
    if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
      || (*((_BYTE *)off_1400A5178 + 28) & 0x20) == 0
      || *((_BYTE *)off_1400A5178 + 25) < 2u )
    {
      goto LABEL_63;
    }
    v13 = 41LL;
    goto LABEL_23;
  }
  v9 = sub_140025A60(a1, L"Volatile Environment", 0LL, &Environment);
  v8 = v9;
  if ( v9 )
  {
    v12 = off_1400A5178;
    if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
      || (*((_BYTE *)off_1400A5178 + 28) & 0x20) == 0
      || *((_BYTE *)off_1400A5178 + 25) < 2u )
    {
      goto LABEL_63;
    }
    v13 = 42LL;
    goto LABEL_23;
  }
  v9 = sub_140025A60(a1, L"Volatile Environment", 1LL, &Environment);
  v8 = v9;
  if ( v9 )
  {
    v12 = off_1400A5178;
    if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
      || (*((_BYTE *)off_1400A5178 + 28) & 0x20) == 0
      || *((_BYTE *)off_1400A5178 + 25) < 2u )
    {
      goto LABEL_63;
    }
    v13 = 43LL;
    goto LABEL_23;
  }
  if ( (int)sub_1400221D0(v17, 260LL, L"%s\\%lu", L"Volatile Environment", NtCurrentPeb()->SessionId) >= 0 )
  {
    v10 = sub_140025A60(a1, v17, 0LL, &Environment);
    if ( v10
      && off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_BYTE *)off_1400A5178 + 28) & 0x20) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 2u )
    {
      sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 44LL, &unk_14008B1C8, v10);
    }
    v11 = sub_140025A60(a1, v17, 1LL, &Environment);
    if ( v11
      && off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_BYTE *)off_1400A5178 + 28) & 0x20) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 2u )
    {
      sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 45LL, &unk_14008B1C8, v11);
    }
  }
  v8 = 0;
LABEL_15:
  if ( !a2 || (v9 = sub_140023FF4(a1, (__int64)&Environment), (v8 = v9) == 0) )
  {
    *a3 = Environment;
    goto LABEL_63;
  }
  v12 = off_1400A5178;
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_BYTE *)off_1400A5178 + 28) & 0x20) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 2u )
  {
    v13 = 46LL;
    goto LABEL_23;
  }
LABEL_63:
  if ( v8 && Environment )
    RtlDestroyEnvironment(Environment);
  return v8;
}
