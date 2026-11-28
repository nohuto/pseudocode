/*
 * XREFs of ?HasStorage@AriaTenant@Diagnostics@Microsoft@@UEBA_NXZ @ 0x1801E0D10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=1
bool __fastcall Microsoft::Diagnostics::AriaTenant::HasStorage(Microsoft::Diagnostics::AriaTenant *this)
{
  struct _Mtx_internal_imp_t *v2; // rbx
  int v3; // eax
  bool v4; // di
  int v5; // eax

  v2 = (Microsoft::Diagnostics::AriaTenant *)((char *)this + 8);
  v3 = _Mtx_lock((Microsoft::Diagnostics::AriaTenant *)((char *)this + 8));
  if ( v3 )
    std::_Throw_C_error(v3);
  v4 = *((_QWORD *)this + 14) != 0LL;
  v5 = _Mtx_unlock(v2);
  if ( v5 )
    std::_Throw_C_error(v5);
  return v4;
}
