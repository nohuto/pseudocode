/*
 * XREFs of CCrashDetector::TakeOwnershipOfHandleAndStartMonitoring__lambda_b1a41d8213ce5b0904f27491c843af38___ @ 0x180134210
 * Callers:
 *     _lambda_99576cb762be0b07b7f8daf2f385d329_::operator() @ 0x180135DFC (_lambda_99576cb762be0b07b7f8daf2f385d329_--operator().c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B7028 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ @ 0x1801142C8 (-IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ.c)
 */

__int64 __fastcall CCrashDetector::TakeOwnershipOfHandleAndStartMonitoring__lambda_b1a41d8213ce5b0904f27491c843af38___(
        PVOID pv,
        HANDLE hObject,
        __int64 *a3)
{
  _QWORD *v6; // r10
  __int64 v7; // rdx
  signed __int64 v8; // rax
  signed __int64 v9; // rtt

  v6 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
  {
    *v6 = off_1804469A0;
    v7 = *a3;
    v6[1] = *a3;
    if ( v7 )
    {
      v8 = *(_QWORD *)(v7 + 192);
      while ( v8 >= 0 )
      {
        if ( (_DWORD)v8 != 0x7FFFFFFF )
        {
          v9 = v8;
          v8 = _InterlockedCompareExchange64((volatile signed __int64 *)(v7 + 192), v8 + 1, v8);
          if ( v9 != v8 )
            continue;
        }
        goto LABEL_9;
      }
      Microsoft::WRL::Details::StrongReference::IncrementStrongReference(
        (Microsoft::WRL::Details *)(2 * v8 + 16),
        (volatile int *)v7);
    }
LABEL_9:
    *((_DWORD *)v6 + 4) = *((_DWORD *)a3 + 2);
  }
  else
  {
    v6 = 0LL;
  }
  return CCrashDetector::_TakeOwnershipOfHandleAndStartMonitoring(pv, hObject, (struct CCrashDetector::CHandler *)v6);
}
