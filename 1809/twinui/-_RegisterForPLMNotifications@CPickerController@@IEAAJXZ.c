/*
 * XREFs of ?_RegisterForPLMNotifications@CPickerController@@IEAAJXZ @ 0x18031B934
 * Callers:
 *     ?FileUpdateNeedsUserInput@CFilePickerController@@UEAAJXZ @ 0x1803250E0 (-FileUpdateNeedsUserInput@CFilePickerController@@UEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CPickerController::_RegisterForPLMNotifications(CPickerController *this)
{
  __int64 v1; // r10
  __int64 result; // rax
  __int64 v3; // rdx
  __int64 v4; // r10
  __int64 v5; // rdx

  v1 = *((_QWORD *)this + 67);
  result = 0LL;
  if ( *((_OWORD *)this + 33) != 0LL )
  {
    if ( *((_DWORD *)this + 245) )
      return result;
    if ( v1 )
    {
      v3 = *((_QWORD *)this + 22);
      if ( v3 )
        return (*(__int64 (__fastcall **)(__int64, __int64, __int64, char *, char *))(*(_QWORD *)v1 + 24LL))(
                 v1,
                 v3,
                 3LL,
                 (char *)this + 80,
                 (char *)this + 980);
    }
    else
    {
      v4 = *((_QWORD *)this + 66);
      if ( !v4 )
        return result;
      v5 = *((_QWORD *)this + 95);
      if ( v5 )
        return (*(__int64 (__fastcall **)(_QWORD, __int64, char *, char *))(*(_QWORD *)v4 + 128LL))(
                 *((_QWORD *)this + 66),
                 v5,
                 (char *)this + 72,
                 (char *)this + 980);
    }
  }
  return 2147549183LL;
}
