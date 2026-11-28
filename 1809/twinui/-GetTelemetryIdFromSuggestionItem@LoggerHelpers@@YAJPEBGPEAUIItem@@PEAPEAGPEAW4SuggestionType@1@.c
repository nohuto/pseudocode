/*
 * XREFs of ?GetTelemetryIdFromSuggestionItem@LoggerHelpers@@YAJPEBGPEAUIItem@@PEAPEAGPEAW4SuggestionType@1@@Z @ 0x1801A7910
 * Callers:
 *     _lambda_cf17cd31af086cbf4d365df70386f80d_::operator() @ 0x18018B92C (_lambda_cf17cd31af086cbf4d365df70386f80d_--operator().c)
 *     ?LogSuggestionContextMenuClick@CConnectedSearchShellService@@UEAAJPEBGPEAUIItem@@0@Z @ 0x180191860 (-LogSuggestionContextMenuClick@CConnectedSearchShellService@@UEAAJPEBGPEAUIItem@@0@Z.c)
 *     ?_SerializeAndAddItemLayoutUrlToArray@CJsonSerializer@@AEAAJPEBGPEAUISuggestionLayoutItem@@PEAUIJsonArray@Json@Data@Windows@@@Z @ 0x1801A60A8 (-_SerializeAndAddItemLayoutUrlToArray@CJsonSerializer@@AEAAJPEBGPEAUISuggestionLayoutItem@@PEAUI.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18001DE40 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007F9B0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?GetPropStringFromItem@LoggerHelpers@@YAJPEAUIItem@@AEBU_tagpropertykey@@PEAPEAG@Z @ 0x1801A7424 (-GetPropStringFromItem@LoggerHelpers@@YAJPEAUIItem@@AEBU_tagpropertykey@@PEAPEAG@Z.c)
 *     ?GetTypeFromSuggestionItem@LoggerHelpers@@YAJPEBGPEAUIItem@@PEAW4SuggestionType@1@@Z @ 0x1801A7A80 (-GetTypeFromSuggestionItem@LoggerHelpers@@YAJPEBGPEAUIItem@@PEAW4SuggestionType@1@@Z.c)
 */

__int64 __fastcall LoggerHelpers::GetTelemetryIdFromSuggestionItem(
        LoggerHelpers *this,
        unsigned __int16 *a2,
        struct IItem *a3,
        unsigned __int16 **a4)
{
  int TypeFromSuggestionItem; // edi
  int v8; // ebx
  const unsigned __int16 *v9; // rdx
  unsigned __int16 **v10; // r9
  int PropStringFromItem; // eax
  PWSTR v12; // rax
  PWSTR v14[4]; // [rsp+20h] [rbp-20h] BYREF
  int v15; // [rsp+70h] [rbp+30h] BYREF

  *(_QWORD *)a3 = 0LL;
  TypeFromSuggestionItem = LoggerHelpers::GetTypeFromSuggestionItem(
                             this,
                             a2,
                             (struct IItem *)&v15,
                             (enum LoggerHelpers::SuggestionType *)a4);
  if ( TypeFromSuggestionItem >= 0 )
  {
    memset(v14, 0, 24);
    v8 = v15;
    if ( v15 > 6 )
    {
      if ( v15 == 7 )
      {
        v9 = L"Charm.Local,21.1";
        goto LABEL_26;
      }
      if ( v15 != 8 )
      {
        switch ( v15 )
        {
          case 9:
            v9 = L"Charm.Local,23.1";
            goto LABEL_26;
          case 10:
            v9 = L"Charm.Local,24.1";
            goto LABEL_26;
          case 11:
            v9 = L"Charm.Local,25.1";
            goto LABEL_26;
        }
        goto LABEL_20;
      }
    }
    else
    {
      if ( v15 == 6 )
      {
        v9 = L"Charm.Local,20.1";
        goto LABEL_26;
      }
      if ( v15 < 0 )
        goto LABEL_20;
      if ( v15 > 1 )
      {
        switch ( v15 )
        {
          case 2:
            v9 = L"Charm.Local,16.1";
            goto LABEL_26;
          case 3:
            v9 = L"Charm.Local,17.1";
            goto LABEL_26;
          case 4:
            v9 = L"Charm.Local,18.1";
            goto LABEL_26;
          case 5:
            v9 = L"Charm.Local,19.1";
LABEL_26:
            PropStringFromItem = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                                   (__int64)v14,
                                   v9,
                                   0xFFFFFFFFFFFFFFFFuLL);
            goto LABEL_27;
        }
LABEL_20:
        TypeFromSuggestionItem = -2147024809;
LABEL_30:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v14);
        return (unsigned int)TypeFromSuggestionItem;
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v14);
    v14[1] = (PWSTR)-1LL;
    v14[2] = (PWSTR)-1LL;
    PropStringFromItem = LoggerHelpers::GetPropStringFromItem(
                           (LoggerHelpers *)a2,
                           (struct IItem *)&PKEY_ConnectedSearch_TelemetryId,
                           v14,
                           v10);
LABEL_27:
    TypeFromSuggestionItem = PropStringFromItem;
    if ( PropStringFromItem >= 0 )
    {
      v12 = v14[0];
      memset(v14, 0, 24);
      *(_QWORD *)a3 = v12;
      if ( a4 )
        *(_DWORD *)a4 = v8;
    }
    goto LABEL_30;
  }
  return (unsigned int)TypeFromSuggestionItem;
}
