/*
 * XREFs of ?GetInterfaceSafetyOptions@CObjectSafety@@UEAAJAEBU_GUID@@PEAK1@Z @ 0x18052E710
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CObjectSafety::GetInterfaceSafetyOptions(
        CObjectSafety *this,
        const struct _GUID *a2,
        unsigned int *a3,
        unsigned int *a4)
{
  __int64 v4; // rax
  __int64 result; // rax

  v4 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IDispatch.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IDispatch.Data1 )
    v4 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IDispatch.Data4;
  if ( v4 )
  {
    *a3 = 0;
    result = 2147500034LL;
    *a4 = 0;
  }
  else
  {
    if ( a3 )
      *a3 = 3;
    *a4 = *((_DWORD *)this + 2);
    return 0LL;
  }
  return result;
}
