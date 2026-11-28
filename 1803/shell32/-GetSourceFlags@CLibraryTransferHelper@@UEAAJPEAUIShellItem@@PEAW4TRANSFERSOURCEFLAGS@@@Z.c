/*
 * XREFs of ?GetSourceFlags@CLibraryTransferHelper@@UEAAJPEAUIShellItem@@PEAW4TRANSFERSOURCEFLAGS@@@Z @ 0x1803E9770
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CLibraryTransferHelper::GetSourceFlags(
        CLibraryTransferHelper *this,
        struct IShellItem *a2,
        enum TRANSFERSOURCEFLAGS *a3)
{
  __int64 result; // rax

  result = (*(__int64 (__fastcall **)(_QWORD, struct IShellItem *))(**((_QWORD **)this + 2) + 32LL))(
             *((_QWORD *)this + 2),
             a2);
  if ( (int)result >= 0 )
    *(_DWORD *)a3 |= 0x14u;
  return result;
}
