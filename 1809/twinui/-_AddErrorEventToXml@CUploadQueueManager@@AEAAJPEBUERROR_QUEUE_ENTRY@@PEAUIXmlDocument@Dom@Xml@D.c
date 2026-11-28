/*
 * XREFs of ?_AddErrorEventToXml@CUploadQueueManager@@AEAAJPEBUERROR_QUEUE_ENTRY@@PEAUIXmlDocument@Dom@Xml@Data@Windows@@@Z @ 0x1801A9330
 * Callers:
 *     ?_FlushAndUploadErrors@CUploadQueueManager@@AEAAJXZ @ 0x1801A9950 (-_FlushAndUploadErrors@CUploadQueueManager@@AEAAJXZ.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007F9B0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?SerializeError@CJsonSerializer@@QEAAJ_K0PEBGJ11PEAUIJsonArray@Json@Data@Windows@@PEAPEAG@Z @ 0x1801A38E0 (-SerializeError@CJsonSerializer@@QEAAJ_K0PEBGJ11PEAUIJsonArray@Json@Data@Windows@@PEAPEAG@Z.c)
 *     ?SerializeTemplateError@CJsonSerializer@@QEAAJ_K0PEBGJ11PEAPEAG@Z @ 0x1801A4C18 (-SerializeTemplateError@CJsonSerializer@@QEAAJ_K0PEBGJ11PEAPEAG@Z.c)
 *     ?ULONGLONGToPWSTR@LoggerHelpers@@YAJ_KPEAPEAG@Z @ 0x1801A8110 (-ULONGLONGToPWSTR@LoggerHelpers@@YAJ_KPEAPEAG@Z.c)
 *     McTemplateU0zzz @ 0x1801AA82C (McTemplateU0zzz.c)
 *     ?AddEvent@XMLSerializer@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEBG11W4XLSEventType@1@@Z @ 0x1801AB990 (-AddEvent@XMLSerializer@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEBG11W4XLSEventType@1@@Z.c)
 */

__int64 __fastcall CUploadQueueManager::_AddErrorEventToXml(
        CJsonSerializer **this,
        const struct ERROR_QUEUE_ENTRY *a2,
        struct Windows::Data::Xml::Dom::IXmlDocument *a3)
{
  int v6; // ebx
  LoggerHelpers *v7; // r14
  const unsigned __int16 *v8; // r9
  __int64 v9; // r8
  int v10; // eax
  int v11; // ebx
  unsigned __int16 **v12; // r8
  unsigned __int16 *v13; // rsi
  int v14; // edx
  int v15; // ecx
  unsigned __int16 *v17; // [rsp+50h] [rbp-30h] BYREF
  __int64 v18; // [rsp+58h] [rbp-28h]
  __int64 v19; // [rsp+60h] [rbp-20h]
  unsigned __int64 v20; // [rsp+68h] [rbp-18h] BYREF
  __int64 v21; // [rsp+70h] [rbp-10h]
  __int64 v22; // [rsp+78h] [rbp-8h]
  _FILETIME SystemTimeAsFileTime; // [rsp+B8h] [rbp+38h] BYREF
  _FILETIME v24; // [rsp+C8h] [rbp+48h]

  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v17 = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  v6 = *((_DWORD *)a2 + 27);
  v24 = SystemTimeAsFileTime;
  v7 = (LoggerHelpers *)(*(unsigned __int64 *)&SystemTimeAsFileTime / 0x2710 - 11644473600000LL);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
  v8 = (const unsigned __int16 *)*((_QWORD *)a2 + 7);
  v9 = (__int64)v7 - *((_QWORD *)a2 + 6);
  v18 = -1LL;
  v19 = -1LL;
  if ( v6 == 4 )
    v10 = CJsonSerializer::SerializeTemplateError(
            this[22],
            (__int64)v7,
            v9,
            v8,
            *((_DWORD *)a2 + 26),
            *((unsigned __int16 **)a2 + 10),
            *((unsigned __int16 **)a2 + 3),
            &v17);
  else
    v10 = CJsonSerializer::SerializeError(
            this[22],
            (__int64)v7,
            v9,
            v8,
            *((_DWORD *)a2 + 26),
            *((unsigned __int16 **)a2 + 10),
            *((unsigned __int16 **)a2 + 3),
            *((struct Windows::Data::Json::IJsonArray **)a2 + 14),
            &v17);
  v11 = v10;
  if ( v10 >= 0 )
  {
    v20 = 0LL;
    v21 = 0LL;
    v22 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v20);
    v21 = -1LL;
    v22 = -1LL;
    v11 = LoggerHelpers::ULONGLONGToPWSTR(v7, (unsigned __int16 **)&v20, v12);
    if ( v11 >= 0 )
    {
      v13 = v17;
      v11 = XMLSerializer::AddEvent(a3, *(_QWORD *)a2, v20, v17, 0);
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
        McTemplateU0zzz(v15, v14, *(_QWORD *)a2, v20, (__int64)v13);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v20);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
  return (unsigned int)v11;
}
