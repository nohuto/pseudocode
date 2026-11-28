/*
 * XREFs of ?GetDifferenceInMinutes@BroadcastDVRComponent@@AEAAJPEBU_SYSTEMTIME@@PEBU_FILETIME@@PEA_K@Z @ 0x180181AE8
 * Callers:
 *     ?QueueNotifyGameBarForKGLUpdateIfNecessary@BroadcastDVRComponent@@AEAAJPEAK0@Z @ 0x180056BB8 (-QueueNotifyGameBarForKGLUpdateIfNecessary@BroadcastDVRComponent@@AEAAJPEAK0@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180111098 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall BroadcastDVRComponent::GetDifferenceInMinutes(
        BroadcastDVRComponent *this,
        const _SYSTEMTIME *time1,
        _ULARGE_INTEGER *fileTime2,
        unsigned __int64 *minutes)
{
  unsigned int v6; // edx
  const char *v8; // r9
  _ULARGE_INTEGER v9; // rcx
  void *retaddr; // [rsp+28h] [rbp+0h]
  _ULARGE_INTEGER largeTime2; // [rsp+30h] [rbp+8h] BYREF

  largeTime2.QuadPart = (unsigned __int64)this;
  if ( !time1 )
  {
    v6 = 1110;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v6,
      "shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
      -2147467261);
    return 2147500035LL;
  }
  if ( !fileTime2 )
  {
    v6 = 1111;
    goto LABEL_3;
  }
  if ( !minutes )
  {
    v6 = 1112;
    goto LABEL_3;
  }
  if ( !SystemTimeToFileTime(time1, (LPFILETIME)&largeTime2) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             0x45Cu,
             "shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
             v8);
  v9 = largeTime2;
  largeTime2 = *fileTime2;
  *minutes = (v9.QuadPart - largeTime2.QuadPart) / 0x23C34600;
  return 0LL;
}
