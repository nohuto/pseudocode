/*
 * XREFs of ??0CSimpleUICommandWithBackgroundColor@@QAE@PAUIUnknown@@PAVCSimpleTaskItem@@HK@Z @ 0x69A96F3E
 * Callers:
 *     ?Create_SimpleUICommandWithBackgroundColor@@YGJPAUIUnknown@@PAVCSimpleTaskItem@@HPAUIEnumUICommand@@KABU_GUID@@PAPAX@Z @ 0x69A97E74 (-Create_SimpleUICommandWithBackgroundColor@@YGJPAUIUnknown@@PAVCSimpleTaskItem@@HPAUIEnumUIComma.c)
 * Callees:
 *     ??0CSimpleUICommand@@IAE@PAUIUnknown@@PAVCSimpleTaskItem@@HPAUIEnumUICommand@@@Z @ 0x69A8D85F (--0CSimpleUICommand@@IAE@PAUIUnknown@@PAVCSimpleTaskItem@@HPAUIEnumUICommand@@@Z.c)
 */

CSimpleUICommandWithBackgroundColor *__thiscall CSimpleUICommandWithBackgroundColor::CSimpleUICommandWithBackgroundColor(
        CSimpleUICommandWithBackgroundColor *this,
        struct IUnknown *a2,
        struct CSimpleTaskItem *a3,
        int a4,
        unsigned int a5)
{
  CSimpleUICommandWithBackgroundColor *result; // eax

  CSimpleUICommand::CSimpleUICommand(this, a2, a3, 0, this);
  *((_DWORD *)this + 9) = a5;
  result = this;
  *(_DWORD *)this = &CSimpleUICommandWithBackgroundColor::`vftable'{for `CObjectWithSite'};
  *((_DWORD *)this + 2) = &CSimpleUICommandWithBackgroundColor::`vftable'{for `IUICommand2'};
  *((_DWORD *)this + 8) = &CSimpleUICommandWithBackgroundColor::`vftable';
  return result;
}
