/*
 * XREFs of ??_GCGITCallbackArray@@UEAAPEAXI@Z @ 0x180051850
 * Callers:
 *     <none>
 * Callees:
 *     ??1FtmBase@WRL@Microsoft@@QEAA@XZ @ 0x180051908 (--1FtmBase@WRL@Microsoft@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

CGITCallbackArray *__fastcall CGITCallbackArray::`scalar deleting destructor'(CGITCallbackArray *this, char a2)
{
  _QWORD *v3; // rcx
  unsigned __int64 i; // rdi
  __int64 v6; // rdx

  v3 = (_QWORD *)*((_QWORD *)this + 6);
  if ( v3 )
  {
    for ( i = 0LL; i < *((_QWORD *)this + 7); ++i )
    {
      v3 = (_QWORD *)*((_QWORD *)this + 6);
      v6 = v3[i];
      if ( v6 )
      {
        v3[i] = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
        v3 = (_QWORD *)*((_QWORD *)this + 6);
      }
    }
    CoTaskMemFree(v3);
    *((_QWORD *)this + 6) = 0LL;
  }
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 9) = 0LL;
  *((_DWORD *)this + 11) = -1073741823;
  Microsoft::WRL::FtmBase::~FtmBase(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
