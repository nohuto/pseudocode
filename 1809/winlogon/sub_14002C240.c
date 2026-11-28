/*
 * XREFs of sub_14002C240 @ 0x14002C240
 * Callers:
 *     <none>
 * Callees:
 *     sub_140012CF0 @ 0x140012CF0 (sub_140012CF0.c)
 *     sub_140029F20 @ 0x140029F20 (sub_140029F20.c)
 *     sub_14002C6E4 @ 0x14002C6E4 (sub_14002C6E4.c)
 *     sub_140037A40 @ 0x140037A40 (sub_140037A40.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 *     sub_14006925C @ 0x14006925C (sub_14006925C.c)
 */

void __fastcall sub_14002C240(PTP_CALLBACK_INSTANCE a1, _QWORD *a2, PTP_WAIT a3, __int64 a4)
{
  unsigned int v4; // r14d
  unsigned int v6; // esi
  _QWORD *v7; // rcx
  __int64 v8; // rbx
  _FILETIME v9; // rcx
  unsigned __int64 v10; // rdx
  __int64 v11; // rdx
  unsigned int v12; // eax
  int v13; // [rsp+30h] [rbp-10h] BYREF
  __int16 dwHighDateTime; // [rsp+34h] [rbp-Ch]
  _FILETIME SystemTimeAsFileTime; // [rsp+78h] [rbp+38h] BYREF

  v4 = a4;
  v6 = *(_DWORD *)(a2[2] + 328LL);
  v7 = off_1400A5178;
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178 )
  {
    if ( (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0 && *((_BYTE *)off_1400A5178 + 25) >= 4u )
    {
      sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 54LL, &unk_14008B188, a4);
      v7 = off_1400A5178;
    }
    if ( v7 != &off_1400A5178 && (*((_DWORD *)v7 + 7) & 0x1000) != 0 && *((_BYTE *)v7 + 25) >= 4u )
      sub_140055C28(v7[2], 55LL, &unk_14008B188, v6);
  }
  v8 = a2[2];
  if ( !*(_QWORD *)(v8 + 72) )
  {
    GetSystemTimeAsFileTime((LPFILETIME)(v8 + 72));
    v8 = a2[2];
  }
  v9 = *(_FILETIME *)(v8 + 72);
  if ( !*(_QWORD *)&v9 )
  {
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    v9 = SystemTimeAsFileTime;
  }
  v10 = (*(_QWORD *)&v9 - *(_QWORD *)(v8 + 64)) / 0x2710uLL;
  if ( v10 > 0x7FFFFFFF )
    LODWORD(v10) = 0x7FFFFFFF;
  WinSqmSetDWORD(0LL, 6407LL, (unsigned int)v10);
  sub_14002C6E4(a2[2], v11, v4 != 0, v4);
  if ( v6 )
  {
    if ( v6 == 1 )
    {
      if ( (dword_1400AB378 & 0x30) == 0 )
        sub_14006925C();
      LOBYTE(SystemTimeAsFileTime.dwHighDateTime) = 3;
      v13 = 0;
      dwHighDateTime = SystemTimeAsFileTime.dwHighDateTime;
      SystemTimeAsFileTime.dwLowDateTime = 0;
      sub_140037A40(&dword_1400AB378, 11124079LL, &v13);
    }
    v12 = sub_140012CF0();
  }
  else
  {
    v12 = 13;
    if ( qword_1400AA9B8 )
      v12 = sub_140029F20(
              *(PRTL_CRITICAL_SECTION *)qword_1400AA9B8,
              0x1Du,
              *(_QWORD *)(*(_QWORD *)(qword_1400AA9B8 + 32) + 232LL),
              0LL);
  }
  if ( v12
    && off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_BYTE *)off_1400A5178 + 28) & 0x20) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 2u )
  {
    sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 56LL, &unk_14008B188, v12);
  }
  sub_14002C364(a2);
}
