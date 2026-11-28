/*
 * XREFs of ??0SC_DISK@@QEAA@XZ @ 0x1C0008E6C
 * Callers:
 *     ??0SC_DRIVE@@QEAA@XZ @ 0x1C0005AB0 (--0SC_DRIVE@@QEAA@XZ.c)
 *     ??0PM_DISK@@QEAA@XZ @ 0x1C00215D0 (--0PM_DISK@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

SC_DISK *__fastcall SC_DISK::SC_DISK(SC_DISK *this)
{
  SC_DISK *result; // rax

  *(_QWORD *)this = &SC_DEVICE::`vftable';
  *(GUID *)((char *)this + 8) = GUID_NULL;
  *((_QWORD *)this + 19) = 0LL;
  *(_OWORD *)((char *)this + 24) = 0uLL;
  *((_QWORD *)this + 20) = 0LL;
  *(_OWORD *)((char *)this + 40) = 0uLL;
  *((_QWORD *)this + 21) = 0LL;
  *(_QWORD *)this = &SC_DISK::`vftable';
  *(_OWORD *)((char *)this + 56) = 0uLL;
  *((_QWORD *)this + 22) = 0LL;
  *(_OWORD *)((char *)this + 72) = 0uLL;
  *((_DWORD *)this + 66) = -1;
  *((_DWORD *)this + 67) = -1;
  result = this;
  *((_QWORD *)this + 23) = 0LL;
  *((_OWORD *)this + 13) = 0uLL;
  *((_DWORD *)this + 48) = 0;
  *((_QWORD *)this + 28) = 0LL;
  *((_QWORD *)this + 25) = 0LL;
  *((_DWORD *)this + 58) = 0;
  *((_QWORD *)this + 30) = 0LL;
  *((_DWORD *)this + 62) = 2;
  *((_QWORD *)this + 32) = 0LL;
  *((_QWORD *)this + 34) = 0LL;
  *((_QWORD *)this + 35) = 0LL;
  *((_QWORD *)this + 36) = 0LL;
  *((_QWORD *)this + 37) = 0LL;
  *((_QWORD *)this + 38) = 0LL;
  *((_QWORD *)this + 39) = 0LL;
  *((_QWORD *)this + 40) = 0LL;
  *((_QWORD *)this + 41) = 0LL;
  *((_QWORD *)this + 42) = 0LL;
  *((_QWORD *)this + 43) = 0LL;
  return result;
}
