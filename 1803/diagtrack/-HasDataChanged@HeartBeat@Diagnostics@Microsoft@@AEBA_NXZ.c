/*
 * XREFs of ?HasDataChanged@HeartBeat@Diagnostics@Microsoft@@AEBA_NXZ @ 0x18019AD60
 * Callers:
 *     ?Fire@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x18019A3B8 (-Fire@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     <none>
 */

bool __fastcall Microsoft::Diagnostics::HeartBeat::HasDataChanged(Microsoft::Diagnostics::HeartBeat *this)
{
  bool result; // al
  int v2; // eax

  result = !*((_BYTE *)this + 36)
        || (v2 = *((_DWORD *)this + 8), (v2 & 1) != 0)
        && (*((_DWORD *)this + 36)
         || *((_DWORD *)this + 37)
         || *((_QWORD *)this + 21)
         || *((_DWORD *)this + 38)
         || *((_DWORD *)this + 39)
         || *((_DWORD *)this + 40)
         || *((_DWORD *)this + 41))
        || (v2 & 2) != 0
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
         || *((_QWORD *)this + 42))
        || (v2 & 4) != 0
        || (v2 & 8) != 0
        && (*((_DWORD *)this + 58)
         || *((_DWORD *)this + 61)
         || *((_DWORD *)this + 59)
         || *((_DWORD *)this + 60)
         || *((_DWORD *)this + 63)
         || *((_QWORD *)this + 34)
         || *((_DWORD *)this + 64)
         || *((_DWORD *)this + 65)
         || *((_DWORD *)this + 70)
         || *((_DWORD *)this + 66))
        || (v2 & 0x10) != 0
        || (v2 & 0x20) != 0 && (*((_DWORD *)this + 74) || *((_DWORD *)this + 72) || *((_DWORD *)this + 73))
        || (v2 & 0x40) != 0
        && (*((_DWORD *)this + 75)
         || *((_DWORD *)this + 78)
         || *((_DWORD *)this + 76)
         || *((_DWORD *)this + 77)
         || *((_DWORD *)this + 72)
         || *((_DWORD *)this + 73));
  return result;
}
