/*
 * XREFs of sub_140077C8C @ 0x140077C8C
 * Callers:
 *     sub_140079184 @ 0x140079184 (sub_140079184.c)
 * Callees:
 *     sub_140038C44 @ 0x140038C44 (sub_140038C44.c)
 *     sub_140077E68 @ 0x140077E68 (sub_140077E68.c)
 *     sub_140078064 @ 0x140078064 (sub_140078064.c)
 *     sub_140078100 @ 0x140078100 (sub_140078100.c)
 *     sub_1400781D8 @ 0x1400781D8 (sub_1400781D8.c)
 *     sub_1400787E0 @ 0x1400787E0 (sub_1400787E0.c)
 */

__int64 __fastcall sub_140077C8C(__int64 a1, __int64 a2, int a3, __int64 a4)
{
  LARGE_INTEGER v4; // rdi
  int v8; // ebx
  __int64 v9; // rcx
  LARGE_INTEGER DueTime; // [rsp+20h] [rbp-18h] BYREF

  v4.QuadPart = 0LL;
  DueTime.QuadPart = 0LL;
  if ( a3 )
  {
    return (unsigned int)-1073741811;
  }
  else
  {
    RtlEnterCriticalSection(&stru_1400AA080);
    if ( byte_1400AA2BC )
    {
      if ( sub_140038C44() && (unsigned __int8)sub_140078100() && *(_BYTE *)(qword_1400AA2C0 + 316) )
      {
        v8 = -1073740758;
      }
      else
      {
        v8 = sub_1400787E0(a1, a2, a4, &DueTime);
        if ( v8 < 0 )
        {
          v4 = DueTime;
        }
        else
        {
          if ( (unsigned __int8)sub_140078100() )
          {
            sub_140038C44();
            sub_140077E68(v9, 2148102169LL);
            qword_1400AA2C0 = 0LL;
          }
          v4 = DueTime;
          v8 = ((__int64 (__fastcall *)(_QWORD))sub_1400781D8)((LARGE_INTEGER)DueTime.QuadPart);
          if ( v8 >= 0 )
          {
            qword_1400AA2C0 = v4.QuadPart;
            DueTime.QuadPart = -1200000000LL;
            TpSetTimer(Timer, &DueTime, 0, 0);
            v8 = 0;
          }
        }
      }
    }
    else
    {
      v8 = -1073741057;
    }
    RtlLeaveCriticalSection(&stru_1400AA080);
    if ( v8 < 0 && v4.QuadPart )
      ((void (__fastcall *)(_QWORD))sub_140078064)((LARGE_INTEGER)v4.QuadPart);
  }
  return (unsigned int)v8;
}
