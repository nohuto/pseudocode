/*
 * XREFs of ?Seek@CDecodeStream@@UEAAJT_LARGE_INTEGER@@KPEAT_ULARGE_INTEGER@@@Z @ 0x180011B20
 * Callers:
 *     <none>
 * Callees:
 *     ?Resume@CDecodeStream@@QEAAJH@Z @ 0x180011BA0 (-Resume@CDecodeStream@@QEAAJH@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDecodeStream::Seek(
        CDecodeStream *this,
        union _LARGE_INTEGER a2,
        unsigned int a3,
        union _ULARGE_INTEGER *a4)
{
  __int64 v6; // rcx
  __int64 v9; // rcx
  __int64 result; // rax

  v6 = *((_QWORD *)this + 2);
  if ( v6 )
  {
    v9 = *(_QWORD *)(v6 + 184);
    if ( v9 )
    {
      if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v9 + 24LL))(v9) == 1 )
        return 2147500036LL;
    }
  }
  result = CDecodeStream::Resume(this, 0);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, union _LARGE_INTEGER, _QWORD, union _ULARGE_INTEGER *))(**((_QWORD **)this + 1) + 40LL))(
             *((_QWORD *)this + 1),
             a2,
             a3,
             a4);
  return result;
}
