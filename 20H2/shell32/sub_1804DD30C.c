/*
 * XREFs of sub_1804DD30C @ 0x1804DD30C
 * Callers:
 *     sub_1804DC254 @ 0x1804DC254 (sub_1804DC254.c)
 *     sub_1804DC674 @ 0x1804DC674 (sub_1804DC674.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1804DD30C(IStream *a1, _QWORD *a2)
{
  HRESULT v4; // ebx
  __int64 v5; // rcx
  HRESULT Instance; // eax
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v11; // [rsp+20h] [rbp-28h] BYREF
  CLSID pclsid; // [rsp+28h] [rbp-20h] BYREF

  v4 = ReadClassStm(a1, &pclsid);
  if ( v4 < 0 )
    return (unsigned int)v4;
  v5 = *(_QWORD *)&pclsid.Data1 - 0x42BF2EC226671179LL;
  if ( *(_QWORD *)&pclsid.Data1 == 0x42BF2EC226671179LL )
    v5 = *(_QWORD *)pclsid.Data4 + 0x2A35767AEF9B2C6DLL;
  if ( v5 )
  {
    v7 = *(_QWORD *)&pclsid.Data1 - 0x4D4E468DCDC82860LL;
    if ( *(_QWORD *)&pclsid.Data1 == 0x4D4E468DCDC82860LL )
      v7 = *(_QWORD *)pclsid.Data4 - 0x2CAB23FF98C2E7B7LL;
    if ( v7 )
    {
      v8 = *(_QWORD *)&pclsid.Data1 - 0x4EBDD3BEF6166DADLL;
      if ( *(_QWORD *)&pclsid.Data1 == 0x4EBDD3BEF6166DADLL )
        v8 = *(_QWORD *)pclsid.Data4 + 0x38F17252A164E67CLL;
      if ( v8 )
      {
        v9 = *(_QWORD *)&pclsid.Data1 - 0x44A9E827B77B1CBFLL;
        if ( *(_QWORD *)&pclsid.Data1 == 0x44A9E827B77B1CBFLL )
          v9 = *(_QWORD *)pclsid.Data4 - 0x2A14AAEECF6C3AA3LL;
        if ( v9 )
        {
          v4 = -2147467259;
          goto LABEL_20;
        }
        Instance = CShellItemArrayWithCommonParent_CreateInstance(0LL, &stru_1805F5500, a2);
      }
      else
      {
        Instance = CShellItemArrayAsVirtualizedObjectArray_CreateInstance(0LL, &stru_1805F5500, a2);
      }
    }
    else
    {
      Instance = CShellItemArrayAsCollection_CreateInstance(0LL, &stru_1805F5500, a2);
    }
  }
  else
  {
    Instance = CShellItemArray_CreateInstance(0LL, &stru_1805F5500, a2);
  }
  v4 = Instance;
LABEL_20:
  if ( v4 >= 0 )
  {
    v4 = (**(__int64 (__fastcall ***)(_QWORD, const IID *, __int64 *))*a2)(*a2, &stru_1805FFB48, &v11);
    if ( v4 >= 0 )
      (*(void (__fastcall **)(__int64, IStream *))(*(_QWORD *)v11 + 40LL))(v11, a1);
  }
  return (unsigned int)v4;
}
