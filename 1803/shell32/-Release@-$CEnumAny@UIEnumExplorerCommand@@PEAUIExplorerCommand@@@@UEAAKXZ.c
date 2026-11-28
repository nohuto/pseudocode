/*
 * XREFs of ?Release@?$CEnumAny@UIEnumExplorerCommand@@PEAUIExplorerCommand@@@@UEAAKXZ @ 0x1800C6720
 * Callers:
 *     ?CreateInstance@CEnumExplorerCommandOnEnumUICommand@@SAJPEAUIEnumUICommand@@PEAPEAUIEnumExplorerCommand@@@Z @ 0x1800C4710 (-CreateInstance@CEnumExplorerCommandOnEnumUICommand@@SAJPEAUIEnumUICommand@@PEAPEAUIEnumExplorer.c)
 *     ??1?$CComPtr@UIEnumExplorerCommand@@@ATL@@QEAA@XZ @ 0x1800C4880 (--1-$CComPtr@UIEnumExplorerCommand@@@ATL@@QEAA@XZ.c)
 * Callees:
 *     ??_GCEnumExplorerCommandOnEnumUICommand@@UEAAPEAXI@Z @ 0x1800C6800 (--_GCEnumExplorerCommandOnEnumUICommand@@UEAAPEAXI@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CEnumAny<IEnumExplorerCommand,IExplorerCommand *>::Release(CEnumExplorerCommandOnEnumUICommand *a1)
{
  __int64 result; // rax
  void *(__fastcall *v2)(CEnumExplorerCommandOnEnumUICommand *__hidden, unsigned int); // rax

  result = (unsigned int)(*((_DWORD *)a1 + 2) - 1);
  *((_DWORD *)a1 + 2) = result;
  if ( (int)result <= 0 )
  {
    v2 = *(void *(__fastcall **)(CEnumExplorerCommandOnEnumUICommand *__hidden, unsigned int))(*(_QWORD *)a1 + 56LL);
    if ( v2 == CEnumExplorerCommandOnEnumUICommand::`scalar deleting destructor' )
      CEnumExplorerCommandOnEnumUICommand::`scalar deleting destructor'(a1, 1u);
    else
      v2(a1, 1u);
    return 0LL;
  }
  return result;
}
