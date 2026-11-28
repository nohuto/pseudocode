/*
 * XREFs of ?Next@COpenWithExplorerCommandEnumerator@@UEAAJKPEAPEAUIExplorerCommand@@PEAK@Z @ 0x180233410
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureInitialized@COpenWithExplorerCommandEnumerator@@AEAAXXZ @ 0x1802352E8 (-_EnsureInitialized@COpenWithExplorerCommandEnumerator@@AEAAXXZ.c)
 */

__int64 __fastcall COpenWithExplorerCommandEnumerator::Next(
        COpenWithExplorerCommandEnumerator *this,
        __int64 a2,
        struct IExplorerCommand **a3,
        unsigned int *a4)
{
  unsigned int v5; // ebx
  struct IExplorerCommand **v8; // r8
  __int64 result; // rax
  __int64 (__fastcall ***v10)(_QWORD, GUID *, struct IExplorerCommand **); // rcx
  _BYTE v11[8]; // [rsp+30h] [rbp-28h] BYREF

  v5 = 0;
  *a3 = 0LL;
  COpenWithExplorerCommandEnumerator::_EnsureInitialized((COpenWithExplorerCommandEnumerator *)((char *)this - 16));
  if ( *((_BYTE *)this + 14) )
  {
    v8 = a3;
    if ( *((_BYTE *)this + 15) )
    {
      result = (*(__int64 (__fastcall **)(_QWORD, __int64, struct IExplorerCommand **, _BYTE *))(**((_QWORD **)this + 3)
                                                                                               + 24LL))(
                 *((_QWORD *)this + 3),
                 1LL,
                 a3,
                 v11);
      goto LABEL_10;
    }
    v10 = (__int64 (__fastcall ***)(_QWORD, GUID *, struct IExplorerCommand **))*((_QWORD *)this + 4);
    goto LABEL_8;
  }
  if ( !*((_BYTE *)this + 15) )
  {
    v10 = (__int64 (__fastcall ***)(_QWORD, GUID *, struct IExplorerCommand **))*((_QWORD *)this + 5);
    if ( v10 )
    {
      v8 = a3;
LABEL_8:
      result = (**v10)(v10, &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9, v8);
      goto LABEL_10;
    }
  }
  result = 1LL;
LABEL_10:
  *((_BYTE *)this + 15) = 1;
  if ( a4 )
  {
    LOBYTE(v5) = (_DWORD)result == 0;
    *a4 = v5;
  }
  return result;
}
