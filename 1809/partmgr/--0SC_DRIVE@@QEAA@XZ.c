/*
 * XREFs of ??0SC_DRIVE@@QEAA@XZ @ 0x1C0007748
 * Callers:
 *     ??0PM_DRIVE@@QEAA@XZ @ 0x1C001DD84 (--0PM_DRIVE@@QEAA@XZ.c)
 * Callees:
 *     ??0SC_DISK@@QEAA@XZ @ 0x1C0008E14 (--0SC_DISK@@QEAA@XZ.c)
 *     memset @ 0x1C000B940 (memset.c)
 */

SC_DRIVE *__fastcall SC_DRIVE::SC_DRIVE(SC_DRIVE *this)
{
  SC_DRIVE *result; // rax
  __int128 v3; // xmm1
  __int128 v4; // xmm0
  __int128 v5; // xmm1
  _OWORD v6[5]; // [rsp+20h] [rbp-58h] BYREF

  SC_DISK::SC_DISK(this);
  *(_QWORD *)this = &SC_DRIVE::`vftable';
  *((_WORD *)this + 172) = 0;
  *((_BYTE *)this + 346) = 0;
  *((_QWORD *)this + 46) = 0LL;
  *((_QWORD *)this + 47) = 0LL;
  *(GUID *)((char *)this + 348) = GUID_NULL;
  *((_QWORD *)this + 48) = 0LL;
  *((_DWORD *)this + 98) = 0;
  *((_QWORD *)this + 50) = 0LL;
  *((_QWORD *)this + 51) = 0LL;
  memset(v6, 0, 0x48uLL);
  result = this;
  v3 = v6[1];
  *((_OWORD *)this + 26) = v6[0];
  *((_QWORD *)this + 61) = 0LL;
  v4 = v6[2];
  *((_OWORD *)this + 27) = v3;
  *((_BYTE *)this + 496) = 0;
  v5 = v6[3];
  *((_OWORD *)this + 28) = v4;
  *((_QWORD *)this + 63) = 0LL;
  *(_QWORD *)&v4 = *(_QWORD *)&v6[4];
  *((_OWORD *)this + 29) = v5;
  *((_QWORD *)this + 60) = v4;
  *((_DWORD *)this + 125) = 0;
  return result;
}
