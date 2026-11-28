/*
 * XREFs of sub_180567C04 @ 0x180567C04
 * Callers:
 *     sub_180566DD0 @ 0x180566DD0 (sub_180566DD0.c)
 *     sub_180567110 @ 0x180567110 (sub_180567110.c)
 *     sub_180567450 @ 0x180567450 (sub_180567450.c)
 * Callees:
 *     sub_1800B1350 @ 0x1800B1350 (sub_1800B1350.c)
 *     sub_180568410 @ 0x180568410 (sub_180568410.c)
 *     sub_18056ACC4 @ 0x18056ACC4 (sub_18056ACC4.c)
 *     sub_18056ACE0 @ 0x18056ACE0 (sub_18056ACE0.c)
 */

__int64 __fastcall sub_180567C04(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v4; // ebx
  __int64 v5; // rcx
  int v6; // esi
  unsigned __int64 dwLowDateTime; // rdi
  int v8; // eax
  unsigned __int64 v9; // r14
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rcx
  unsigned int v12; // ecx
  _FILETIME SystemTimeAsFileTime; // [rsp+40h] [rbp+8h] BYREF
  _FILETIME v15; // [rsp+48h] [rbp+10h]

  v4 = 0;
  v6 = sub_18056ACC4(a1 + 16, &SystemTimeAsFileTime, a3);
  if ( v6 >= 0 )
  {
    dwLowDateTime = SystemTimeAsFileTime.dwLowDateTime;
    if ( SystemTimeAsFileTime.dwLowDateTime < 0x493E0 )
      return (unsigned int)sub_180568410(a1, SystemTimeAsFileTime.dwLowDateTime);
    v8 = sub_18056ACE0(v5, &SystemTimeAsFileTime);
    v9 = (unsigned __int64)SystemTimeAsFileTime;
    if ( v8 < 0 )
      v9 = 0LL;
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    v10 = 0LL;
    v15 = SystemTimeAsFileTime;
    v11 = (unsigned __int64)SystemTimeAsFileTime;
    SystemTimeAsFileTime = 0LL;
    if ( *(_QWORD *)&v15 > v9 )
    {
      v6 = sub_1800B1350(v11, v9, (__int64 *)&SystemTimeAsFileTime);
      if ( v6 < 0 )
        v10 = (unsigned __int64)SystemTimeAsFileTime;
      else
        v10 = *(unsigned __int64 *)&SystemTimeAsFileTime / 0x2710;
    }
    v12 = 10;
    if ( v6 >= 0 )
    {
      if ( dwLowDateTime <= v10 )
        return v12;
      if ( v10 <= 0xFFFFFFFF && (unsigned int)dwLowDateTime >= (unsigned int)v10 )
        return (unsigned int)sub_180568410(a1, (unsigned int)(dwLowDateTime - v10));
    }
  }
  return v4;
}
