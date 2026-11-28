/*
 * XREFs of ?GetSystemAppDataKey@StateSpace@@QEAAJPEAPEAUHKEY__@@PEAGPEAI@Z @ 0x180018090
 * Callers:
 *     GetSystemAppDataKey @ 0x180018010 (GetSystemAppDataKey.c)
 * Callees:
 *     ?GetStructuredSystemAppDataPath@StateSpace@@AEAAJPEAPEAUHKEY__@@PEAPEAUBucketRootPath@1@@Z @ 0x180018160 (-GetStructuredSystemAppDataPath@StateSpace@@AEAAJPEAPEAUHKEY__@@PEAPEAUBucketRootPath@1@@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x180018618 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     RegCloseKey @ 0x1800297A0 (RegCloseKey.c)
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180031720 (-RtlStringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004664C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800DAF24 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall StateSpace::GetSystemAppDataKey(StateSpace *this, HKEY *a2, unsigned __int16 *a3, unsigned int *a4)
{
  int StructuredSystemAppDataPath; // eax
  unsigned int v9; // ebx
  unsigned int v10; // ebx
  int v11; // eax
  HKEY v12; // rcx
  HKEY v14; // [rsp+20h] [rbp-18h] BYREF
  struct StateSpace::BucketRootPath *v15; // [rsp+28h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v15 = 0LL;
  v14 = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>::reset(
    &v14,
    0LL);
  StructuredSystemAppDataPath = StateSpace::GetStructuredSystemAppDataPath(this, &v14, &v15);
  v9 = StructuredSystemAppDataPath;
  if ( StructuredSystemAppDataPath < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x357,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)(unsigned int)StructuredSystemAppDataPath,
      (int)v14);
  }
  else
  {
    v10 = *((_DWORD *)v15 + 2) + 1;
    if ( a3 && *a4 >= v10 )
    {
      v11 = RtlStringCchCopyW(a3, *a4, *(const unsigned __int16 **)v15);
      if ( v11 >= 0 )
      {
        *a4 = v10;
        if ( a2 )
        {
          v12 = 0LL;
          *a2 = v14;
        }
        else
        {
          v12 = v14;
        }
        v9 = 0;
        goto LABEL_8;
      }
      v9 = wil::details::in1diag3::Return_NtStatus(
             retaddr,
             (void *)0x363,
             (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
             (const char *)(unsigned int)v11,
             (int)v14);
    }
    else
    {
      *a4 = v10;
      v9 = -2147024774;
    }
  }
  v12 = v14;
LABEL_8:
  if ( v12 )
    RegCloseKey(v12);
  return v9;
}
