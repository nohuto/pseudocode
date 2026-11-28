/*
 * XREFs of ShimGetFwdLayerArrivalIFInfo @ 0x1C01255B8
 * Callers:
 *     ShimIpForwardDiscard @ 0x1C0125694 (ShimIpForwardDiscard.c)
 * Callees:
 *     IppDereferenceInterface @ 0x1C00279CC (IppDereferenceInterface.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0080AD0 (WfpReportSysErrorAsNtStatus.c)
 *     IppInspectFindInterfaceByIndex @ 0x1C0152094 (IppInspectFindInterfaceByIndex.c)
 */

__int64 __fastcall ShimGetFwdLayerArrivalIFInfo(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v5; // rbx
  __int64 v6; // rsi
  unsigned int v8; // eax
  __int64 result; // rax
  __int64 InterfaceByIndex; // rax
  int v11; // ebp
  __int64 v12; // rax
  __int64 v13; // [rsp+38h] [rbp+10h] BYREF

  v5 = a5;
  v6 = 0LL;
  v13 = 0LL;
  v8 = *(_DWORD *)(a2 + 272);
  if ( !v8 )
    goto LABEL_2;
  if ( v8 == *(_DWORD *)(a3 + 8) )
  {
    v11 = *(_DWORD *)(a3 + 56);
  }
  else
  {
    InterfaceByIndex = IppInspectFindInterfaceByIndex(a1, 0LL, v8);
    a1 = InterfaceByIndex;
    if ( !InterfaceByIndex )
    {
LABEL_2:
      result = WfpReportSysErrorAsNtStatus(a1, (int)"ShimGetFwdLayerArrivalIFInfo", -1073741275);
      v6 = result;
      goto LABEL_8;
    }
    v13 = *(_QWORD *)(InterfaceByIndex + 16);
    v11 = *(_DWORD *)(InterfaceByIndex + 56);
    IppDereferenceInterface((PVOID)InterfaceByIndex);
  }
  v12 = 2LL * *(unsigned __int16 *)(a4 + 32);
  *(_DWORD *)(v5 + 8 * v12) = 4;
  *(_QWORD *)(v5 + 8 * v12 + 8) = &v13;
  result = 2LL * *(unsigned __int16 *)(a4 + 34);
  *(_DWORD *)(v5 + 8 * result) = 3;
  *(_DWORD *)(v5 + 8 * result + 8) = v11;
LABEL_8:
  if ( v6 )
  {
    *(_DWORD *)(v5 + 16LL * *(unsigned __int16 *)(a4 + 32)) = 0;
    result = 2LL * *(unsigned __int16 *)(a4 + 34);
    *(_DWORD *)(v5 + 8 * result + 8) = 0;
    *(_DWORD *)(v5 + 8 * result) = 3;
  }
  return result;
}
