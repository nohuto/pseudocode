/*
 * XREFs of ??_ECSimpleUICommandWithBackgroundColor@@EEAAPEAXI@Z @ 0x180234680
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 *     ??1CSimpleUICommand@@MEAA@XZ @ 0x180228124 (--1CSimpleUICommand@@MEAA@XZ.c)
 */

CSimpleUICommandWithBackgroundColor *__fastcall CSimpleUICommandWithBackgroundColor::`vector deleting destructor'(
        CSimpleUICommandWithBackgroundColor *this,
        char a2)
{
  *(_QWORD *)this = &CSimpleUICommandWithBackgroundColor::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CSimpleUICommandWithBackgroundColor::`vftable'{for `IUICommand2'};
  *((_QWORD *)this + 8) = &CSimpleUICommandWithBackgroundColor::`vftable';
  CSimpleUICommand::~CSimpleUICommand(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
