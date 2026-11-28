/*
 * XREFs of ??_E?$OperationCallback@PEAVWebTokenRequestResult@Core@Web@Authentication@Security@Windows@@@@UEAAPEAXI@Z @ 0x1801B3240
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18015DA50 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

_QWORD *__fastcall OperationCallback<Windows::Security::Authentication::Web::Core::WebTokenRequestResult *>::`vector deleting destructor'(
        _QWORD *a1,
        char a2)
{
  void *v4; // rcx

  *a1 = &OperationCallback<Windows::Security::Authentication::Web::Core::WebTokenRequestResult *>::`vftable';
  v4 = (void *)a1[2];
  if ( v4 )
  {
    CloseHandle(v4);
    a1[2] = 0LL;
  }
  *((_DWORD *)a1 + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1, (const struct std::nothrow_t *)0x18);
  return a1;
}
