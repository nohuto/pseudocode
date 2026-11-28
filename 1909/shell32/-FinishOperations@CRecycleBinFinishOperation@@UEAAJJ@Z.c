/*
 * XREFs of ?FinishOperations@CRecycleBinFinishOperation@@UEAAJJ@Z @ 0x18036F1C0
 * Callers:
 *     <none>
 * Callees:
 *     UpdateRecycleBinIcon @ 0x18003DDF4 (UpdateRecycleBinIcon.c)
 *     SHChangeNotify @ 0x180095C10 (SHChangeNotify.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CRecycleBinFinishOperation::FinishOperations(CRecycleBinFinishOperation *this)
{
  int v2; // eax
  int v3; // ecx

  SHChangeNotify(0, 0x1000u, 0LL, 0LL);
  v2 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 4) + 56LL))(*((_QWORD *)this + 4));
  v3 = 0;
  if ( v2 >= 0 )
  {
    LOBYTE(v3) = v2 != 0;
    UpdateRecycleBinIcon(v3);
  }
  (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 2) + 32LL))(
    *((_QWORD *)this + 2),
    *((unsigned int *)this + 6));
  return 0LL;
}
