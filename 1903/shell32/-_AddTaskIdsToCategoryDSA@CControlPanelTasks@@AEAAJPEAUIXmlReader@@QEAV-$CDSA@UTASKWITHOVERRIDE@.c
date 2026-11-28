/*
 * XREFs of ?_AddTaskIdsToCategoryDSA@CControlPanelTasks@@AEAAJPEAUIXmlReader@@QEAV?$CDSA@UTASKWITHOVERRIDE@@@@@Z @ 0x1800D93FC
 * Callers:
 *     ?_LoadCategoryTasks@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBGQEAV?$CDSA@UTASKWITHOVERRIDE@@@@H@Z @ 0x1800D8AB0 (-_LoadCategoryTasks@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBGQEAV-$CDSA@UTASKWITHOVERRIDE@@@.c)
 *     ?_LoadAppletTasksFromXml@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBG@Z @ 0x1800D97C0 (-_LoadAppletTasksFromXml@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBG@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180047F20 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     DSA_InsertItem @ 0x18008AC60 (DSA_InsertItem.c)
 *     ?CPL_MoveToNextElement@@YAJPEAUIXmlReader@@PEBG@Z @ 0x1800D9318 (-CPL_MoveToNextElement@@YAJPEAUIXmlReader@@PEBG@Z.c)
 *     ?_GetElementText@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAPEBG@Z @ 0x1800F7078 (-_GetElementText@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAPEBG@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?Search@?$CDSA_Base@UTASKWITHOVERRIDE@@@@QEBAHPEBUTASKWITHOVERRIDE@@HP6AH00_J@Z1I@Z @ 0x18041A844 (-Search@-$CDSA_Base@UTASKWITHOVERRIDE@@@@QEBAHPEBUTASKWITHOVERRIDE@@HP6AH00_J@Z1I@Z.c)
 */

__int64 __fastcall CControlPanelTasks::_AddTaskIdsToCategoryDSA(__int64 a1, struct IXmlReader *a2, __int64 a3)
{
  int ElementText; // ebx
  unsigned int v6; // eax
  char v7; // r14
  char v8; // r15
  __int64 v9; // r12
  bool v10; // si
  int v11; // edx
  int v12; // r8d
  int v13; // r9d
  int v14; // eax
  int v15; // ecx
  CControlPanelTasks *v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // rcx
  unsigned __int64 v20; // r9
  __int64 bIgnoreCase; // [rsp+20h] [rbp-E0h]
  LPCWCH lpString1; // [rsp+30h] [rbp-D0h] BYREF
  __int128 pitem; // [rsp+38h] [rbp-C8h] BYREF
  LPVOID pv[3]; // [rsp+48h] [rbp-B8h] BYREF
  int v25; // [rsp+60h] [rbp-A0h] BYREF
  int v26; // [rsp+64h] [rbp-9Ch] BYREF
  __int128 v27; // [rsp+68h] [rbp-98h] BYREF
  WCHAR pszOutBuf[120]; // [rsp+80h] [rbp-80h] BYREF

  ElementText = ((__int64 (__fastcall *)(struct IXmlReader *, const WCHAR *, _QWORD))a2->lpVtbl->MoveToAttributeByName)(
                  a2,
                  L"id",
                  0LL);
  if ( !ElementText )
  {
    ElementText = ((__int64 (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))a2->lpVtbl->GetValue)(
                    a2,
                    &lpString1,
                    0LL);
    if ( ElementText >= 0 )
    {
      v6 = _o__wtoi(lpString1);
      if ( v6 <= 0xB )
      {
        v7 = 0;
        if ( v6 == 10 )
        {
          v6 = 5;
          v7 = 1;
        }
        v8 = 0;
        v9 = (int)v6;
        while ( 1 )
        {
          do
          {
            while ( 1 )
            {
              if ( v8 )
                return (unsigned int)ElementText;
              v14 = 0;
              v25 = 0;
              while ( v14 != 1 && v14 != 15 )
              {
                v15 = ((__int64 (__fastcall *)(struct IXmlReader *, int *))a2->lpVtbl->Read)(a2, &v25);
                if ( v15 < 0 )
                  v15 = 1;
                if ( v15 )
                  return (unsigned int)ElementText;
                v14 = v25;
              }
              ElementText = ((__int64 (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))a2->lpVtbl->GetLocalName)(
                              a2,
                              &lpString1,
                              0LL);
              if ( ElementText < 0 )
                return (unsigned int)ElementText;
              if ( CompareStringOrdinal(lpString1, -1, L"category", -1, 1) == 2 )
              {
                if ( ((int (__fastcall *)(struct IXmlReader *, int *))a2->lpVtbl->GetNodeType)(a2, &v26) >= 0
                  && v26 == 15 )
                {
                  v8 = 1;
                }
                else
                {
                  ElementText = -2147467259;
                }
                goto LABEL_28;
              }
              if ( CompareStringOrdinal(lpString1, -1, L"task", -1, 1) == 2 )
              {
                v10 = ((unsigned int (__fastcall *)(struct IXmlReader *))a2->lpVtbl->IsEmptyElement)(a2) == 0;
                ElementText = ((__int64 (__fastcall *)(struct IXmlReader *, const wchar_t *, _QWORD))a2->lpVtbl->MoveToAttributeByName)(
                                a2,
                                L"idref",
                                0LL);
                if ( !ElementText )
                  break;
              }
LABEL_28:
              if ( ElementText < 0 )
                return (unsigned int)ElementText;
            }
            ElementText = ((__int64 (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))a2->lpVtbl->GetValue)(
                            a2,
                            &lpString1,
                            0LL);
            if ( ElementText < 0 )
              return (unsigned int)ElementText;
            if ( !(unsigned int)GUIDFromStringW(lpString1, &v27) )
              return (unsigned int)-2147467259;
            ElementText = 0;
          }
          while ( v7
               && (unsigned int)CDSA_Base<TASKWITHOVERRIDE>::Search((int)a3 + 8 * (int)v9, v11, v12, v13, (__int64)&v27) != -1 );
          memset(pv, 0, sizeof(pv));
          pitem = v27;
          if ( v10 )
          {
            if ( (unsigned int)CPL_MoveToNextElement(a2, 0LL) )
            {
              ElementText = -2147467259;
            }
            else
            {
              ElementText = ((__int64 (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))a2->lpVtbl->GetLocalName)(
                              a2,
                              &lpString1,
                              0LL);
              if ( ElementText < 0 )
                goto LABEL_50;
              if ( CompareStringOrdinal(lpString1, -1, L"name", -1, 1) == 2 )
              {
                ElementText = CControlPanelTasks::_GetElementText(v17, a2, &lpString1);
                if ( ElementText < 0 )
                  goto LABEL_50;
                ElementText = SHLoadIndirectString(lpString1, pszOutBuf, 0x78u, 0LL);
                if ( ElementText < 0 )
                  goto LABEL_50;
                v20 = -1LL;
                do
                  ++v20;
                while ( pszOutBuf[v20] );
                ElementText = _AllocStringWorker<CTCoAllocPolicy>(v19, v18, pszOutBuf, v20, bIgnoreCase, (char **)pv);
                if ( ElementText < 0 )
                  goto LABEL_50;
                ElementText = CPL_MoveToNextElement(a2, 0LL);
              }
              else
              {
                ElementText = -2147467259;
              }
              if ( ElementText < 0 )
                goto LABEL_50;
              ElementText = CPL_MoveToNextElement(a2, 0LL);
            }
            if ( ElementText < 0 )
              goto LABEL_50;
          }
          if ( DSA_InsertItem(*(HDSA *)(a3 + 8 * v9), 0x7FFFFFFF, &pitem) == -1 )
          {
            ElementText = -2147024882;
LABEL_50:
            CoTaskMemFree(pv[0]);
            goto LABEL_28;
          }
          ElementText = 0;
        }
      }
    }
  }
  return (unsigned int)ElementText;
}
