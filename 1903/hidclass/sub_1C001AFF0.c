/*
 * XREFs of sub_1C001AFF0 @ 0x1C001AFF0
 * Callers:
 *     sub_1C001ABA8 @ 0x1C001ABA8 (sub_1C001ABA8.c)
 * Callees:
 *     sub_1C0004CBC @ 0x1C0004CBC (sub_1C0004CBC.c)
 *     sub_1C000AF70 @ 0x1C000AF70 (sub_1C000AF70.c)
 *     __security_check_cookie @ 0x1C000FC50 (__security_check_cookie.c)
 *     sub_1C0012CDC @ 0x1C0012CDC (sub_1C0012CDC.c)
 *     sub_1C001B8A0 @ 0x1C001B8A0 (sub_1C001B8A0.c)
 */

void __fastcall sub_1C001AFF0(
        PDEVICE_OBJECT DeviceObject,
        UCHAR MinorFunction,
        POWER_STATE PowerState,
        __int64 Context,
        PIO_STATUS_BLOCK IoStatus)
{
  unsigned __int16 v6; // r9
  int v7; // r8d
  signed __int32 v8; // eax
  _WORD *v9; // r11
  int v10; // r8d
  unsigned int v11; // r10d
  __int64 v12; // rdx
  _WORD v13[16]; // [rsp+40h] [rbp-68h] BYREF
  _WORD v14[16]; // [rsp+60h] [rbp-48h] BYREF

  if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 && *((_WORD *)off_1C0024008 + 36) )
    sub_1C0012CDC(*((_QWORD *)off_1C0024008 + 8), 5, 9, 64, (__int64)&unk_1C001E168);
  if ( IoStatus )
  {
    if ( IoStatus->Status >= 0 )
    {
      if ( *(_DWORD *)(Context + 1688) )
      {
        v6 = 0;
        v7 = MEMORY[0xFFFFF78000000014];
        v8 = _InterlockedCompareExchange((volatile signed __int32 *)(Context + 1728), 0, 0);
        v9 = *(_WORD **)(Context + 80);
        v10 = v7 - v8;
        if ( v9 )
        {
          if ( v9 != MmBadPointer )
          {
            v11 = *(_DWORD *)(Context + 96);
            if ( v11 )
            {
              do
              {
                if ( v6 >= 0x10u )
                  break;
                v12 = v6++;
                v14[v12] = v9[176 * v12 + 5];
                v13[v12] = v9[176 * v12 + 4];
              }
              while ( v6 < v11 );
              if ( v6 )
                sub_1C001B8A0(
                  Context,
                  _InterlockedCompareExchange((volatile signed __int32 *)(Context + 1720), 0, 0),
                  v10,
                  (unsigned int)v14,
                  (__int64)v13,
                  v6,
                  v11,
                  *(_BYTE *)(Context + 1896));
            }
          }
        }
      }
    }
  }
  *(_QWORD *)(Context + 296) = MmBadPointer;
  *(_DWORD *)(Context + 304) = 1;
  sub_1C000AF70((char *)(Context + 632), 2031);
  sub_1C0004CBC(Context, 0);
  if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
  {
    if ( *((_WORD *)off_1C0024008 + 36) )
      sub_1C0012CDC(*((_QWORD *)off_1C0024008 + 8), 5, 9, 65, (__int64)&unk_1C001E168);
  }
}
