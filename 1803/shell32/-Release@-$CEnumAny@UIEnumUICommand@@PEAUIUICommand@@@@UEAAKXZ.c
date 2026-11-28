/*
 * XREFs of ?Release@?$CEnumAny@UIEnumUICommand@@PEAUIUICommand@@@@UEAAKXZ @ 0x1800C68F0
 * Callers:
 *     LegacyEnumTasks @ 0x1800C47C0 (LegacyEnumTasks.c)
 *     ??1?$CComPtr@UIEnumUICommand@@@ATL@@QEAA@XZ @ 0x1800C48B4 (--1-$CComPtr@UIEnumUICommand@@@ATL@@QEAA@XZ.c)
 * Callees:
 *     ??_ECEnumUITasks@@EEAAPEAXI@Z @ 0x1800C69D0 (--_ECEnumUITasks@@EEAAPEAXI@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CEnumAny<IEnumUICommand,IUICommand *>::Release(CEnumUITasks *a1)
{
  __int64 result; // rax
  void *(__fastcall *v2)(CEnumUITasks *__hidden, unsigned int); // rax

  result = (unsigned int)(*((_DWORD *)a1 + 2) - 1);
  *((_DWORD *)a1 + 2) = result;
  if ( (int)result <= 0 )
  {
    v2 = *(void *(__fastcall **)(CEnumUITasks *__hidden, unsigned int))(*(_QWORD *)a1 + 56LL);
    if ( v2 == CEnumUITasks::`vector deleting destructor' )
      CEnumUITasks::`vector deleting destructor'(a1, 1u);
    else
      v2(a1, 1u);
    return 0LL;
  }
  return result;
}
