/*
 * XREFs of sub_1C0032180 @ 0x1C0032180
 * Callers:
 *     sub_1C002F15C @ 0x1C002F15C (sub_1C002F15C.c)
 * Callees:
 *     sub_1C00037F0 @ 0x1C00037F0 (sub_1C00037F0.c)
 *     sub_1C000A390 @ 0x1C000A390 (sub_1C000A390.c)
 *     __security_check_cookie @ 0x1C000FC50 (__security_check_cookie.c)
 *     sub_1C00104C0 @ 0x1C00104C0 (sub_1C00104C0.c)
 *     sub_1C0016188 @ 0x1C0016188 (sub_1C0016188.c)
 *     sub_1C001728C @ 0x1C001728C (sub_1C001728C.c)
 *     sub_1C00174E8 @ 0x1C00174E8 (sub_1C00174E8.c)
 *     sub_1C0017970 @ 0x1C0017970 (sub_1C0017970.c)
 */

void __fastcall sub_1C0032180(__int64 *a1, void *a2)
{
  wchar_t *Data; // rdi
  ULONG v4; // r15d
  __int64 v5; // rax
  int v6; // ebx
  _DEVICE_OBJECT **v7; // rcx
  _DEVICE_OBJECT *v8; // r12
  int v9; // eax
  int v10; // edx
  NTSTATUS Message; // eax
  char *v12; // rsi
  __m128 *PoolWithTag; // rax
  PMESSAGE_RESOURCE_ENTRY *MessageResourceEntry; // [rsp+20h] [rbp-59h]
  PVOID BaseAddress; // [rsp+40h] [rbp-39h] BYREF
  PMESSAGE_RESOURCE_ENTRY v16; // [rsp+48h] [rbp-31h] BYREF
  _OWORD v17[3]; // [rsp+50h] [rbp-29h] BYREF
  __int64 v18; // [rsp+80h] [rbp+7h]
  int v19; // [rsp+88h] [rbp+Fh]
  __int16 v20; // [rsp+8Ch] [rbp+13h]

  BaseAddress = 0LL;
  v19 = 7536761;
  Data = 0LL;
  v20 = 0;
  v4 = (unsigned int)a2;
  v5 = *a1;
  LOBYTE(v6) = 0;
  v17[0] = xmmword_1C0020628;
  v17[1] = xmmword_1C0020638;
  v18 = 0x73002E00730073LL;
  v17[2] = xmmword_1C0020648;
  v7 = *(_DEVICE_OBJECT ***)(v5 + 64);
  v8 = *v7;
  if ( (_DWORD)a2 )
  {
    v9 = sub_1C0016188((__int64)v7, (unsigned __int64 *)&BaseAddress);
    v6 = v9;
    if ( v9 < 0 )
    {
      if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
      {
        LOBYTE(v10) = 2;
        sub_1C000A390(a1[75], v10, 3, 42, (__int64)&unk_1C001E198, *a1, v9);
      }
      sub_1C00174E8();
      goto LABEL_19;
    }
    Message = RtlFindMessage(BaseAddress, 0xBu, 0, v4, &v16);
    v6 = Message;
    if ( Message < 0 )
    {
      if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
      {
        LOBYTE(a2) = 2;
        sub_1C000A390(a1[75], (_DWORD)a2, 3, 43, (__int64)&unk_1C001E198, *a1, Message);
      }
      goto LABEL_19;
    }
    a2 = (void *)(v16->Length - 4LL);
    BaseAddress = a2;
    if ( (unsigned __int64)a2 > 0xFFFFFFFE )
      goto LABEL_19;
    v6 = sub_1C001728C(v16->Text, (unsigned __int64)a2, &BaseAddress);
    if ( v6 >= 0 )
    {
      v12 = (char *)BaseAddress + 90;
      BaseAddress = (char *)BaseAddress + 90;
      PoolWithTag = (__m128 *)ExAllocatePoolWithTag((POOL_TYPE)512, (SIZE_T)BaseAddress, 0x43646948u);
      Data = (wchar_t *)PoolWithTag;
      if ( PoolWithTag )
        sub_1C00104C0(PoolWithTag, 0, (unsigned __int64)v12);
      if ( !Data )
      {
LABEL_19:
        if ( v6 >= 0 )
          goto LABEL_22;
        goto LABEL_20;
      }
      LODWORD(MessageResourceEntry) = v4;
      v6 = sub_1C00037F0(Data, (unsigned __int64)v12, L"%s,#%d;%s", v17, MessageResourceEntry, v16->Text);
      if ( v6 >= 0 )
      {
        v6 = sub_1C001728C(Data, (unsigned __int64)v12, &BaseAddress);
        if ( v6 >= 0 )
        {
          v6 = IoSetDevicePropertyData(v8, &stru_1C001E338, 0, 0, 0x19u, (_DWORD)BaseAddress + 2, Data);
          goto LABEL_19;
        }
      }
    }
    sub_1C0017970();
    goto LABEL_19;
  }
LABEL_20:
  if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
  {
    LOBYTE(a2) = 2;
    sub_1C000A390(a1[75], (_DWORD)a2, 3, 44, (__int64)&unk_1C001E198, *a1, v6);
  }
LABEL_22:
  if ( Data )
    ExFreePoolWithTag(Data, 0);
}
