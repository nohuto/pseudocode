/*
 * XREFs of PtLocalClientAttachProvider @ 0x1C01B4350
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x1C00EFA9C (WPP_SF_.c)
 *     WPP_SF_d @ 0x1C00EFAC8 (WPP_SF_d.c)
 */

__int64 __fastcall PtLocalClientAttachProvider(void *a1, __int64 a2, __int64 a3)
{
  unsigned int v4; // ebx

  if ( NmrBindingHandle )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u )
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xBu, (__int64)&WPP_493ac3ae20173bc05d7fc8d05681d2e1_Traceguids);
    return 3221226768LL;
  }
  else if ( *(_WORD *)a3 == 1 )
  {
    if ( *(_DWORD *)(a3 + 24) || *(_QWORD *)(a3 + 32) )
    {
      return 3221225485LL;
    }
    else
    {
      v4 = NmrClientAttachProvider(a1, 0LL, 0LL, &NmrBindingHandle, (const void **)&ProviderDispatch);
      if ( v4 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u )
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0xDu,
            (__int64)&WPP_493ac3ae20173bc05d7fc8d05681d2e1_Traceguids,
            v4);
      }
      else
      {
        ExReInitializeRundownProtection(&stru_1C020AAC0);
      }
      return v4;
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u )
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xCu, (__int64)&WPP_493ac3ae20173bc05d7fc8d05681d2e1_Traceguids);
    return 3221225560LL;
  }
}
