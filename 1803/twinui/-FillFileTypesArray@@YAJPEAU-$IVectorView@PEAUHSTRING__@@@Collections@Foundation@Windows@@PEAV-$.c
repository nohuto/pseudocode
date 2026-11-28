/*
 * XREFs of ?FillFileTypesArray@@YAJPEAU?$IVectorView@PEAUHSTRING__@@@Collections@Foundation@Windows@@PEAV?$CDPACoTaskMem@G@@@Z @ 0x1802BC238
 * Callers:
 *     ?_GetConditionForFileTypes@CPickerController@@AEAAJW4PICKER_TYPE@@PEAPEAUICondition@@@Z @ 0x1802B1F64 (-_GetConditionForFileTypes@CPickerController@@AEAAJW4PICKER_TYPE@@PEAPEAUICondition@@@Z.c)
 *     ?v_GetAppExtensionListCondition@CFilePickerController@@EEAAJW4EXTENSIONLIST_PINNED_OPTION@@PEAPEAUICondition@@@Z @ 0x1802C9DD0 (-v_GetAppExtensionListCondition@CFilePickerController@@EEAAJW4EXTENSIONLIST_PINNED_OPTION@@PEAPE.c)
 * Callees:
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??8Internal@Windows@@YA_NAEBVString@01@0@Z @ 0x18010A920 (--8Internal@Windows@@YA_NAEBVString@01@0@Z.c)
 *     ??$?0$01@StringReference@Internal@Windows@@QEAA@AEAY01$$CBG@Z @ 0x1802AC380 (--$-0$01@StringReference@Internal@Windows@@QEAA@AEAY01$$CBG@Z.c)
 *     ?Destroy@?$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAHXZ @ 0x1802AD5DC (-Destroy@-$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAHXZ.c)
 *     ?_AddFileTypeToArray@@YAJPEBGPEAV?$CDPACoTaskMem@G@@@Z @ 0x1802C88A8 (-_AddFileTypeToArray@@YAJPEBGPEAV-$CDPACoTaskMem@G@@@Z.c)
 *     DPA_Create @ 0x1803BB330 (DPA_Create.c)
 *     DPA_DeleteAllPtrs @ 0x1803BB380 (DPA_DeleteAllPtrs.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall FillFileTypesArray(__int64 a1, struct _DPA **a2)
{
  unsigned int v4; // ecx
  signed int v5; // ebx
  HDPA v6; // rax
  unsigned int v7; // edi
  const unsigned __int16 *v8; // rdx
  HSTRING *v9; // rax
  PCWSTR StringRawBuffer; // rax
  unsigned int v12; // [rsp+20h] [rbp-40h] BYREF
  HSTRING string[2]; // [rsp+28h] [rbp-38h] BYREF
  HSTRING v14; // [rsp+38h] [rbp-28h] BYREF

  string[1] = (HSTRING)-2LL;
  CDPA_Base<unsigned short,CTContainer_PolicyCoTaskMem>::Destroy(a2);
  v4 = 0;
  v12 = 0;
  if ( a1 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a1 + 56LL))(a1, &v12);
    v4 = v12;
  }
  else
  {
    v5 = 0;
  }
  if ( v5 >= 0 )
  {
    if ( v4 )
    {
      v6 = g_pfn_DPA_Create(v4 + 1);
      *a2 = v6;
      v5 = v6 == 0LL ? 0x8007000E : 0;
      if ( v6 )
      {
        v5 = _AddFileTypeToArray(L"*", a2);
        v7 = 0;
        if ( v12 )
        {
          while ( v5 >= 0 )
          {
            string[0] = 0LL;
            v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, HSTRING *))(*(_QWORD *)a1 + 48LL))(a1, v7, string);
            if ( v5 >= 0 )
            {
              v9 = Windows::Internal::StringReference::StringReference(&v14, (const unsigned __int16 (*)[2])v8);
              if ( Windows::Internal::operator==(string, v9) )
              {
                if ( *a2 )
                  g_pfn_DPA_DeleteAllPtrs(*a2);
                if ( string[0] )
                  WindowsDeleteString(string[0]);
                return (unsigned int)v5;
              }
              StringRawBuffer = WindowsGetStringRawBuffer(string[0], 0LL);
              v5 = _AddFileTypeToArray(StringRawBuffer, a2);
            }
            if ( string[0] )
              WindowsDeleteString(string[0]);
            if ( ++v7 >= v12 )
              return (unsigned int)v5;
          }
        }
      }
    }
  }
  return (unsigned int)v5;
}
