/*
 * XREFs of Callback @ 0x1C000EED0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C0008240 @ 0x1C0008240 (sub_1C0008240.c)
 *     sub_1C000A390 @ 0x1C000A390 (sub_1C000A390.c)
 *     sub_1C000F190 @ 0x1C000F190 (sub_1C000F190.c)
 *     sub_1C0012CDC @ 0x1C0012CDC (sub_1C0012CDC.c)
 *     sub_1C001BE14 @ 0x1C001BE14 (sub_1C001BE14.c)
 *     sub_1C001BE9C @ 0x1C001BE9C (sub_1C001BE9C.c)
 *     sub_1C001BF24 @ 0x1C001BF24 (sub_1C001BF24.c)
 */

__int64 __fastcall Callback(LPCGUID SettingGuid, int *Value, ULONG ValueLength, _QWORD *Context)
{
  int *v6; // r15
  unsigned int v8; // esi
  unsigned int Data1; // ecx
  char v10; // r14
  char v11; // bp
  int v12; // ebx
  KIRQL v13; // al
  int v14; // ebx
  KIRQL v16; // [rsp+78h] [rbp+10h] BYREF

  v6 = Value;
  v8 = 0;
  if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 && *((_WORD *)off_1C0024008 + 36) )
  {
    LOBYTE(Value) = 5;
    sub_1C0012CDC(*((_QWORD *)off_1C0024008 + 8), (_DWORD)Value, 9, 69, (__int64)&unk_1C001E168);
  }
  if ( v6 && ValueLength == 4 )
  {
    Data1 = SettingGuid->Data1;
    if ( SettingGuid->Data1 == -517785197
      && *(_DWORD *)&SettingGuid->Data2 == 1192225444
      && *(_DWORD *)SettingGuid->Data4 == 1369696157
      && *(_DWORD *)&SettingGuid->Data4[4] == 1912321729 )
    {
      v10 = 1;
      v11 = 0;
    }
    else
    {
      v10 = 0;
      if ( Data1 != 41095189
        || *(_DWORD *)&SettingGuid->Data2 != 1160135952
        || *(_DWORD *)SettingGuid->Data4 != -1578768743
        || *(_DWORD *)&SettingGuid->Data4[4] != -367346306 )
      {
        if ( Data1 == 1877382486
          && *(_DWORD *)&SettingGuid->Data2 == 1201696842
          && *(_DWORD *)SettingGuid->Data4 == -1916656497
          && *(_DWORD *)&SettingGuid->Data4[4] == 1205497747 )
        {
          v14 = *v6;
          if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
          {
            LOBYTE(Value) = 4;
            sub_1C000A390(Context[75], (_DWORD)Value, 9, 72, (__int64)&unk_1C001E168, *Context, *v6);
          }
          LOBYTE(Value) = v14 != 1;
          sub_1C001BE9C(Context, Value);
        }
        goto LABEL_38;
      }
      v11 = 1;
    }
    v12 = *v6;
    if ( *((_DWORD *)Context + 138) == *v6 )
    {
      if ( off_1C0024000 == (_UNKNOWN *)&off_1C0024000 )
        return v8;
      LOBYTE(Value) = 4;
      sub_1C000F190(Context[75], (_DWORD)Value, 9, 70, (__int64)&unk_1C001E168, *Context, *v6);
    }
    else
    {
      *((_DWORD *)Context + 138) = v12;
      if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
      {
        LOBYTE(Value) = 4;
        sub_1C000F190(Context[75], (_DWORD)Value, 9, 71, (__int64)&unk_1C001E168, *Context, v12);
      }
      if ( v10 )
      {
        if ( v12 == 1 )
        {
          sub_1C001BE14(Context, 1LL);
        }
        else if ( !v12 )
        {
          v13 = KeAcquireSpinLockRaiseToDpc(Context + 213);
          *((_DWORD *)Context + 420) &= ~0x100u;
          v16 = v13;
          sub_1C0008240((__int64)Context, &v16);
          KeReleaseSpinLock(Context + 213, v16);
        }
      }
      else if ( v11 )
      {
        if ( v12 )
        {
          sub_1C001BF24(Context, 0LL);
        }
        else
        {
          LOBYTE(Value) = 1;
          sub_1C001BF24(Context, Value);
        }
      }
    }
  }
  else
  {
    v8 = -1073741811;
  }
LABEL_38:
  if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 && *((_WORD *)off_1C0024008 + 36) )
  {
    LOBYTE(Value) = 5;
    sub_1C0012CDC(*((_QWORD *)off_1C0024008 + 8), (_DWORD)Value, 9, 73, (__int64)&unk_1C001E168);
  }
  return v8;
}
