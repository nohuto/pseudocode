/*
 * XREFs of ?_StoreDiscInfo@CCDBurn@@CAJPEBG0HH@Z @ 0x1801B82F8
 * Callers:
 *     ?_UpdateDiscInfo@CCDBurn@@CAXPEBGHH@Z @ 0x1801B93B4 (-_UpdateDiscInfo@CCDBurn@@CAXPEBGHH@Z.c)
 * Callees:
 *     SHChangeNotify @ 0x18004EDE0 (SHChangeNotify.c)
 *     ?_CreateDiscMaster@CCDBurn@@CAJPEAPEAUIDiscMaster2@@@Z @ 0x1800CA7D8 (-_CreateDiscMaster@CCDBurn@@CAJPEAPEAUIDiscMaster2@@@Z.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800D2580 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ?_DumpDiscInfo@CCDBurn@@CAJPEBG@Z @ 0x1801B0EFC (-_DumpDiscInfo@CCDBurn@@CAJPEBG@Z.c)
 *     ?_GetCachedMediaInfoKey@CCDBurn@@CAJPEBGPEAPEAUHKEY__@@H@Z @ 0x1801B2740 (-_GetCachedMediaInfoKey@CCDBurn@@CAJPEBGPEAPEAUHKEY__@@H@Z.c)
 *     ?_GetDiscInfoUsingFilesystem@CCDBurn@@CAJPEBGPEA_K1PEAH2PEAGK@Z @ 0x1801B2C60 (-_GetDiscInfoUsingFilesystem@CCDBurn@@CAJPEBGPEA_K1PEAH2PEAGK@Z.c)
 *     ?_GetDiscRecorderForDrive@CCDBurn@@CAJPEAUIDiscMaster2@@PEBGPEAPEAUIDiscRecorder2@@@Z @ 0x1801B2F58 (-_GetDiscRecorderForDrive@CCDBurn@@CAJPEAUIDiscMaster2@@PEBGPEAPEAUIDiscRecorder2@@@Z.c)
 *     ?_GetIDListForVolumeName@CCDBurn@@CAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1801B39EC (-_GetIDListForVolumeName@CCDBurn@@CAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_StoreDiscInfoFromIMAPI@CCDBurn@@CAXPEAUHKEY__@@PEAUIDiscRecorder2@@HPEBGPEAHPEAK@Z @ 0x1801B895C (-_StoreDiscInfoFromIMAPI@CCDBurn@@CAXPEAUHKEY__@@PEAUIDiscRecorder2@@HPEBGPEAHPEAK@Z.c)
 *     WPP_SF_ @ 0x1801BA6A8 (WPP_SF_.c)
 *     WPP_SF_Sd @ 0x1801BA938 (WPP_SF_Sd.c)
 *     WPP_SF_SS @ 0x1801BAA5C (WPP_SF_SS.c)
 *     WPP_SF_SSD @ 0x1801BAB10 (WPP_SF_SSD.c)
 */

__int64 __fastcall CCDBurn::_StoreDiscInfo(unsigned __int16 *a1, BYTE *lpData, int a3, int a4)
{
  int v7; // r14d
  int CachedMediaInfoKey; // r12d
  int DiscInfoUsingFilesystem; // eax
  int v10; // r15d
  HKEY v11; // rdi
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rdx
  unsigned int v15; // r8d
  HKEY hKey; // [rsp+48h] [rbp-B8h] BYREF
  LPCVOID dwItem1; // [rsp+50h] [rbp-B0h] BYREF
  BYTE v20[4]; // [rsp+58h] [rbp-A8h] BYREF
  BYTE v21[8]; // [rsp+60h] [rbp-A0h] BYREF
  BYTE v22[4]; // [rsp+68h] [rbp-98h] BYREF
  BYTE v23[8]; // [rsp+70h] [rbp-90h] BYREF
  BYTE Data[8]; // [rsp+78h] [rbp-88h] BYREF
  BYTE v25[16]; // [rsp+80h] [rbp-80h] BYREF
  WCHAR v26[264]; // [rsp+90h] [rbp-70h] BYREF

  if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    WPP_SF_SSD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      (unsigned int)&WPP_GLOBAL_Control,
      a3,
      (_DWORD)a1,
      (__int64)lpData,
      a3);
  }
  *(_DWORD *)v22 = 0;
  *(_DWORD *)v21 = 0;
  v7 = 0;
  *(_DWORD *)v20 = 0;
  CachedMediaInfoKey = CCDBurn::_GetCachedMediaInfoKey(a1, &hKey, 1u);
  if ( CachedMediaInfoKey >= 0 )
  {
    DiscInfoUsingFilesystem = CCDBurn::_GetDiscInfoUsingFilesystem(
                                a1,
                                (HKEY *)Data,
                                (unsigned __int64 *)v25,
                                (int *)v21,
                                (int *)v23,
                                v26);
    v10 = *(_DWORD *)v21;
    v11 = hKey;
    if ( DiscInfoUsingFilesystem < 0 )
    {
      if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 72LL, &WPP_794a93bbbf00357a139414c74ec85262_Traceguids);
      }
    }
    else
    {
      v7 = 1;
      *(_DWORD *)v20 = 1;
      if ( *(_QWORD *)Data && !*(_DWORD *)v21 )
      {
        RegSetValueExW(hKey, L"TotalBytes", 0, 3u, Data, 8u);
        if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
        {
          WPP_SF_Sd(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            68,
            (unsigned int)&WPP_794a93bbbf00357a139414c74ec85262_Traceguids,
            (unsigned int)L"TotalBytes",
            Data[0]);
        }
        RegSetValueExW(v11, L"FreeBytes", 0, 3u, v25, 8u);
        if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
        {
          WPP_SF_Sd(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            69,
            (unsigned int)&WPP_794a93bbbf00357a139414c74ec85262_Traceguids,
            (unsigned int)L"FreeBytes",
            v25[0]);
        }
      }
      RegSetValueExW(v11, L"Blank Disc", 0, 4u, v22, 4u);
      if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      {
        WPP_SF_Sd(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          70,
          (unsigned int)&WPP_794a93bbbf00357a139414c74ec85262_Traceguids,
          (unsigned int)L"Blank Disc",
          v22[0]);
      }
      *(_DWORD *)v21 = *(_DWORD *)v23;
      RegSetValueExW(v11, L"Can Close", 0, 4u, v21, 4u);
      if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      {
        WPP_SF_Sd(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          71,
          (unsigned int)&WPP_794a93bbbf00357a139414c74ec85262_Traceguids,
          (unsigned int)L"Can Close",
          v21[0]);
      }
    }
    if ( a4 )
    {
      *(_QWORD *)v21 = 0LL;
      CachedMediaInfoKey = CCDBurn::_CreateDiscMaster((LPVOID *)v21);
      if ( CachedMediaInfoKey >= 0 )
      {
        *(_QWORD *)v23 = 0LL;
        CachedMediaInfoKey = CCDBurn::_GetDiscRecorderForDrive(
                               *(struct IDiscMaster2 **)v21,
                               a1,
                               (struct IDiscRecorder2 **)v23);
        if ( !CachedMediaInfoKey )
        {
          CCDBurn::_StoreDiscInfoFromIMAPI(
            v11,
            *(struct IDiscRecorder2 **)v23,
            v10,
            a1,
            (int *)v20,
            (unsigned int *)v22);
          v7 = *(_DWORD *)v20;
        }
        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)v23);
      }
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)v21);
    }
    if ( v7 )
    {
      *(_DWORD *)v21 = v10;
      RegSetValueExW(v11, L"Live FS", 0, 4u, v21, 4u);
      if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      {
        WPP_SF_Sd(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          73,
          (unsigned int)&WPP_794a93bbbf00357a139414c74ec85262_Traceguids,
          (unsigned int)L"Live FS",
          v21[0]);
      }
      if ( *(_DWORD *)v22 )
      {
        if ( lpData )
        {
          v12 = -1LL;
          do
            ++v12;
          while ( *(_WORD *)&lpData[2 * v12] );
          RegSetValueExW(v11, L"Disc Label", 0, 1u, lpData, 2 * v12 + 2);
          if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
          {
            WPP_SF_SS(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              74,
              (unsigned int)&WPP_794a93bbbf00357a139414c74ec85262_Traceguids,
              (unsigned int)L"Disc Label",
              (__int64)lpData);
          }
          *(_DWORD *)v20 = a3;
          RegSetValueExW(v11, L"Mastered", 0, 4u, v20, 4u);
          if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
          {
            WPP_SF_Sd(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              75,
              (unsigned int)&WPP_794a93bbbf00357a139414c74ec85262_Traceguids,
              (unsigned int)L"Mastered",
              v20[0]);
          }
        }
      }
      else if ( !v10 )
      {
        v13 = -1LL;
        do
          ++v13;
        while ( v26[v13] );
        RegSetValueExW(v11, L"Disc Label", 0, 1u, (const BYTE *)v26, 2 * v13 + 2);
        if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
        {
          WPP_SF_SS(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            76,
            (unsigned int)&WPP_794a93bbbf00357a139414c74ec85262_Traceguids,
            (unsigned int)L"Disc Label",
            (__int64)v26);
        }
      }
      *(_DWORD *)v23 = 1;
      RegSetValueExW(v11, L"Set", 0, 4u, v23, 4u);
      if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      {
        WPP_SF_Sd(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          77,
          (unsigned int)&WPP_794a93bbbf00357a139414c74ec85262_Traceguids,
          (unsigned int)L"Set",
          v23[0]);
      }
    }
    RegCloseKey(v11);
  }
  if ( (int)CCDBurn::_GetIDListForVolumeName((char *)a1, (struct _ITEMIDLIST_ABSOLUTE **)&dwItem1) >= 0 )
  {
    SHChangeNotify(0x2000, 0, dwItem1, 0LL);
    CoTaskMemFree((LPVOID)dwItem1);
  }
  if ( !v7 )
    CCDBurn::_DumpDiscInfo(a1, v14, v15);
  return (unsigned int)CachedMediaInfoKey;
}
