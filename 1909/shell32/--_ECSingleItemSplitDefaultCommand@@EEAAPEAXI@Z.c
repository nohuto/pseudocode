/*
 * XREFs of ??_ECSingleItemSplitDefaultCommand@@EEAAPEAXI@Z @ 0x1802346E0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800D6C54 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ??1CSimpleUICommand@@MEAA@XZ @ 0x180228124 (--1CSimpleUICommand@@MEAA@XZ.c)
 */

CSingleItemSplitDefaultCommand *__fastcall CSingleItemSplitDefaultCommand::`vector deleting destructor'(
        CSingleItemSplitDefaultCommand *this,
        char a2)
{
  *(_QWORD *)this = &CSingleItemSplitDefaultCommand::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CSingleItemSplitDefaultCommand::`vftable'{for `IUICommand2'};
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 8) + 16LL))(*((_QWORD *)this + 8));
  SafeRelease<IShellItemArray>((__int64 *)this + 9);
  CSimpleUICommand::~CSimpleUICommand(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
