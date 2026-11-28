/*
 * XREFs of HidpQueryInterface @ 0x1C00289D4
 * Callers:
 *     HidpPdoPnp @ 0x1C0027014 (HidpPdoPnp.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall HidpQueryInterface(__int64 a1, __int64 a2)
{
  __int64 v3; // rcx
  _QWORD *v4; // r8
  __int64 v5; // rax
  __int64 v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rcx

  v3 = *(_QWORD *)(a2 + 184);
  v4 = *(_QWORD **)(v3 + 8);
  v5 = *v4 - *(_QWORD *)&GUID_HID_INTERFACE_NOTIFY.Data1;
  if ( *v4 == *(_QWORD *)&GUID_HID_INTERFACE_NOTIFY.Data1 )
    v5 = v4[1] - *(_QWORD *)GUID_HID_INTERFACE_NOTIFY.Data4;
  if ( v5 )
  {
    v8 = *v4 - *(_QWORD *)&GUID_HID_INTERFACE_HIDPARSE.Data1;
    if ( *v4 == *(_QWORD *)&GUID_HID_INTERFACE_HIDPARSE.Data1 )
      v8 = v4[1] - *(_QWORD *)GUID_HID_INTERFACE_HIDPARSE.Data4;
    if ( !v8 )
    {
      v9 = *(_QWORD *)(v3 + 24);
      if ( *(_WORD *)v9 == 40 )
      {
        if ( *(_WORD *)(v9 + 2) )
        {
          *(_QWORD *)(v9 + 32) = HidP_GetCaps;
          return 0LL;
        }
      }
    }
  }
  else
  {
    v6 = *(_QWORD *)(v3 + 24);
    if ( *(_WORD *)v6 == 48 )
    {
      if ( *(_WORD *)(v6 + 2) )
      {
        v7 = *(_QWORD *)(v6 + 32);
        if ( v7 )
        {
          *(_QWORD *)(a1 + 152) = v7;
          *(_QWORD *)(a1 + 160) = *(_QWORD *)(v6 + 40);
          return 0LL;
        }
      }
    }
  }
  return *(unsigned int *)(a2 + 48);
}
