/*
 * XREFs of ?v_GetValue@CMVPEditControl@@EEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180335EB0
 * Callers:
 *     <none>
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800BEC50 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ?_GetChangeOperation@CMVPEditControl@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18033100C (-_GetChangeOperation@CMVPEditControl@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetCurrentAMV@CMVPEditControl@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180331134 (-_GetCurrentAMV@CMVPEditControl@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CMVPEditControl::v_GetValue(CMVPEditControl *this, const struct _GUID *a2, void **a3)
{
  unsigned int v6; // edi
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  unsigned int CurrentAMV; // eax
  _BYTE v13[16]; // [rsp+30h] [rbp-38h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x20000) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)this,
      &Properties_MVPControl_GetValue_Start,
      (__int64)a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v13);
  *a3 = 0LL;
  v6 = -2147467262;
  v7 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IPropertyValue.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IPropertyValue.Data1 )
    v7 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IPropertyValue.Data4;
  if ( !v7 )
    goto LABEL_16;
  v8 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IMultipleValues.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IMultipleValues.Data1 )
    v8 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IMultipleValues.Data4;
  if ( !v8 )
    goto LABEL_16;
  v9 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IAggregateMultipleValues.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IAggregateMultipleValues.Data1 )
    v9 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IAggregateMultipleValues.Data4;
  if ( !v9 )
  {
LABEL_16:
    CurrentAMV = CMVPEditControl::_GetCurrentAMV(this, a2, a3);
    goto LABEL_17;
  }
  v10 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_f917bc8a_1bba_4478_a245_1bde03eb9431.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_f917bc8a_1bba_4478_a245_1bde03eb9431.Data1 )
    v10 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_f917bc8a_1bba_4478_a245_1bde03eb9431.Data4;
  if ( !v10 )
  {
    CurrentAMV = CMVPEditControl::_GetChangeOperation(this, a2, a3);
LABEL_17:
    v6 = CurrentAMV;
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x20000) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)this,
      &Properties_MVPControl_GetValue_Stop,
      (__int64)a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v13);
  return v6;
}
