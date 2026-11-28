/*
 * XREFs of GroupSubordinateInterfacesByUFD @ 0x1C002D150
 * Callers:
 *     GroupSubordinateInterfaces @ 0x1C002CEF0 (GroupSubordinateInterfaces.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C0006760 (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_dd @ 0x1C0008770 (WPP_RECORDER_SF_dd.c)
 *     FindCSDescriptorBySubType @ 0x1C002CB5C (FindCSDescriptorBySubType.c)
 */

__int64 __fastcall GroupSubordinateInterfacesByUFD(_QWORD **a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v6; // edx
  int CSDescriptorBySubType; // r8d
  PUSB_COMMON_DESCRIPTOR v8; // rbx
  unsigned __int8 bLength; // al
  unsigned __int64 v10; // rdi
  unsigned __int64 v11; // r14
  _QWORD *v12; // rcx
  __int64 v13; // rax
  _QWORD *v14; // rax
  _QWORD *v15; // rdx
  _QWORD *v16; // rdx
  int v18; // [rsp+20h] [rbp-48h]
  __int64 v19; // [rsp+28h] [rbp-40h]
  __int64 v20; // [rsp+30h] [rbp-38h]
  PUSB_COMMON_DESCRIPTOR v21; // [rsp+78h] [rbp+10h] BYREF

  v21 = 0LL;
  CSDescriptorBySubType = FindCSDescriptorBySubType(
                            *(char **)(a2 + 32),
                            *(_WORD *)(a2 + 40),
                            *(unsigned __int8 **)(a2 + 32),
                            a4,
                            v18,
                            &v21);
  if ( CSDescriptorBySubType >= 0 )
  {
    v8 = v21;
    if ( v21 )
    {
      bLength = v21->bLength;
      if ( v21->bLength < 4u )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(v6) = 2;
          WPP_RECORDER_SF_d(
            WPP_MAIN_CB.Queue.Wcb.DmaWaitEntry.Blink,
            v6,
            8,
            15,
            (__int64)&WPP_f554f81d998035c1bea204704a28d07b_Traceguids,
            *(_BYTE *)(*(_QWORD *)(a2 + 32) + 2LL));
        }
        return (unsigned int)-1073741811;
      }
      else
      {
        v10 = 0LL;
        v11 = bLength - 4LL;
        if ( bLength != 4LL )
        {
          do
          {
            v12 = *a1;
            if ( *a1 == a1 )
              goto LABEL_8;
            while ( 1 )
            {
              v13 = v12[4];
              if ( *(_BYTE *)(v13 + 2) == *(&v8[2].bLength + v10) )
                break;
              v12 = (_QWORD *)*v12;
              if ( v12 == a1 )
                goto LABEL_8;
            }
            if ( !v12 )
            {
LABEL_8:
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                LODWORD(v20) = *(&v8[2].bLength + v10);
                LODWORD(v19) = *(unsigned __int8 *)(*(_QWORD *)(a2 + 32) + 2LL);
                WPP_RECORDER_SF_dd(
                  (__int64)WPP_MAIN_CB.Queue.ListEntry.Blink,
                  2u,
                  8u,
                  0xEu,
                  (__int64)&WPP_f554f81d998035c1bea204704a28d07b_Traceguids,
                  v19,
                  v20);
              }
              CSDescriptorBySubType = -1073741811;
            }
            else if ( ((*(_BYTE *)(v13 + 5) - 2) & 0xF7) == 0 )
            {
              v14 = (_QWORD *)*v12;
              if ( *(_QWORD **)(*v12 + 8LL) != v12
                || (v15 = (_QWORD *)v12[1], (_QWORD *)*v15 != v12)
                || (*v15 = v14, v14[1] = v15, v16 = *(_QWORD **)(a2 + 24), *v16 != a2 + 16) )
              {
                __fastfail(3u);
              }
              *v12 = a2 + 16;
              v12[1] = v16;
              *v16 = v12;
              *(_QWORD *)(a2 + 24) = v12;
            }
            ++v10;
          }
          while ( v10 < v11 );
        }
      }
    }
  }
  return (unsigned int)CSDescriptorBySubType;
}
