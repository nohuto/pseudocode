/*
 * XREFs of ?HasDataChanged@HeartBeat@Diagnostics@Microsoft@@AEBA_NXZ @ 0x1801F65E4
 * Callers:
 *     ?Fire@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801F5AB0 (-Fire@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     <none>
 */

bool __fastcall Microsoft::Diagnostics::HeartBeat::HasDataChanged(Microsoft::Diagnostics::HeartBeat *this)
{
  int v1; // eax
  bool result; // al

  result = !*((_BYTE *)this + 36)
        || (v1 = *((_DWORD *)this + 8), (v1 & 1) != 0)
        && (*((_DWORD *)this + 36)
         || *((_DWORD *)this + 37)
         || *((_QWORD *)this + 21)
         || *((_DWORD *)this + 38)
         || *((_DWORD *)this + 39)
         || *((_DWORD *)this + 40)
         || *((_DWORD *)this + 41))
        || (v1 & 2) != 0
        && (*((_DWORD *)this + 55)
         || *((_DWORD *)this + 45)
         || *((_DWORD *)this + 48)
         || *((_DWORD *)this + 49)
         || *((_DWORD *)this + 47)
         || *((_DWORD *)this + 52)
         || *((_DWORD *)this + 53)
         || *((_DWORD *)this + 44)
         || *((_DWORD *)this + 50)
         || *((_DWORD *)this + 51)
         || *((_DWORD *)this + 46)
         || *((_DWORD *)this + 54)
         || *((_QWORD *)this + 28)
         || *((_DWORD *)this + 58)
         || *((_DWORD *)this + 90)
         || *((_QWORD *)this + 43))
        || (v1 & 4) != 0
        || (v1 & 8) != 0
        && (*((_DWORD *)this + 60)
         || *((_DWORD *)this + 63)
         || *((_DWORD *)this + 61)
         || *((_DWORD *)this + 62)
         || *((_DWORD *)this + 65)
         || *((_QWORD *)this + 35)
         || *((_DWORD *)this + 66)
         || *((_DWORD *)this + 67)
         || *((_DWORD *)this + 72)
         || *((_DWORD *)this + 68)
         || *((_DWORD *)this + 73))
        || (v1 & 0x10) != 0
        || (v1 & 0x20) != 0 && (*((_DWORD *)this + 76) || *((_DWORD *)this + 74) || *((_DWORD *)this + 75))
        || (v1 & 0x40) != 0
        && (*((_DWORD *)this + 77)
         || *((_DWORD *)this + 80)
         || *((_DWORD *)this + 78)
         || *((_DWORD *)this + 79)
         || *((_DWORD *)this + 74)
         || *((_DWORD *)this + 75));
  return result;
}
