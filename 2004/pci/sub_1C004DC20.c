/*
 * XREFs of sub_1C004DC20 @ 0x1C004DC20
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C000C724 @ 0x1C000C724 (sub_1C000C724.c)
 *     _guard_dispatch_icall_nop @ 0x1C000F7E0 (_guard_dispatch_icall_nop.c)
 */

NTSTATUS __fastcall sub_1C004DC20(_IRP *Irp, __int64 a2, __int64 a3)
{
  _UNKNOWN **v3; // rax
  _UNKNOWN ***v4; // rbx
  __int64 v5; // r10
  int v6; // r9d
  __int64 v8; // r15
  __int64 v9; // rsi
  unsigned __int16 v10; // r12
  PIRP v11; // rbp
  unsigned __int16 v12; // r13
  _QWORD *v13; // r14
  __int16 v14; // cx
  __int64 v15; // rax
  __int64 v16; // rax
  NTSTATUS v17; // ebx
  __int64 v18; // r10
  _UNKNOWN **v19; // rdx
  int v20; // r12d
  __int64 v21; // r13
  unsigned __int16 v22; // bp
  unsigned __int16 v23; // r15
  _QWORD *v24; // r14
  _UNKNOWN ***v25; // rsi
  __int16 v26; // ax
  __int64 v27; // rcx
  __int64 v29; // rdx
  int v30; // esi
  int v31; // [rsp+28h] [rbp-70h]
  __int64 v32; // [rsp+40h] [rbp-58h]
  struct _KEVENT Event; // [rsp+48h] [rbp-50h] BYREF
  __int64 v36; // [rsp+A8h] [rbp+10h]
  int v37; // [rsp+B8h] [rbp+20h]

  v3 = &off_1C0028AE8;
  v4 = off_1C0028000;
  v5 = *(_QWORD *)(a2 + 32);
  v6 = *((_DWORD *)Irp + 12);
  v8 = *(_QWORD *)(a2 + 24);
  v9 = a2;
  v10 = *(_WORD *)(a2 + 18);
  v11 = Irp;
  v12 = *(_WORD *)(a2 + 16);
  v13 = *(_QWORD **)(a2 + 8);
  v37 = v6;
  v32 = v5;
  *(_OWORD *)&Event.Header.Lock = 0LL;
  if ( &off_1C0028AE8 )
  {
    while ( 1 )
    {
      if ( a3 && *(_DWORD *)a3 == 1147757392 )
      {
        if ( (*((_BYTE *)v3 + 14) & 1) != 0 )
          goto LABEL_30;
      }
      else
      {
        v14 = *((_WORD *)v3 + 7);
        if ( (v14 & 2) != 0 && ((v14 & 4) == 0 || !*(_QWORD *)(a3 + 144)) )
        {
LABEL_30:
          v29 = *v13 - *(_QWORD *)*v3;
          if ( *v13 == *(_QWORD *)*v3 )
            v29 = v13[1] - *((_QWORD *)*v3 + 1);
          if ( !v29 && v10 >= *((_WORD *)v3 + 5) && v10 <= *((_WORD *)v3 + 6) && v12 >= *((_WORD *)v3 + 4) )
          {
            LOBYTE(v31) = v6 == 0;
            v30 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD, __int64, int))v3[3])(
                    a3,
                    v5,
                    v10,
                    v12,
                    v8,
                    v31);
            if ( v30 >= 0 )
            {
              (*(void (__fastcall **)(_QWORD))(v8 + 16))(*(_QWORD *)(v8 + 8));
              *((_DWORD *)v11 + 12) = v30;
              return sub_1C000C724(a3, (__int64)v11);
            }
            v6 = v37;
            v5 = v32;
          }
        }
      }
      v3 = v4[1];
      ++v4;
      if ( !v3 )
      {
        v9 = a2;
        break;
      }
    }
  }
  memset(&Event, 0, sizeof(Event));
  v15 = *((_QWORD *)v11 + 23);
  *(_OWORD *)(v15 - 72) = *(_OWORD *)v15;
  *(_OWORD *)(v15 - 56) = *(_OWORD *)(v15 + 16);
  *(_OWORD *)(v15 - 40) = *(_OWORD *)(v15 + 32);
  *(_QWORD *)(v15 - 24) = *(_QWORD *)(v15 + 48);
  *(_BYTE *)(v15 - 69) = 0;
  KeInitializeEvent(&Event, SynchronizationEvent, 0);
  v16 = *((_QWORD *)v11 + 23);
  *(_QWORD *)(v16 - 16) = sub_1C000E430;
  *(_QWORD *)(v16 - 8) = &Event;
  *(_BYTE *)(v16 - 69) = -32;
  v17 = IofCallDriver(*(PDEVICE_OBJECT *)(a3 + 272), v11);
  if ( v17 == 259 )
  {
    KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
    v17 = *((_DWORD *)v11 + 12);
  }
  if ( v17 != -1073741637 )
    goto LABEL_40;
  v18 = *(_QWORD *)(v9 + 32);
  v19 = &off_1C00287A8;
  v20 = *((_DWORD *)v11 + 12);
  v21 = *(_QWORD *)(v9 + 24);
  v22 = *(_WORD *)(v9 + 18);
  v23 = *(_WORD *)(v9 + 16);
  v24 = *(_QWORD **)(v9 + 8);
  v25 = &off_1C00280D8;
  v36 = v18;
  *(_OWORD *)&Event.Header.Lock = 0LL;
  if ( !&off_1C00287A8 )
  {
LABEL_25:
    v17 = -1073741637;
    goto LABEL_26;
  }
  while ( 1 )
  {
    v26 = *((_WORD *)v19 + 7);
    if ( *(_DWORD *)a3 == 1147757392 )
    {
      if ( (v26 & 1) == 0 )
        goto LABEL_24;
    }
    else if ( (v26 & 2) == 0 || (v26 & 4) != 0 && *(_QWORD *)(a3 + 144) )
    {
      goto LABEL_24;
    }
    v27 = *v24 - *(_QWORD *)*v19;
    if ( *v24 == *(_QWORD *)*v19 )
      v27 = v24[1] - *((_QWORD *)*v19 + 1);
    if ( v27 || v22 < *((_WORD *)v19 + 5) || v22 > *((_WORD *)v19 + 6) || v23 < *((_WORD *)v19 + 4) )
      goto LABEL_24;
    if ( !v20 )
      LOBYTE(v27) = 1;
    LOBYTE(v31) = v27;
    v17 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD, __int64, int))v19[3])(a3, v18, v22, v23, v21, v31);
    if ( v17 >= 0 )
      break;
    v18 = v36;
LABEL_24:
    v19 = v25[1];
    ++v25;
    if ( !v19 )
      goto LABEL_25;
  }
  (*(void (__fastcall **)(_QWORD))(v21 + 16))(*(_QWORD *)(v21 + 8));
LABEL_26:
  v11 = Irp;
  if ( v17 == -1073741637 )
  {
    v17 = *((_DWORD *)Irp + 12);
    goto LABEL_28;
  }
LABEL_40:
  *((_DWORD *)v11 + 12) = v17;
LABEL_28:
  IofCompleteRequest(v11, 0);
  return v17;
}
