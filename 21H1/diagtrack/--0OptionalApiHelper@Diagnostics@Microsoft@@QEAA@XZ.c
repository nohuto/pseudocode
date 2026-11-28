/*
 * XREFs of ??0OptionalApiHelper@Diagnostics@Microsoft@@QEAA@XZ @ 0x180188C04
 * Callers:
 *     ??0LifetimeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801887DC (--0LifetimeManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??0recursive_mutex@std@@QEAA@XZ @ 0x180088C64 (--0recursive_mutex@std@@QEAA@XZ.c)
 */

Microsoft::Diagnostics::OptionalApiHelper *__fastcall Microsoft::Diagnostics::OptionalApiHelper::OptionalApiHelper(
        Microsoft::Diagnostics::OptionalApiHelper *this)
{
  Microsoft::Diagnostics::OptionalApiHelper *result; // rax

  *(_DWORD *)this = 0;
  *((_BYTE *)this + 4) = 0;
  std::recursive_mutex::recursive_mutex((Microsoft::Diagnostics::OptionalApiHelper *)((char *)this + 8));
  std::recursive_mutex::recursive_mutex((Microsoft::Diagnostics::OptionalApiHelper *)((char *)this + 88));
  std::recursive_mutex::recursive_mutex((Microsoft::Diagnostics::OptionalApiHelper *)((char *)this + 168));
  std::recursive_mutex::recursive_mutex((Microsoft::Diagnostics::OptionalApiHelper *)((char *)this + 248));
  std::recursive_mutex::recursive_mutex((Microsoft::Diagnostics::OptionalApiHelper *)((char *)this + 328));
  result = this;
  *((_QWORD *)this + 51) = 0LL;
  *((_QWORD *)this + 52) = 0LL;
  *((_QWORD *)this + 53) = 0LL;
  *((_QWORD *)this + 54) = 0LL;
  *((_QWORD *)this + 55) = 0LL;
  *((_QWORD *)this + 56) = 0LL;
  *((_QWORD *)this + 57) = 0LL;
  *((_QWORD *)this + 58) = 0LL;
  *((_QWORD *)this + 59) = 0LL;
  *((_QWORD *)this + 60) = 0LL;
  *((_QWORD *)this + 61) = 0LL;
  *((_QWORD *)this + 62) = 0LL;
  *((_QWORD *)this + 63) = 0LL;
  *((_QWORD *)this + 64) = 0LL;
  *((_QWORD *)this + 65) = 0LL;
  return result;
}
