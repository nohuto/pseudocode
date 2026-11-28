/*
 * XREFs of ??0SC_DRIVE@@QEAA@XZ @ 0x1C0005AB0
 * Callers:
 *     ??0PM_DRIVE@@QEAA@XZ @ 0x1C001DC38 (--0PM_DRIVE@@QEAA@XZ.c)
 * Callees:
 *     ??0SC_DISK@@QEAA@XZ @ 0x1C0008E6C (--0SC_DISK@@QEAA@XZ.c)
 *     memset @ 0x1C000B480 (memset.c)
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
  *((_WORD *)this + 176) = 0;
  *((_BYTE *)this + 354) = 0;
  *((_QWORD *)this + 47) = 0LL;
  *((_QWORD *)this + 48) = 0LL;
  *(GUID *)((char *)this + 356) = GUID_NULL;
  *((_QWORD *)this + 49) = 0LL;
  *((_DWORD *)this + 100) = 0;
  *((_QWORD *)this + 51) = 0LL;
  *((_QWORD *)this + 52) = 0LL;
  memset(v6, 0, 0x48uLL);
  result = this;
  v3 = v6[1];
  *(_OWORD *)((char *)this + 424) = v6[0];
  *((_QWORD *)this + 62) = 0LL;
  v4 = v6[2];
  *(_OWORD *)((char *)this + 440) = v3;
  *((_BYTE *)this + 504) = 0;
  v5 = v6[3];
  *(_OWORD *)((char *)this + 456) = v4;
  *((_QWORD *)this + 64) = 0LL;
  *(_QWORD *)&v4 = *(_QWORD *)&v6[4];
  *(_OWORD *)((char *)this + 472) = v5;
  *((_QWORD *)this + 61) = v4;
  *((_DWORD *)this + 127) = 0;
  return result;
}
