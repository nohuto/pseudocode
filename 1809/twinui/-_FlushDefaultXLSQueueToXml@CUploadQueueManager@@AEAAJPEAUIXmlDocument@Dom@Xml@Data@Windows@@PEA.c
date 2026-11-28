/*
 * XREFs of ?_FlushDefaultXLSQueueToXml@CUploadQueueManager@@AEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAI@Z @ 0x1801A9E2C
 * Callers:
 *     ?_FlushAndUploadUserEvents@CUploadQueueManager@@AEAAJXZ @ 0x1801A9C74 (-_FlushAndUploadUserEvents@CUploadQueueManager@@AEAAJXZ.c)
 * Callees:
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18003BD7C (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007F9B0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180084288 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?RemoveAll@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXXZ @ 0x180092798 (-RemoveAll@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardCompareHel.c)
 *     ?ULONGLONGToPWSTR@LoggerHelpers@@YAJ_KPEAPEAG@Z @ 0x1801A8110 (-ULONGLONGToPWSTR@LoggerHelpers@@YAJ_KPEAPEAG@Z.c)
 *     ?_CleanDefaultUserQueue@CUploadQueueManager@@AEAAXPEAV?$CCoSimpleArray@PEAUXLS_QUEUE_ENTRY@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUXLS_QUEUE_ENTRY@@@@@@@Z @ 0x1801A9658 (-_CleanDefaultUserQueue@CUploadQueueManager@@AEAAXPEAV-$CCoSimpleArray@PEAUXLS_QUEUE_ENTRY@@$0PP.c)
 *     McTemplateU0zzz @ 0x1801AA82C (McTemplateU0zzz.c)
 *     ?AddEvent@XMLSerializer@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEBG11W4XLSEventType@1@@Z @ 0x1801AB990 (-AddEvent@XMLSerializer@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEBG11W4XLSEventType@1@@Z.c)
 */

__int64 __fastcall CUploadQueueManager::_FlushDefaultXLSQueueToXml(
        RTL_SRWLOCK *this,
        struct Windows::Data::Xml::Dom::IXmlDocument *a2,
        unsigned int *a3)
{
  int v6; // esi
  PVOID Ptr; // rax
  _QWORD **v8; // r14
  unsigned __int64 v9; // r15
  PVOID v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rdi
  unsigned __int16 **v13; // r8
  int v14; // edx
  int v15; // ecx
  unsigned __int64 v17; // [rsp+30h] [rbp-40h] BYREF
  __int64 v18; // [rsp+38h] [rbp-38h]
  __int64 v19; // [rsp+40h] [rbp-30h]
  _QWORD v20[5]; // [rsp+48h] [rbp-28h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+A0h] [rbp+30h] BYREF
  _FILETIME v22; // [rsp+B0h] [rbp+40h]

  v6 = 0;
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive((RTL_SRWLOCK **)&SystemTimeAsFileTime, this + 15);
  Ptr = this[18].Ptr;
  v8 = (_QWORD **)this[16].Ptr;
  v9 = (unsigned __int64)this[17].Ptr;
  this[16].Ptr = 0LL;
  this[18].Ptr = 0LL;
  this[17].Ptr = 0LL;
  v20[2] = Ptr;
  v10 = this[19].Ptr;
  this[19].Ptr = 0LL;
  v20[3] = v10;
  v20[0] = v8;
  v20[1] = v9;
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((RTL_SRWLOCK **)&SystemTimeAsFileTime);
  *a3 = v9;
  v12 = 0LL;
  do
  {
    if ( (unsigned int)v12 >= v9 )
      break;
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    v17 = 0LL;
    v18 = 0LL;
    v19 = 0LL;
    v22 = SystemTimeAsFileTime;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
    v18 = -1LL;
    v19 = -1LL;
    v6 = LoggerHelpers::ULONGLONGToPWSTR(
           (LoggerHelpers *)(*(unsigned __int64 *)&v22 / 0x2710 - 11644473600000LL),
           (unsigned __int16 **)&v17,
           v13);
    if ( v6 >= 0 )
    {
      v6 = XMLSerializer::AddEvent(a2, *v8[v12], v17, v8[v12][3], *((_DWORD *)v8[v12] + 12));
      if ( v6 >= 0 && (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
        McTemplateU0zzz(v15, v14, *v8[v12], v17, v8[v12][3]);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
    v12 = (unsigned int)(v12 + 1);
  }
  while ( v6 >= 0 );
  if ( v6 >= 0 )
    CUploadQueueManager::_CleanDefaultUserQueue(v11, v20);
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)v20);
  return (unsigned int)v6;
}
