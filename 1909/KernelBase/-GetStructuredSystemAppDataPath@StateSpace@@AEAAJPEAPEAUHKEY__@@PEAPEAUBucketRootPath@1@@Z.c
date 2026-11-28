/*
 * XREFs of ?GetStructuredSystemAppDataPath@StateSpace@@AEAAJPEAPEAUHKEY__@@PEAPEAUBucketRootPath@1@@Z @ 0x1800022F4
 * Callers:
 *     ?CreateSystemAppDataRoamingSubkey@StateSpace@@QEAAJPEAPEAUHKEY__@@@Z @ 0x180001BCC (-CreateSystemAppDataRoamingSubkey@StateSpace@@QEAAJPEAPEAUHKEY__@@@Z.c)
 *     ?GetSystemAppDataKey@StateSpace@@QEAAJPEAPEAUHKEY__@@PEAGPEAI@Z @ 0x18000A388 (-GetSystemAppDataKey@StateSpace@@QEAAJPEAPEAUHKEY__@@PEAGPEAI@Z.c)
 *     ?OpenSystemAppDataRoamingSubkey@StateSpace@@QEAAJKPEAPEAUHKEY__@@@Z @ 0x180090138 (-OpenSystemAppDataRoamingSubkey@StateSpace@@QEAAJKPEAPEAUHKEY__@@@Z.c)
 * Callees:
 *     ??$?8V?$unique_storage@U?$resource_policy@PEAU_ACL@@P6AXPEAX@Z$1?RtlFreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@YA_NAEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_ACL@@P6AXPEAX@Z$1?RtlFreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@0@$$T@Z @ 0x1800022E4 (--$-8V-$unique_storage@U-$resource_policy@PEAU_ACL@@P6AXPEAX@Z$1-RtlFreeProcessHeap@details@wil@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFE0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?RtlFreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180023D18 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-RtlFreeProcessHeap@detai.c)
 *     ?RtlStringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18002556C (-RtlStringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800284D8 (-RtlStringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800DA7A4 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall StateSpace::GetStructuredSystemAppDataPath(
        StateSpace *this,
        HKEY *a2,
        struct StateSpace::BucketRootPath **a3)
{
  struct StateSpace::BucketRootPath *v3; // rsi
  unsigned int v4; // ebx
  __int64 result; // rax
  __int64 v9; // r13
  unsigned __int16 *v10; // rbp
  int v11; // eax
  __int64 v12; // rdx
  int v13; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  unsigned __int16 *Heap; // [rsp+50h] [rbp+8h] BYREF

  v3 = (StateSpace *)((char *)this + 56);
  v4 = 0;
  if ( *((_QWORD *)this + 7) )
  {
    *a2 = HKEY_USERS;
    result = 0LL;
    *a3 = v3;
    return result;
  }
  v9 = *((unsigned int *)this + 8) + 98LL + *((unsigned int *)this + 13);
  Heap = (unsigned __int16 *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2 * v9 + 2);
  v10 = Heap;
  if ( wil::operator==<wil::details::unique_storage<wil::details::resource_policy<_ACL *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,_ACL *,_ACL *,0,std::nullptr_t>>>(&Heap) )
  {
    v4 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5B1,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)0x8007000ELL,
      v13);
  }
  else
  {
    v11 = RtlStringCchCopyW(v10, (unsigned int)(*((_DWORD *)this + 13) + 1), *((const unsigned __int16 **)this + 2));
    if ( v11 >= 0 )
    {
      v11 = RtlStringCchCatW(
              v10,
              v9 + 1,
              L"\\Software\\Classes\\Local Settings\\Software\\Microsoft\\Windows\\CurrentVersion\\AppModel\\SystemAppData\\");
      if ( v11 >= 0 )
      {
        v11 = RtlStringCchCatW(v10, v9 + 1, *((const unsigned __int16 **)this + 3));
        if ( v11 >= 0 )
        {
          *(_QWORD *)v3 = v10;
          *((_DWORD *)this + 16) = v9;
          *a2 = HKEY_USERS;
          Heap = 0LL;
          *a3 = v3;
          goto LABEL_13;
        }
        v12 = 1466LL;
      }
      else
      {
        v12 = 1463LL;
      }
    }
    else
    {
      v12 = 1460LL;
    }
    v4 = wil::details::in1diag3::Return_NtStatus(
           retaddr,
           (void *)v12,
           (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
           (const char *)(unsigned int)v11,
           v13);
  }
LABEL_13:
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&Heap);
  return v4;
}
