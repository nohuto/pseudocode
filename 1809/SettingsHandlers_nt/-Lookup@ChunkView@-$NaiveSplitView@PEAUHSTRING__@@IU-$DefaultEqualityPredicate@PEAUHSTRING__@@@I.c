/*
 * XREFs of ?Lookup@ChunkView@?$NaiveSplitView@PEAUHSTRING__@@IU?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$DefaultLifetimeTraits@I@3456@U?$DefaultHashMapOptions@PEAUHSTRING__@@IU?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@@3456@@Internal@Collections@Foundation@Windows@@UEAAJPEAUHSTRING__@@PEAI@Z @ 0x1800F93B0
 * Callers:
 *     Windows::Foundation::Collections::Internal::NaiveSplitView_HSTRING_______ptr64_unsigned_int_Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_HSTRING_______ptr64__Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_HSTRING_______ptr64__Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_unsigned_int__Windows::Foundation::Collections::Internal::DefaultHashMapOptions_HSTRING_______ptr64_unsigned_int_Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_HSTRING_______ptr64_____::IterateOnChunks__lambda_c5516597460f9d7aaf7f03cb8ea6cc71___lambda_704de3bab8d051593a3f854085875d24___ @ 0x1800F5FBC (Windows--Foundation--Collections--Internal--NaiveSplitView_HSTRING_______ptr64_unsi_ea_1800F5FBC.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ??RStringEquals@XWinRT@@QEBAJPEAUHSTRING__@@0PEA_N@Z @ 0x1800F6B88 (--RStringEquals@XWinRT@@QEBAJPEAUHSTRING__@@0PEA_N@Z.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::NaiveSplitView<HSTRING__ *,unsigned int,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<unsigned int>,Windows::Foundation::Collections::Internal::DefaultHashMapOptions<HSTRING__ *,unsigned int,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>>>::ChunkView::Lookup(
        __int64 a1,
        HSTRING a2,
        _DWORD *a3)
{
  __int64 v3; // rax
  bool v4; // di
  int v5; // ebx
  __int64 v9; // rsi
  unsigned int v10; // r12d
  __int64 v11; // r14
  __int64 v12; // rcx
  int v13; // eax
  bool v15; // [rsp+60h] [rbp+8h] BYREF
  HSTRING string; // [rsp+78h] [rbp+20h] BYREF

  v3 = *(_QWORD *)(a1 + 40);
  v4 = 0;
  v5 = 0;
  v15 = 0;
  v9 = 0LL;
  v10 = *(_DWORD *)(v3 + 12);
  while ( (unsigned int)v9 < v10 )
  {
    v11 = *(_QWORD *)(*(_QWORD *)(a1 + 40) + 8 * v9 + 16);
    string = 0LL;
    v5 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v11 + 48LL))(v11, &string);
    if ( v5 >= 0 )
    {
      v13 = XWinRT::StringEquals::operator()(v12, a2, string, &v15);
      v4 = v15;
      v5 = v13;
      if ( v13 >= 0 && v15 )
      {
        v5 = (*(__int64 (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)v11 + 56LL))(v11, a3);
        WindowsDeleteString(string);
        break;
      }
    }
    WindowsDeleteString(string);
    string = 0LL;
    v9 = (unsigned int)(v9 + 1);
    if ( v5 < 0 )
      goto LABEL_13;
  }
  if ( v5 < 0 )
    goto LABEL_13;
  if ( !v4 )
    v5 = -2147483637;
  if ( v5 < 0 )
LABEL_13:
    *a3 = 0;
  return (unsigned int)v5;
}
