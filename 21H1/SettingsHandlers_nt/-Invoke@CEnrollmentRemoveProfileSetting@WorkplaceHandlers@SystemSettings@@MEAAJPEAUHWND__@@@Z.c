/*
 * XREFs of ?Invoke@CEnrollmentRemoveProfileSetting@WorkplaceHandlers@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180149650
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001315C (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall SystemSettings::WorkplaceHandlers::CEnrollmentRemoveProfileSetting::Invoke(
        SystemSettings::WorkplaceHandlers::CEnrollmentRemoveProfileSetting *this,
        HWND a2)
{
  int PolicyInt; // eax
  unsigned int v4; // ebx
  int v6; // eax
  __int64 v7; // rbx
  __int64 v8; // rax
  HANDLE ProcessHeap; // rax
  char *v10; // rax
  char *v11; // rsi
  __int64 v12; // rdx
  __int64 v13; // rdx
  char *v14; // r8
  int v15; // eax
  __int64 v16; // r9
  _TP_WORK *ThreadpoolWork; // rax
  HANDLE v18; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v20; // [rsp+40h] [rbp+18h] BYREF

  PolicyInt = PolicyManager_GetPolicyInt(L"Experience", L"AllowManualMDMUnenrollment", &v20);
  v4 = PolicyInt;
  if ( PolicyInt < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x67F,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
      (const char *)(unsigned int)PolicyInt);
    return v4;
  }
  if ( v20 == 1 )
  {
    v6 = *((_DWORD *)this + 62);
    if ( v6 != 6 && v6 != 13 )
    {
      v7 = *((_QWORD *)this + 28);
      if ( v7 == -1 )
      {
        v8 = *((_QWORD *)this + 27);
        if ( v8 )
        {
          do
            ++v7;
          while ( *(_WORD *)(v8 + 2 * v7) );
        }
        else
        {
          v7 = 0LL;
        }
        *((_QWORD *)this + 28) = v7;
      }
      ProcessHeap = GetProcessHeap();
      v10 = (char *)HeapAlloc(ProcessHeap, 8u, 2 * v7 + 2);
      v11 = v10;
      if ( !v10 )
      {
        v12 = 1670LL;
LABEL_25:
        v4 = -2147467259;
        v16 = 2147500037LL;
LABEL_26:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v12,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
          (const char *)v16);
        if ( v11 )
        {
          v18 = GetProcessHeap();
          HeapFree(v18, 0, v11);
        }
        return v4;
      }
      v13 = *((_QWORD *)this + 28);
      v14 = (char *)*((_QWORD *)this + 27);
      if ( v13 == -1 )
      {
        if ( v14 )
        {
          do
            ++v13;
          while ( *(_WORD *)&v14[2 * v13] );
        }
        else
        {
          v13 = 0LL;
        }
        *((_QWORD *)this + 28) = v13;
      }
      v15 = StringCchCopyW(v10, v13 + 1, v14);
      v4 = v15;
      if ( v15 < 0 )
      {
        v16 = (unsigned int)v15;
        v12 = 1671LL;
        goto LABEL_26;
      }
      ThreadpoolWork = CreateThreadpoolWork(
                         SystemSettings::WorkplaceHandlers::CEnrollmentRemoveProfileSetting::s_DeviceManagementWorker,
                         v11,
                         0LL);
      *((_QWORD *)this + 30) = ThreadpoolWork;
      if ( !ThreadpoolWork )
      {
        v12 = 1673LL;
        goto LABEL_25;
      }
      SubmitThreadpoolWork(ThreadpoolWork);
    }
  }
  return 0LL;
}
