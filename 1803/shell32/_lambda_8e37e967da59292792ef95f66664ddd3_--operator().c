/*
 * XREFs of _lambda_8e37e967da59292792ef95f66664ddd3_::operator() @ 0x18036E1F4
 * Callers:
 *     StateRepoHelpers::IterateThroughOneOrMultiplePropertySets__lambda_8e37e967da59292792ef95f66664ddd3___ @ 0x18036DA38 (StateRepoHelpers--IterateThroughOneOrMultiplePropertySets__lambda_8e37e967da59292792ef95f66664dd.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?LookupStringInPropertySet@StateRepoHelpers@@YAJPEAUIInspectable@@PEBGPEAPEAUHSTRING__@@@Z @ 0x1801BBC34 (-LookupStringInPropertySet@StateRepoHelpers@@YAJPEAUIInspectable@@PEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?ParseCLSID@StateRepoHelpers@@YAJPEBGPEAU_GUID@@@Z @ 0x180372374 (-ParseCLSID@StateRepoHelpers@@YAJPEBGPEAU_GUID@@@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@U_GUID@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@U_GUID@@@@V?$CSimpleArrayStandardCompareHelper@U_GUID@@@@V?$CSimpleArrayStandardMergeHelper@U_GUID@@@@@@QEAAJ_K0@Z @ 0x180374B6C (-_EnsureCapacity@-$CTSimpleArray@U_GUID@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@U_GUID@@@@V-$CSimpleArr.c)
 */

__int64 __fastcall lambda_8e37e967da59292792ef95f66664ddd3_::operator()(_QWORD *a1, StateRepoHelpers *a2)
{
  HSTRING *v4; // r9
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // rdx
  StateRepoHelpers *StringRawBuffer; // rax
  struct _GUID *v9; // r8
  _QWORD *v10; // rbx
  __int64 v11; // rdx
  _OWORD *v12; // rdx
  HSTRING string; // [rsp+20h] [rbp-28h] BYREF
  unsigned __int16 v15[8]; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  WindowsDeleteString(0LL);
  string = 0LL;
  v5 = StateRepoHelpers::LookupStringInPropertySet(
         a2,
         (struct IInspectable *)&stru_180598B70,
         (struct IInspectable *)&string,
         v4);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 1320LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (__int64)"shell\\shell32\\syncrootmanager.cpp",
      (const char *)(unsigned int)v5);
    goto LABEL_11;
  }
  StringRawBuffer = (StateRepoHelpers *)WindowsGetStringRawBuffer(string, 0LL);
  v5 = StateRepoHelpers::ParseCLSID(StringRawBuffer, v15, v9);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 1323LL;
    goto LABEL_5;
  }
  v10 = (_QWORD *)*a1;
  v11 = *(_QWORD *)(*a1 + 8LL);
  if ( v11 != *(_QWORD *)(*a1 + 24LL)
    || (int)CTSimpleArray<_GUID,4294967294,CTPolicyCoTaskMem<_GUID>,CSimpleArrayStandardCompareHelper<_GUID>,CSimpleArrayStandardMergeHelper<_GUID>>::_EnsureCapacity(
              *a1,
              v11 + 1) >= 0 )
  {
    ++v10[1];
    v12 = (_OWORD *)(16LL * v10[1] + *v10 - 16LL);
    if ( v12 )
      *v12 = *(_OWORD *)v15;
  }
  v6 = 0;
LABEL_11:
  WindowsDeleteString(string);
  return v6;
}
