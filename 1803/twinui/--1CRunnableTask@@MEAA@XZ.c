/*
 * XREFs of ??1CRunnableTask@@MEAA@XZ @ 0x180009B5C
 * Callers:
 *     ??_G?$CSimpleRunnableTask@V_lambda_d028230cf2c9dd8d931e88c0d27d259a_@@@TaskScheduler@shell@@UEAAPEAXI@Z @ 0x180009D60 (--_G-$CSimpleRunnableTask@V_lambda_d028230cf2c9dd8d931e88c0d27d259a_@@@TaskScheduler@shell@@UEAA.c)
 *     ??_G?$CSimpleRunnableTaskParam@V_lambda_fec1b65d3ec739f8d6997c1c4683626f_@@V?$CAutoMemPtr@UIHM_PER_WINDOW_NOTIFICATION_CONTEXT@@@@@TaskScheduler@shell@@UEAAPEAXI@Z @ 0x18020EBA0 (--_G-$CSimpleRunnableTaskParam@V_lambda_fec1b65d3ec739f8d6997c1c4683626f_@@V-$CAutoMemPtr@UIHM_P.c)
 *     ??_G?$CSimpleRunnableTask@V_lambda_9bfc867a9c7100a4740d0e4b48179e18_@@@TaskScheduler@shell@@UEAAPEAXI@Z @ 0x180227090 (--_G-$CSimpleRunnableTask@V_lambda_9bfc867a9c7100a4740d0e4b48179e18_@@@TaskScheduler@shell@@UEAA.c)
 *     ??_G?$CSimpleRunnableTaskParam@V_lambda_d0d4885b4db0f1d87579338575be7984_@@PEAV?$CRefCountedObject@ULauncherTipMenuCommand@CLauncherTipContextMenu@@@@@TaskScheduler@shell@@UEAAPEAXI@Z @ 0x1802270E0 (--_G-$CSimpleRunnableTaskParam@V_lambda_d0d4885b4db0f1d87579338575be7984_@@PEAV-$CRefCountedObje.c)
 *     ??_E?$CSimpleRunnableTask@V_lambda_7f7c7af1f34625f9879c423e863bc5f2_@@@TaskScheduler@shell@@UEAAPEAXI@Z @ 0x1802FF390 (--_E-$CSimpleRunnableTask@V_lambda_7f7c7af1f34625f9879c423e863bc5f2_@@@TaskScheduler@shell@@UEAA.c)
 *     ??_E?$CSimpleRunnableTask@V_lambda_8022a4fe3e91619b1da70de7513bd20b_@@@TaskScheduler@shell@@UEAAPEAXI@Z @ 0x1803A6480 (--_E-$CSimpleRunnableTask@V_lambda_8022a4fe3e91619b1da70de7513bd20b_@@@TaskScheduler@shell@@UEAA.c)
 *     ??_E?$CSimpleRunnableTaskParam@V_lambda_a7babc43414f5e59c0e3c34e043606a8_@@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@TaskScheduler@shell@@UEAAPEAXI@Z @ 0x1803A64C0 (--_E-$CSimpleRunnableTaskParam@V_lambda_a7babc43414f5e59c0e3c34e043606a8_@@V-$NativeString@V-$Co.c)
 *     ??_G?$CSimpleRunnableTaskParam@V_lambda_b22d6920e0fe95528284ade49c006c33_@@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@TaskScheduler@shell@@UEAAPEAXI@Z @ 0x1803A6510 (--_G-$CSimpleRunnableTaskParam@V_lambda_b22d6920e0fe95528284ade49c006c33_@@V-$NativeString@V-$Co.c)
 *     ??_E?$CSimpleRunnableTask@V_lambda_4ae24233cea6a441cc02de3eff5329e2_@@@TaskScheduler@shell@@UEAAPEAXI@Z @ 0x1803C9180 (--_E-$CSimpleRunnableTask@V_lambda_4ae24233cea6a441cc02de3eff5329e2_@@@TaskScheduler@shell@@UEAA.c)
 * Callees:
 *     <none>
 */

void __fastcall CRunnableTask::~CRunnableTask(CRunnableTask *this)
{
  void *v2; // rcx

  *(_QWORD *)this = &CRunnableTask::`vftable'{for `IRunnableTask'};
  *((_QWORD *)this + 1) = &CRunnableTask::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 2) = &CRunnableTask::`vftable'{for `IQueryContinue'};
  *((_QWORD *)this + 3) = &CRunnableTask::`vftable'{for `IObjectWithCancelEvent'};
  *((_QWORD *)this + 4) = &CRunnableTask::`vftable'{for `ITestRunnableTask'};
  v2 = (void *)*((_QWORD *)this + 7);
  if ( v2 )
  {
    SetEvent(v2);
    CloseHandle(*((HANDLE *)this + 7));
  }
}
