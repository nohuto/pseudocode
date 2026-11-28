/*
 * XREFs of ?ReportSQM@CPickerSQM@@QEAAXXZ @ 0x18033513C
 * Callers:
 *     ?EnterModalLoopAndGetResults@CPickerController@@UEAAJPEAUHWND__@@PEBUPICKER_PARAMETERS@@PEBUPICKER_CALLER_INFORMATION@@PEAUPICKER_RESULTS@@@Z @ 0x180315CA0 (-EnterModalLoopAndGetResults@CPickerController@@UEAAJPEAUHWND__@@PEBUPICKER_PARAMETERS@@PEBUPICK.c)
 * Callees:
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     memset_0 @ 0x18009EA3F (memset_0.c)
 *     ?WinSqmCreateStringStreamEntryEx@@YAXPEAU_SQM_STREAM_ENTRY_EX@@PEBG@Z @ 0x180144CCC (-WinSqmCreateStringStreamEntryEx@@YAXPEAU_SQM_STREAM_ENTRY_EX@@PEBG@Z.c)
 *     ?_GetPickerSQMType@CPickerSQM@@AEAA?AW4PICKER_SQM_TYPE@1@XZ @ 0x180335BB0 (-_GetPickerSQMType@CPickerSQM@@AEAA-AW4PICKER_SQM_TYPE@1@XZ.c)
 */

void __fastcall CPickerSQM::ReportSQM(CPickerSQM *this)
{
  int PickerSQMType; // edi
  const unsigned __int16 *v3; // rdx
  const unsigned __int16 *v4; // rdx
  int v5; // r9d
  int v6; // r8d
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // rcx
  const unsigned __int16 *v10; // rdx
  unsigned int v11; // eax
  int v12; // eax
  int v13; // r9d
  int v14; // r8d
  _DWORD v15[4]; // [rsp+30h] [rbp-D0h] BYREF
  int v16; // [rsp+40h] [rbp-C0h]
  int v17; // [rsp+44h] [rbp-BCh]
  int v18; // [rsp+48h] [rbp-B8h]
  int v19; // [rsp+50h] [rbp-B0h]
  int v20; // [rsp+54h] [rbp-ACh]
  int v21; // [rsp+58h] [rbp-A8h]
  int v22; // [rsp+60h] [rbp-A0h]
  int v23; // [rsp+64h] [rbp-9Ch]
  int v24; // [rsp+68h] [rbp-98h]
  _DWORD v25[4]; // [rsp+70h] [rbp-90h] BYREF
  _DWORD v26[4]; // [rsp+80h] [rbp-80h] BYREF
  int v27; // [rsp+90h] [rbp-70h]
  int v28; // [rsp+94h] [rbp-6Ch]
  int v29; // [rsp+98h] [rbp-68h]
  _DWORD v30[4]; // [rsp+A0h] [rbp-60h] BYREF
  _DWORD v31[4]; // [rsp+B0h] [rbp-50h] BYREF
  _DWORD v32[4]; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE v33[16]; // [rsp+D0h] [rbp-30h] BYREF
  int v34; // [rsp+E0h] [rbp-20h]
  int v35; // [rsp+E4h] [rbp-1Ch]
  int v36; // [rsp+E8h] [rbp-18h]
  int v37; // [rsp+F0h] [rbp-10h]
  int v38; // [rsp+F4h] [rbp-Ch]
  int v39; // [rsp+F8h] [rbp-8h]
  int v40; // [rsp+100h] [rbp+0h]
  int v41; // [rsp+104h] [rbp+4h]
  int v42; // [rsp+108h] [rbp+8h]
  int v43; // [rsp+110h] [rbp+10h]
  int v44; // [rsp+114h] [rbp+14h]
  int v45; // [rsp+118h] [rbp+18h]

  if ( *((_DWORD *)this + 24) && *(_QWORD *)this && *((_QWORD *)this + 1) )
  {
    PickerSQMType = CPickerSQM::_GetPickerSQMType();
    if ( PickerSQMType == 3 )
    {
      memset_0(v15, 0, 0xB0uLL);
      v3 = (const unsigned __int16 *)*((_QWORD *)this + 2);
      v15[2] = *((unsigned __int8 *)this + 93);
      v18 = *((_DWORD *)this + 14);
      v21 = *((unsigned __int8 *)this + 94);
      v24 = *((_DWORD *)this + 21);
      v15[0] = 16;
      v15[1] = 1;
      v16 = 16;
      v17 = 1;
      v19 = 16;
      v20 = 1;
      v22 = 16;
      v23 = 1;
      WinSqmCreateStringStreamEntryEx((struct _SQM_STREAM_ENTRY_EX *)v25, v3);
      WinSqmCreateStringStreamEntryEx((struct _SQM_STREAM_ENTRY_EX *)v26, *((const unsigned __int16 **)this + 3));
      v4 = (const unsigned __int16 *)*((_QWORD *)this + 4);
      v29 = *((_DWORD *)this + 22);
      v27 = v5;
      v28 = v6;
      WinSqmCreateStringStreamEntryEx((struct _SQM_STREAM_ENTRY_EX *)v30, v4);
      WinSqmCreateStringStreamEntryEx((struct _SQM_STREAM_ENTRY_EX *)v31, *((const unsigned __int16 **)this + 5));
      WinSqmCreateStringStreamEntryEx((struct _SQM_STREAM_ENTRY_EX *)v32, *(const unsigned __int16 **)this);
      WinSqmCreateStringStreamEntryEx((struct _SQM_STREAM_ENTRY_EX *)v33, *((const unsigned __int16 **)this + 1));
      v7 = 9765LL;
      v8 = 11LL;
    }
    else
    {
      if ( PickerSQMType == -1 )
        return;
      memset_0(v15, 0, 0xF0uLL);
      WinSqmCreateStringStreamEntryEx((struct _SQM_STREAM_ENTRY_EX *)v15, *(const unsigned __int16 **)this);
      v9 = *((_QWORD *)this + 6);
      v10 = (const unsigned __int16 *)*((_QWORD *)this + 1);
      v16 = 16;
      v18 = PickerSQMType;
      v17 = 1;
      v21 = *(_DWORD *)(v9 + 4);
      v19 = 16;
      v20 = 1;
      v11 = *(_DWORD *)(v9 + 12);
      v22 = 16;
      v24 = (v11 >> 1) & 1;
      v25[2] = *((_DWORD *)this + 14);
      v26[2] = *((_DWORD *)this + 15);
      v29 = *((_DWORD *)this + 16);
      v30[2] = *((_DWORD *)this + 18);
      v31[2] = *((unsigned __int8 *)this + 92);
      v32[2] = *((_DWORD *)this + 19);
      v23 = 1;
      v25[0] = 16;
      v25[1] = 1;
      v26[0] = 16;
      v26[1] = 1;
      v27 = 16;
      v28 = 1;
      v30[0] = 16;
      v30[1] = 1;
      v31[0] = 16;
      v31[1] = 1;
      v32[0] = 16;
      v32[1] = 1;
      WinSqmCreateStringStreamEntryEx((struct _SQM_STREAM_ENTRY_EX *)v33, v10);
      v7 = 8257LL;
      v36 = *((_DWORD *)this + 17);
      v39 = *((_DWORD *)this + 20);
      v42 = *((_DWORD *)this + 25);
      v12 = *((_DWORD *)this + 26);
      v34 = v13;
      v35 = v14;
      v37 = v13;
      v38 = v14;
      v40 = v13;
      v41 = v14;
      v43 = v13;
      v44 = v14;
      v8 = 15LL;
      v45 = v12;
    }
    WinSqmAddToStreamEx(0LL, v7, v8, v15, 0);
  }
}
