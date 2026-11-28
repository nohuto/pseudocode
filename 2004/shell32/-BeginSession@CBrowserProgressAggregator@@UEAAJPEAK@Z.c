/*
 * XREFs of ?BeginSession@CBrowserProgressAggregator@@UEAAJPEAK@Z @ 0x180033B20
 * Callers:
 *     <none>
 * Callees:
 *     ??0CBrowserProgressAggregatorConnector@@QEAA@XZ @ 0x180033AC0 (--0CBrowserProgressAggregatorConnector@@QEAA@XZ.c)
 *     ?Release@CBrowserProgressAggregatorConnector@@UEAAKXZ @ 0x180033C60 (-Release@CBrowserProgressAggregatorConnector@@UEAAKXZ.c)
 *     ?_ResetProgressOnSessionChange@CBrowserProgressAggregator@@AEAAXXZ @ 0x180033C94 (-_ResetProgressOnSessionChange@CBrowserProgressAggregator@@AEAAXXZ.c)
 *     ?RevokeFromGIT@@YAXK@Z @ 0x180036390 (-RevokeFromGIT@@YAXK@Z.c)
 *     ?MarshalToGIT@@YAJPEAUIUnknown@@AEBU_GUID@@PEAK@Z @ 0x180036568 (-MarshalToGIT@@YAJPEAUIUnknown@@AEBU_GUID@@PEAK@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180058170 (--2@YAPEAX_K@Z.c)
 *     DSA_InsertItem @ 0x180094830 (DSA_InsertItem.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CBrowserProgressAggregator::BeginSession(CBrowserProgressAggregator *this, unsigned int *a2)
{
  HRESULT FreeThreadedMarshaler; // edi
  CBrowserProgressAggregatorConnector *v5; // rax
  CBrowserProgressAggregatorConnector *v6; // rbx
  unsigned int v7; // eax
  CBrowserProgressAggregatorConnector *pitem; // [rsp+20h] [rbp-38h] BYREF
  unsigned int v10; // [rsp+28h] [rbp-30h]
  unsigned int v11[2]; // [rsp+30h] [rbp-28h] BYREF

  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
  *a2 = 0;
  FreeThreadedMarshaler = -2147024882;
  v5 = (CBrowserProgressAggregatorConnector *)operator new(0x68uLL);
  *(_QWORD *)v11 = v5;
  if ( v5 )
    v6 = CBrowserProgressAggregatorConnector::CBrowserProgressAggregatorConnector(v5);
  else
    v6 = 0LL;
  if ( v6 )
  {
    FreeThreadedMarshaler = CoCreateFreeThreadedMarshaler((LPUNKNOWN)v6, (LPUNKNOWN *)v6 + 8);
    if ( FreeThreadedMarshaler >= 0 )
    {
      *((_QWORD *)v6 + 10) = this;
      _InterlockedIncrement((volatile signed __int32 *)this + 4);
      FreeThreadedMarshaler = MarshalToGIT((struct IUnknown *)v6, &IID_IBrowserProgressAggregator, v11);
      if ( FreeThreadedMarshaler >= 0 )
      {
        v7 = v11[0];
        *((_DWORD *)v6 + 19) = v11[0];
        pitem = v6;
        v10 = v7;
        if ( DSA_InsertItem(*((HDSA *)this + 20), 0, &pitem) == -1 )
        {
          FreeThreadedMarshaler = -2147024882;
          RevokeFromGIT(v11[0]);
        }
        else
        {
          FreeThreadedMarshaler = 0;
          *a2 = v11[0];
          _InterlockedIncrement((volatile signed __int32 *)pitem + 4);
          CBrowserProgressAggregator::_ResetProgressOnSessionChange(this);
        }
      }
    }
    CBrowserProgressAggregatorConnector::Release(v6);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
  return (unsigned int)FreeThreadedMarshaler;
}
