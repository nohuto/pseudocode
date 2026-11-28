/*
 * XREFs of ?Register@CBrowserProgressAggregator@@QEAAJAEBU_GUID@@PEAK@Z @ 0x1800C1468
 * Callers:
 *     ?Register@CBrowserProgressAggregatorConnector@@UEAAJAEBU_GUID@@PEAK@Z @ 0x1800C1400 (-Register@CBrowserProgressAggregatorConnector@@UEAAJAEBU_GUID@@PEAK@Z.c)
 * Callees:
 *     DSA_Create @ 0x180031410 (DSA_Create.c)
 *     DSA_GetItemPtr @ 0x180089DA0 (DSA_GetItemPtr.c)
 *     DSA_InsertItem @ 0x18008AC60 (DSA_InsertItem.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     memset_0 @ 0x1801069BE (memset_0.c)
 *     McTemplateU0j @ 0x18039B2FC (McTemplateU0j.c)
 */

__int64 __fastcall CBrowserProgressAggregator::Register(
        CBrowserProgressAggregator *this,
        const struct _GUID *a2,
        unsigned int *a3)
{
  _RTL_CRITICAL_SECTION *v6; // rbp
  unsigned int v7; // edi
  int i; // esi
  struct _DSA *v9; // rcx
  int v10; // eax
  struct _GUID v11; // xmm0
  int inserted; // eax
  unsigned int v13; // ebx
  HWND v15; // rcx
  HDSA v16; // rax
  _QWORD *ItemPtr; // rax
  __int64 v18; // rcx
  struct _GUID pitem; // [rsp+20h] [rbp-78h] BYREF
  unsigned int v20; // [rsp+30h] [rbp-68h]
  __int64 v21; // [rsp+38h] [rbp-60h]
  DWORD TickCount; // [rsp+50h] [rbp-48h]

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0j(this, &Shell32_BrowserProgressAggregator_Register_Info, a2);
  v6 = (_RTL_CRITICAL_SECTION *)((char *)this + 24);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
  if ( !*((_DWORD *)this + 23) )
  {
    v15 = (HWND)*((_QWORD *)this + 9);
    *((_DWORD *)this + 22) = 1;
    SetTimer(v15, 2uLL, 0x3E8u, 0LL);
    *((_DWORD *)this + 23) = 1;
  }
  if ( *((_QWORD *)this + 15) || (v16 = g_pfn_DSA_Create(52, 10), (*((_QWORD *)this + 15) = v16) != 0LL) )
  {
    v7 = 0;
    for ( i = 0; ; ++i )
    {
      v9 = (struct _DSA *)*((_QWORD *)this + 15);
      if ( v9 )
      {
        v10 = *(_DWORD *)v9;
      }
      else
      {
        v10 = 0;
        v9 = 0LL;
      }
      if ( i >= v10 )
        break;
      ItemPtr = g_pfn_DSA_GetItemPtr(v9, i);
      v18 = *(_QWORD *)&a2->Data1 - *ItemPtr;
      if ( *(_QWORD *)&a2->Data1 == *ItemPtr )
        v18 = *(_QWORD *)a2->Data4 - ItemPtr[1];
      if ( !v18 && v7 <= *((_DWORD *)ItemPtr + 4) )
        v7 = *((_DWORD *)ItemPtr + 4);
    }
    memset_0(&pitem.Data2, 0, 0x30uLL);
    v11 = *a2;
    v21 = 1000LL;
    pitem = v11;
    TickCount = GetTickCount();
    if ( a3 )
    {
      v20 = v7 + 1;
      *a3 = v7 + 1;
    }
    inserted = DSA_InsertItem(*((HDSA *)this + 15), 0x7FFFFFFF, &pitem);
    v13 = -2147024882;
    if ( inserted != -1 )
      v13 = 0;
  }
  else
  {
    v13 = -2147467259;
  }
  LeaveCriticalSection(v6);
  return v13;
}
