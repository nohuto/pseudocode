/*
 * XREFs of ?HasDataChanged@HeartBeat@Diagnostics@Microsoft@@AEBA_NXZ @ 0x1800D1200
 * Callers:
 *     ?Fire@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800D0E68 (-Fire@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     <none>
 */

bool __fastcall Microsoft::Diagnostics::HeartBeat::HasDataChanged(Microsoft::Diagnostics::HeartBeat *this)
{
  int v1; // eax
  bool result; // al

  result = !*((_BYTE *)this + 52)
        || (v1 = *((_DWORD *)this + 12), (v1 & 1) != 0)
        && (*((_DWORD *)this + 40)
         || *((_DWORD *)this + 41)
         || *((_QWORD *)this + 23)
         || *((_DWORD *)this + 42)
         || *((_DWORD *)this + 43)
         || *((_DWORD *)this + 44)
         || *((_DWORD *)this + 45))
        || (v1 & 2) != 0
        && (*((_DWORD *)this + 59)
         || *((_DWORD *)this + 49)
         || *((_DWORD *)this + 52)
         || *((_DWORD *)this + 53)
         || *((_DWORD *)this + 51)
         || *((_DWORD *)this + 56)
         || *((_DWORD *)this + 57)
         || *((_DWORD *)this + 48)
         || *((_DWORD *)this + 54)
         || *((_DWORD *)this + 55)
         || *((_DWORD *)this + 50)
         || *((_DWORD *)this + 58)
         || *((_QWORD *)this + 30)
         || *((_DWORD *)this + 62)
         || *((_DWORD *)this + 94)
         || *((_QWORD *)this + 45))
        || (v1 & 4) != 0
        || (v1 & 8) != 0
        && (*((_DWORD *)this + 64)
         || *((_DWORD *)this + 67)
         || *((_DWORD *)this + 65)
         || *((_DWORD *)this + 66)
         || *((_DWORD *)this + 69)
         || *((_QWORD *)this + 37)
         || *((_DWORD *)this + 70)
         || *((_DWORD *)this + 71)
         || *((_DWORD *)this + 76)
         || *((_DWORD *)this + 72)
         || *((_DWORD *)this + 77))
        || (v1 & 0x10) != 0
        || (v1 & 0x20) != 0 && (*((_DWORD *)this + 80) || *((_DWORD *)this + 78) || *((_DWORD *)this + 79))
        || (v1 & 0x40) != 0
        && (*((_DWORD *)this + 81)
         || *((_DWORD *)this + 84)
         || *((_DWORD *)this + 82)
         || *((_DWORD *)this + 83)
         || *((_DWORD *)this + 78)
         || *((_DWORD *)this + 79))
        || (v1 & 0x100) != 0;
  return result;
}
