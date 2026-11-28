/*
 * XREFs of PciIsSameResource @ 0x1C0016E10
 * Callers:
 *     PciEarlyRestoreBus @ 0x1C00132EC (PciEarlyRestoreBus.c)
 *     PciEarlyRestoreDevice @ 0x1C00134F0 (PciEarlyRestoreDevice.c)
 *     PciEarlyRestoreExecuteRestore @ 0x1C00136C0 (PciEarlyRestoreExecuteRestore.c)
 *     PciEarlyRestoreSkipAllowed @ 0x1C0013910 (PciEarlyRestoreSkipAllowed.c)
 * Callees:
 *     __security_check_cookie @ 0x1C000D650 (__security_check_cookie.c)
 */

char __fastcall PciIsSameResource(
        char a1,
        struct _CM_PARTIAL_RESOURCE_DESCRIPTOR *a2,
        struct _CM_PARTIAL_RESOURCE_DESCRIPTOR *a3)
{
  unsigned int v5; // r13d
  unsigned int v6; // r11d
  struct _CM_PARTIAL_RESOURCE_DESCRIPTOR *v7; // r9
  signed __int64 v8; // r14
  signed __int64 v9; // r10
  struct _CM_PARTIAL_RESOURCE_DESCRIPTOR *v10; // r8
  unsigned int *p_Length; // rdx
  unsigned int v12; // ebx
  char v13; // al
  __int64 v14; // r14
  unsigned int v15; // r15d
  struct _CM_PARTIAL_RESOURCE_DESCRIPTOR *v16; // rcx
  struct _CM_PARTIAL_RESOURCE_DESCRIPTOR *v17; // r12
  ULONGLONG v18; // rbx
  ULONGLONG v21; // [rsp+28h] [rbp-58h] BYREF
  ULONGLONG Start; // [rsp+30h] [rbp-50h] BYREF
  PCM_PARTIAL_RESOURCE_DESCRIPTOR Descriptor; // [rsp+38h] [rbp-48h]
  struct _CM_PARTIAL_RESOURCE_DESCRIPTOR *v24; // [rsp+40h] [rbp-40h]
  struct _CM_PARTIAL_RESOURCE_DESCRIPTOR *v25; // [rsp+48h] [rbp-38h]
  struct _CM_PARTIAL_RESOURCE_DESCRIPTOR *v26; // [rsp+50h] [rbp-30h]
  PCM_PARTIAL_RESOURCE_DESCRIPTOR v27; // [rsp+58h] [rbp-28h]
  struct _CM_PARTIAL_RESOURCE_DESCRIPTOR *v28; // [rsp+60h] [rbp-20h]
  struct _CM_PARTIAL_RESOURCE_DESCRIPTOR *v29; // [rsp+68h] [rbp-18h]
  struct _CM_PARTIAL_RESOURCE_DESCRIPTOR *v30; // [rsp+70h] [rbp-10h]

  switch ( a1 )
  {
    case 0:
      v5 = 0;
      v6 = 6;
      goto LABEL_7;
    case 1:
      v5 = 3;
      Descriptor = a2 + 7;
      v24 = a2 + 8;
      v25 = a2 + 9;
      v27 = a3 + 7;
      v6 = 2;
      v28 = a3 + 8;
      v29 = a3 + 9;
LABEL_7:
      v7 = a2 + 6;
      v8 = (char *)a2 - (char *)a3;
      v9 = (char *)a3 - (char *)a2;
      v10 = a3 + 6;
      p_Length = &a2->u.Generic.Length;
      v12 = 0;
      while ( 1 )
      {
        v13 = *((_BYTE *)p_Length - 12);
        if ( v13 != *((_BYTE *)p_Length + v9 - 12) )
          return 0;
        if ( v13 == 1 || v13 == 3 )
          goto LABEL_13;
        if ( v13 == 7 )
          break;
LABEL_15:
        ++v12;
        p_Length += 5;
        if ( v12 >= v6 )
        {
          if ( !v7
            || !v10
            || v7->Type == v10->Type
            && v7->u.Generic.Length == v10->u.Generic.Length
            && v7->u.Generic.Start.QuadPart == v10->u.Generic.Start.QuadPart )
          {
            if ( v5 )
              goto LABEL_22;
LABEL_28:
            if ( a1 != 2
              || a2[6].u.Generic.Length == a3[6].u.Generic.Length
              && a2[6].u.Generic.Start.LowPart == a3[6].u.Generic.Start.LowPart )
            {
              return 1;
            }
          }
          return 0;
        }
      }
      if ( *(unsigned int *)((char *)p_Length + v9 + v8 - 4) != *(unsigned int *)((char *)p_Length + v9 - 4) )
        return 0;
LABEL_13:
      if ( *p_Length != *(unsigned int *)((char *)p_Length + v9)
        || *(p_Length - 2) != *(unsigned int *)((char *)p_Length + v9 - 8) )
      {
        return 0;
      }
      goto LABEL_15;
    case 2:
      Descriptor = a2 + 8;
      v5 = 4;
      v24 = a2 + 9;
      v25 = a2 + 10;
      v26 = a2 + 11;
      v27 = a3 + 8;
      v28 = a3 + 9;
      v29 = a3 + 10;
      v30 = a3 + 11;
LABEL_22:
      v14 = 0LL;
      v15 = 0;
      while ( 1 )
      {
        v16 = *(PCM_PARTIAL_RESOURCE_DESCRIPTOR *)((char *)&Descriptor + v14);
        if ( !v16 )
          break;
        v17 = *(PCM_PARTIAL_RESOURCE_DESCRIPTOR *)((char *)&v27 + v14);
        if ( !v17 )
          break;
        v18 = RtlCmDecodeMemIoResource(v16, &Start);
        if ( v18 != RtlCmDecodeMemIoResource(v17, &v21) || Start != v21 )
          break;
        ++v15;
        v14 += 8LL;
        if ( v15 >= v5 )
          goto LABEL_28;
      }
      break;
  }
  return 0;
}
