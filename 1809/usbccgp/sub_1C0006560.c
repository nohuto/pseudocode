/*
 * XREFs of sub_1C0006560 @ 0x1C0006560
 * Callers:
 *     sub_1C00211C0 @ 0x1C00211C0 (sub_1C00211C0.c)
 * Callees:
 *     sub_1C00055E0 @ 0x1C00055E0 (sub_1C00055E0.c)
 *     sub_1C000C650 @ 0x1C000C650 (sub_1C000C650.c)
 *     sub_1C000D000 @ 0x1C000D000 (sub_1C000D000.c)
 */

_QWORD *__fastcall sub_1C0006560(__int64 a1, struct _USB_CONFIGURATION_DESCRIPTOR *a2)
{
  UCHAR bNumInterfaces; // al
  struct _USB_CONFIGURATION_DESCRIPTOR *v3; // rsi
  _QWORD *PoolWithTag; // rax
  int v6; // edx
  _QWORD *v7; // rbp
  unsigned int v8; // ebx
  LONG v9; // edi
  PUSB_INTERFACE_DESCRIPTOR v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rax
  int v14; // edx

  bNumInterfaces = a2->bNumInterfaces;
  v3 = a2;
  if ( !bNumInterfaces )
  {
    v7 = 0LL;
    LOBYTE(a2) = 2;
    sub_1C00055E0(*(_QWORD *)(a1 + 1368), (_DWORD)a2, 8, 12, (__int64)&unk_1C00152A8);
    sub_1C000C650(a1, -1073741668, 0, -1610612730, 811748937, (__int64)v3, 9);
    return v7;
  }
  PoolWithTag = ExAllocatePoolWithTag(PoolType, 16 * (bNumInterfaces + 1LL), 0x43627355u);
  v7 = PoolWithTag;
  if ( !PoolWithTag )
  {
    v7 = 0LL;
    LOBYTE(v6) = 2;
    sub_1C00055E0(*(_QWORD *)(a1 + 1368), v6, 8, 11, (__int64)&unk_1C00152A8);
    sub_1C000C650(a1, -1073741670, 0, -1610612731, 1229870156, 0LL, 0);
    return v7;
  }
  sub_1C000D000(PoolWithTag, 0LL, 16 * (v3->bNumInterfaces + 1LL));
  v8 = 0;
  v9 = 0;
  if ( !v3->bNumInterfaces )
  {
LABEL_8:
    v12 = 2LL * v8;
    v7[v12] = 0LL;
    v7[v12 + 1] = 0LL;
    return v7;
  }
  while ( 1 )
  {
    v10 = USBD_ParseConfigurationDescriptorEx(v3, v3, v9, 0, -1, -1, -1);
    if ( v10 )
    {
      v11 = 2LL * v8++;
      v7[v11] = v10;
      v7[v11 + 1] = 0LL;
    }
    if ( (unsigned int)++v9 > 0x100 )
      break;
    if ( v8 >= v3->bNumInterfaces )
      goto LABEL_8;
  }
  ExFreePoolWithTag(v7, 0x43627355u);
  LOBYTE(v14) = 2;
  sub_1C00055E0(*(_QWORD *)(a1 + 1368), v14, 8, 10, (__int64)&unk_1C00152A8);
  sub_1C000C650(a1, -1073741668, 0, -1610612730, 1229870159, (__int64)v3, 9);
  return 0LL;
}
