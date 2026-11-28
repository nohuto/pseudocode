/*
 * XREFs of IppFindDefaultInterfaceForZone @ 0x1C005A448
 * Callers:
 *     IppFindNextHopForOnLinkDest @ 0x1C00570A4 (IppFindNextHopForOnLinkDest.c)
 * Callees:
 *     IppDereferenceInterface @ 0x1C00279CC (IppDereferenceInterface.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C0029B88 (RtlAcquireReadLockAtDpcLevel.c)
 *     IppGetInterfaceScopeZoneInline @ 0x1C007DEC0 (IppGetInterfaceScopeZoneInline.c)
 */

_DWORD *__fastcall IppFindDefaultInterfaceForZone(__int64 a1, unsigned int a2)
{
  _QWORD **v3; // r15
  _QWORD *v4; // r12
  _DWORD *v5; // rsi
  __int64 v7; // r9
  _QWORD *i; // r14
  volatile signed __int32 *v9; // rdi
  __int64 v10; // r8
  int InterfaceScopeZoneInline; // eax
  int v12; // r8d
  unsigned int v14; // eax
  __int64 v15; // rdx
  __int64 v16; // r9
  int v17; // eax
  int v18; // r8d

  v3 = (_QWORD **)(a1 + 160);
  v4 = 0LL;
  v5 = 0LL;
  RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(a1 + 144));
  for ( i = *v3; i != v3; i = (_QWORD *)*i )
  {
    v9 = (volatile signed __int32 *)(i - 22);
    if ( *((_DWORD *)i - 34) && *(_DWORD *)(*((_QWORD *)v9 + 6) + 20LL) != 24 )
    {
      v10 = a2 & 0xFFFFFFF;
      if ( (a2 & 0xFFFFFFF) != 0 )
      {
        InterfaceScopeZoneInline = IppGetInterfaceScopeZoneInline(i - 22, a2 >> 28, v10, v7);
        if ( v12 != InterfaceScopeZoneInline )
          continue;
      }
      else if ( v4 )
      {
        v14 = IppGetInterfaceScopeZoneInline(i - 22, a2 >> 28, v10, v7);
        v17 = IppGetInterfaceScopeZoneInline(v4, v15, v14, v16);
        if ( v18 != v17 )
        {
          IppDereferenceInterface(v5);
          v5 = 0LL;
          break;
        }
      }
      else
      {
        v4 = i - 22;
      }
      if ( !v5 )
        goto LABEL_5;
      if ( *((_DWORD *)v9 + 104) < v5[104] )
      {
        IppDereferenceInterface(v5);
LABEL_5:
        _InterlockedIncrement(v9 + 38);
        v5 = i - 22;
        continue;
      }
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 152));
  return v5;
}
