/*
 * XREFs of USBPORT_FreeControllerCommonBuffers @ 0x1C003055C
 * Callers:
 *     USBPORT_AllocateControllerCommonBuffers @ 0x1C000AF0C (USBPORT_AllocateControllerCommonBuffers.c)
 *     USBPORT_StopDevice @ 0x1C003125C (USBPORT_StopDevice.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C00108D0 (USBPORT_AssertSig.c)
 *     USBPORT_HalFreeCommonBuffer @ 0x1C003F0B0 (USBPORT_HalFreeCommonBuffer.c)
 */

void __fastcall USBPORT_FreeControllerCommonBuffers(__int64 a1)
{
  ULONG_PTR v1; // rbx
  __int64 v3; // rdx
  __int64 v4; // rdx
  _QWORD *v5; // rdi
  __int64 v6; // rbp
  ULONG_PTR v7; // rdi
  __int64 *v8; // rdx
  __int64 v9; // rax
  ULONG_PTR v10; // rbx
  __int64 *v11; // rdx
  __int64 v12; // rax

  v1 = *(_QWORD *)(a1 + 64);
  USBPORT_AssertSig(v1, *(_DWORD *)v1, 0x4F444648u);
  v3 = *(_QWORD *)(v1 + 2168);
  if ( v3 )
  {
    USBPORT_HalFreeCommonBuffer(a1, v3);
    *(_QWORD *)(v1 + 2168) = 0LL;
  }
  v4 = *(_QWORD *)(v1 + 2160);
  if ( v4 )
  {
    USBPORT_HalFreeCommonBuffer(a1, v4);
    *(_QWORD *)(v1 + 2160) = 0LL;
  }
  v5 = (_QWORD *)(v1 + 2176);
  v6 = 8LL;
  do
  {
    if ( *v5 )
    {
      USBPORT_HalFreeCommonBuffer(a1, *v5);
      *v5 = 0LL;
    }
    ++v5;
    --v6;
  }
  while ( v6 );
  v7 = v1 + 2240;
  while ( *(_QWORD *)v7 != v7 )
  {
    v8 = *(__int64 **)v7;
    if ( *(_QWORD *)(*(_QWORD *)v7 + 8LL) != v7 || (v9 = *v8, *(__int64 **)(*v8 + 8) != v8) )
      __fastfail(3u);
    *(_QWORD *)v7 = v9;
    *(_QWORD *)(v9 + 8) = v7;
    USBPORT_HalFreeCommonBuffer(a1, v8 - 1);
  }
  v10 = v1 + 2256;
  while ( *(_QWORD *)v10 != v10 )
  {
    v11 = *(__int64 **)v10;
    if ( *(_QWORD *)(*(_QWORD *)v10 + 8LL) != v10 || (v12 = *v11, *(__int64 **)(*v11 + 8) != v11) )
      __fastfail(3u);
    *(_QWORD *)v10 = v12;
    *(_QWORD *)(v12 + 8) = v10;
    USBPORT_HalFreeCommonBuffer(a1, v11 - 1);
  }
}
